using System;
using System.Collections.Generic;
using System.Linq;
using System.Text.RegularExpressions;
using Clothes;

namespace HelloWorld
{
	public class Program
	{
		public static void Main(string[] args)
		{
			Console.WriteLine($"===== Shirt ====");
			var sh1 = new Shirt();
			var sh2 = new Shirt(Color.Green, Size.M, 299);
			sh1.ShirtInfo();
			sh2.ShirtInfo();
			Console.WriteLine();
			
			Console.WriteLine($"===== Earth ====");
			var ET = new Earth();
			ET.EarthInfo();
			Console.WriteLine();
			
			Console.WriteLine($"===== Circle ====");
			var cc1 = new Circle();
			var cc2 = new Circle(5);
			cc1.CircleInfo();
			cc2.CircleInfo();
			Console.WriteLine();
			
			Console.WriteLine($"===== Cylinder ====");
			var cy1 = new Cylinder();
			var cy2 = new Cylinder(5.0, 5.0);
			cy1.CylinderInfo();
			Console.WriteLine();
			cy2.CylinderInfo();
			Console.WriteLine();
			
			Console.WriteLine($"===== Rectangle ====");
			var r1 = new Rectangle();
			var r2 = new Rectangle(5.0, 5.0);
			r1.RectangleInfo();
			Console.WriteLine();
			r2.RectangleInfo();
			
		}
	}
}
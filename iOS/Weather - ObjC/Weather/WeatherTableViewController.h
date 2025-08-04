//
//  Copyright © Uber Technologies, Inc. All rights reserved.
//

#import <UIKit/UIKit.h>

#import "GetCitiesResponse.h"
#import "GetWeatherForCityResponse.h"
#import "WeatherService.h"

NS_ASSUME_NONNULL_BEGIN

@interface WeatherTableViewController : UITableViewController

@property (nonatomic) GetCitiesResponse *citiesResponse;

@end

NS_ASSUME_NONNULL_END

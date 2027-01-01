#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/da/DateFormatHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/da/DateTimeZoneHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/fl/FloatFormatHandling.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/fo/Formatting.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonPosition.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonWriter__State.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/st/StringEscapeHandling.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeOffset.h"
#include "unitysdk/types/mscorlib_137265/de/Decimal.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define NEWTONSOFT_JSON_JSONWRITER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E372A00)
#define NEWTONSOFT_JSON_JSONWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E36E610)
#define NEWTONSOFT_JSON_JSONWRITER_BUILDSTATEARRAY_OFFSET UNITYSDK_OFFSET(0x1E372310)
#define NEWTONSOFT_JSON_JSONWRITER_GET_CLOSEOUTPUT_OFFSET UNITYSDK_OFFSET(0x1E373280)
#define NEWTONSOFT_JSON_JSONWRITER_SET_CLOSEOUTPUT_OFFSET UNITYSDK_OFFSET(0x1E373290)
#define NEWTONSOFT_JSON_JSONWRITER_GET_TOP_OFFSET UNITYSDK_OFFSET(0x1E36F770)
#define NEWTONSOFT_JSON_JSONWRITER_GET_WRITESTATE_OFFSET UNITYSDK_OFFSET(0x1E3732B0)
#define NEWTONSOFT_JSON_JSONWRITER_GET_CONTAINERPATH_OFFSET UNITYSDK_OFFSET(0x1E373340)
#define NEWTONSOFT_JSON_JSONWRITER_GET_PATH_OFFSET UNITYSDK_OFFSET(0x1E3733A0)
#define NEWTONSOFT_JSON_JSONWRITER_GET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x1E3734A0)
#define NEWTONSOFT_JSON_JSONWRITER_SET_FORMATTING_OFFSET UNITYSDK_OFFSET(0x1E35D1A0)
#define NEWTONSOFT_JSON_JSONWRITER_GET_DATEFORMATHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3734B0)
#define NEWTONSOFT_JSON_JSONWRITER_SET_DATEFORMATHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3670E0)
#define NEWTONSOFT_JSON_JSONWRITER_GET_DATETIMEZONEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3734C0)
#define NEWTONSOFT_JSON_JSONWRITER_SET_DATETIMEZONEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E367150)
#define NEWTONSOFT_JSON_JSONWRITER_GET_STRINGESCAPEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3734D0)
#define NEWTONSOFT_JSON_JSONWRITER_SET_STRINGESCAPEHANDLING_OFFSET UNITYSDK_OFFSET(0x1E367230)
#define NEWTONSOFT_JSON_JSONWRITER_ONSTRINGESCAPEHANDLINGCHANGED_OFFSET UNITYSDK_OFFSET(0x1E3734E0)
#define NEWTONSOFT_JSON_JSONWRITER_GET_FLOATFORMATHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3734F0)
#define NEWTONSOFT_JSON_JSONWRITER_SET_FLOATFORMATHANDLING_OFFSET UNITYSDK_OFFSET(0x1E3671C0)
#define NEWTONSOFT_JSON_JSONWRITER_GET_DATEFORMATSTRING_OFFSET UNITYSDK_OFFSET(0x1E373500)
#define NEWTONSOFT_JSON_JSONWRITER_SET_DATEFORMATSTRING_OFFSET UNITYSDK_OFFSET(0x1E373510)
#define NEWTONSOFT_JSON_JSONWRITER_GET_CULTURE_OFFSET UNITYSDK_OFFSET(0x1E367310)
#define NEWTONSOFT_JSON_JSONWRITER_SET_CULTURE_OFFSET UNITYSDK_OFFSET(0x1E373520)
#define NEWTONSOFT_JSON_JSONWRITER_UPDATESCOPEWITHFINISHEDVALUE_OFFSET UNITYSDK_OFFSET(0x1E33F340)
#define NEWTONSOFT_JSON_JSONWRITER_PUSH_OFFSET UNITYSDK_OFFSET(0x1E373530)
#define NEWTONSOFT_JSON_JSONWRITER_POP_OFFSET UNITYSDK_OFFSET(0x1E373680)
#define NEWTONSOFT_JSON_JSONWRITER_PEEK_OFFSET UNITYSDK_OFFSET(0x1E3732A0)
#define NEWTONSOFT_JSON_JSONWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E36E8C0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITESTARTOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3737F0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEENDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E373820)
#define NEWTONSOFT_JSON_JSONWRITER_WRITESTARTARRAY_OFFSET UNITYSDK_OFFSET(0x1E373840)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEENDARRAY_OFFSET UNITYSDK_OFFSET(0x1E373870)
#define NEWTONSOFT_JSON_JSONWRITER_WRITESTARTCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E373880)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEENDCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E3738B0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E3738C0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E3738D0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET UNITYSDK_OFFSET(0x1E373960)
#define NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET UNITYSDK_OFFSET(0x1E373AF0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_2 UNITYSDK_OFFSET(0x1E373BC0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_3 UNITYSDK_OFFSET(0x1E373CA0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_4 UNITYSDK_OFFSET(0x1E374AC0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITECONSTRUCTORDATE_OFFSET UNITYSDK_OFFSET(0x1E3751C0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET_2 UNITYSDK_OFFSET(0x1E373970)
#define NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETEALL_OFFSET UNITYSDK_OFFSET(0x1E373730)
#define NEWTONSOFT_JSON_JSONWRITER_GETCLOSETOKENFORTYPE_OFFSET UNITYSDK_OFFSET(0x1E375700)
#define NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETECLOSE_OFFSET UNITYSDK_OFFSET(0x1E375760)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET_3 UNITYSDK_OFFSET(0x1E375B40)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEINDENT_OFFSET UNITYSDK_OFFSET(0x1E375B50)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUEDELIMITER_OFFSET UNITYSDK_OFFSET(0x1E375B60)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEINDENTSPACE_OFFSET UNITYSDK_OFFSET(0x1E375B70)
#define NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E33F350)
#define NEWTONSOFT_JSON_JSONWRITER_WRITENULL_OFFSET UNITYSDK_OFFSET(0x1E375B80)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEUNDEFINED_OFFSET UNITYSDK_OFFSET(0x1E375BA0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITERAW_OFFSET UNITYSDK_OFFSET(0x1E375BC0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITERAWVALUE_OFFSET UNITYSDK_OFFSET(0x1E375BD0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x1E375C70)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E375C90)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_3 UNITYSDK_OFFSET(0x1E375CB0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_4 UNITYSDK_OFFSET(0x1E375CD0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_5 UNITYSDK_OFFSET(0x1E375CF0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_6 UNITYSDK_OFFSET(0x1E375D10)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_7 UNITYSDK_OFFSET(0x1E375D30)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_8 UNITYSDK_OFFSET(0x1E375D50)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_9 UNITYSDK_OFFSET(0x1E375D70)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_10 UNITYSDK_OFFSET(0x1E375D90)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_11 UNITYSDK_OFFSET(0x1E375DB0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_12 UNITYSDK_OFFSET(0x1E375DD0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_13 UNITYSDK_OFFSET(0x1E375DF0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_14 UNITYSDK_OFFSET(0x1E375E10)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_15 UNITYSDK_OFFSET(0x1E375E30)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_16 UNITYSDK_OFFSET(0x1E375E50)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_17 UNITYSDK_OFFSET(0x1E375E70)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_18 UNITYSDK_OFFSET(0x1E375E90)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_19 UNITYSDK_OFFSET(0x1E375EB0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_20 UNITYSDK_OFFSET(0x1E375FC0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_21 UNITYSDK_OFFSET(0x1E3760D0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_22 UNITYSDK_OFFSET(0x1E3761E0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_23 UNITYSDK_OFFSET(0x1E3762F0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_24 UNITYSDK_OFFSET(0x1E376410)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_25 UNITYSDK_OFFSET(0x1E376530)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_26 UNITYSDK_OFFSET(0x1E376640)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_27 UNITYSDK_OFFSET(0x1E376750)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_28 UNITYSDK_OFFSET(0x1E376860)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_29 UNITYSDK_OFFSET(0x1E376970)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_30 UNITYSDK_OFFSET(0x1E376A80)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_31 UNITYSDK_OFFSET(0x1E376B90)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_32 UNITYSDK_OFFSET(0x1E376CA0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_33 UNITYSDK_OFFSET(0x1E376DB0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_34 UNITYSDK_OFFSET(0x1E376EC0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_35 UNITYSDK_OFFSET(0x1E376FD0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_36 UNITYSDK_OFFSET(0x1E3770E0)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_37 UNITYSDK_OFFSET(0x1E377180)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_38 UNITYSDK_OFFSET(0x1E36F960)
#define NEWTONSOFT_JSON_JSONWRITER_WRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E3792A0)
#define NEWTONSOFT_JSON_JSONWRITER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E3792B0)
#define NEWTONSOFT_JSON_JSONWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E379390)
#define NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_39 UNITYSDK_OFFSET(0x1E377240)
#define NEWTONSOFT_JSON_JSONWRITER_CREATEUNSUPPORTEDTYPEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E379420)
#define NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEEND_OFFSET UNITYSDK_OFFSET(0x1E373830)
#define NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEPROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E36F0B0)
#define NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITERAW_OFFSET UNITYSDK_OFFSET(0x1E36FCD0)
#define NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITESTART_OFFSET UNITYSDK_OFFSET(0x1E36EA40)
#define NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEVALUE_OFFSET UNITYSDK_OFFSET(0x1E36FB40)
#define NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITECOMMENT_OFFSET UNITYSDK_OFFSET(0x1E372300)

namespace Newtonsoft::Json {
namespace offsets {
struct JsonWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9763u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__culture = 0x10u;
    static constexpr ::std::size_t kField__currentPosition = 0x18u;
    static constexpr ::std::size_t kField__stack = 0x30u;
    static constexpr ::std::size_t kField__dateFormatString = 0x38u;
    static constexpr ::std::size_t kField__stringEscapeHandling = 0x40u;
    static constexpr ::std::size_t kField__formatting = 0x44u;
    static constexpr ::std::size_t kField__currentState = 0x48u;
    static constexpr ::std::size_t kField__floatFormatHandling = 0x4Cu;
    static constexpr ::std::size_t kField_m_CloseOutput_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField__dateFormatHandling = 0x54u;
    static constexpr ::std::size_t kField__dateTimeZoneHandling = 0x58u;
    static constexpr ::std::uint32_t kStatic_StateArrayTempate = 0x2B540u;
    static constexpr ::std::uint32_t kStatic_StateArray = 0x2B548u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E372A00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E36E610u;
    static constexpr ::std::uintptr_t kRva_BuildStateArray = 0x1E372310u;
    static constexpr ::std::uintptr_t kRva_get_CloseOutput = 0x1E373280u;
    static constexpr ::std::uintptr_t kRva_set_CloseOutput = 0x1E373290u;
    static constexpr ::std::uintptr_t kRva_get_Top = 0x1E36F770u;
    static constexpr ::std::uintptr_t kRva_get_WriteState = 0x1E3732B0u;
    static constexpr ::std::uintptr_t kRva_get_ContainerPath = 0x1E373340u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0x1E3733A0u;
    static constexpr ::std::uintptr_t kRva_get_Formatting = 0x1E3734A0u;
    static constexpr ::std::uintptr_t kRva_set_Formatting = 0x1E35D1A0u;
    static constexpr ::std::uintptr_t kRva_get_DateFormatHandling = 0x1E3734B0u;
    static constexpr ::std::uintptr_t kRva_set_DateFormatHandling = 0x1E3670E0u;
    static constexpr ::std::uintptr_t kRva_get_DateTimeZoneHandling = 0x1E3734C0u;
    static constexpr ::std::uintptr_t kRva_set_DateTimeZoneHandling = 0x1E367150u;
    static constexpr ::std::uintptr_t kRva_get_StringEscapeHandling = 0x1E3734D0u;
    static constexpr ::std::uintptr_t kRva_set_StringEscapeHandling = 0x1E367230u;
    static constexpr ::std::uintptr_t kRva_OnStringEscapeHandlingChanged = 0x1E3734E0u;
    static constexpr int kSlot_OnStringEscapeHandlingChanged = 5;
    static constexpr ::std::uintptr_t kRva_get_FloatFormatHandling = 0x1E3734F0u;
    static constexpr ::std::uintptr_t kRva_set_FloatFormatHandling = 0x1E3671C0u;
    static constexpr ::std::uintptr_t kRva_get_DateFormatString = 0x1E373500u;
    static constexpr ::std::uintptr_t kRva_set_DateFormatString = 0x1E373510u;
    static constexpr ::std::uintptr_t kRva_get_Culture = 0x1E367310u;
    static constexpr ::std::uintptr_t kRva_set_Culture = 0x1E373520u;
    static constexpr ::std::uintptr_t kRva_UpdateScopeWithFinishedValue = 0x1E33F340u;
    static constexpr ::std::uintptr_t kRva_Push = 0x1E373530u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x1E373680u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x1E3732A0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E36E8C0u;
    static constexpr int kSlot_Close = 7;
    static constexpr ::std::uintptr_t kRva_WriteStartObject = 0x1E3737F0u;
    static constexpr int kSlot_WriteStartObject = 8;
    static constexpr ::std::uintptr_t kRva_WriteEndObject = 0x1E373820u;
    static constexpr int kSlot_WriteEndObject = 9;
    static constexpr ::std::uintptr_t kRva_WriteStartArray = 0x1E373840u;
    static constexpr int kSlot_WriteStartArray = 10;
    static constexpr ::std::uintptr_t kRva_WriteEndArray = 0x1E373870u;
    static constexpr int kSlot_WriteEndArray = 11;
    static constexpr ::std::uintptr_t kRva_WriteStartConstructor = 0x1E373880u;
    static constexpr int kSlot_WriteStartConstructor = 12;
    static constexpr ::std::uintptr_t kRva_WriteEndConstructor = 0x1E3738B0u;
    static constexpr int kSlot_WriteEndConstructor = 13;
    static constexpr ::std::uintptr_t kRva_WritePropertyName = 0x1E3738C0u;
    static constexpr int kSlot_WritePropertyName = 14;
    static constexpr ::std::uintptr_t kRva_WritePropertyName_2 = 0x1E3738D0u;
    static constexpr int kSlot_WritePropertyName_2 = 15;
    static constexpr ::std::uintptr_t kRva_WriteEnd = 0x1E373960u;
    static constexpr int kSlot_WriteEnd = 16;
    static constexpr ::std::uintptr_t kRva_WriteToken = 0x1E373AF0u;
    static constexpr ::std::uintptr_t kRva_WriteToken_2 = 0x1E373BC0u;
    static constexpr ::std::uintptr_t kRva_WriteToken_3 = 0x1E373CA0u;
    static constexpr ::std::uintptr_t kRva_WriteToken_4 = 0x1E374AC0u;
    static constexpr int kSlot_WriteToken_4 = 17;
    static constexpr ::std::uintptr_t kRva_WriteConstructorDate = 0x1E3751C0u;
    static constexpr ::std::uintptr_t kRva_WriteEnd_2 = 0x1E373970u;
    static constexpr ::std::uintptr_t kRva_AutoCompleteAll = 0x1E373730u;
    static constexpr ::std::uintptr_t kRva_GetCloseTokenForType = 0x1E375700u;
    static constexpr ::std::uintptr_t kRva_AutoCompleteClose = 0x1E375760u;
    static constexpr ::std::uintptr_t kRva_WriteEnd_3 = 0x1E375B40u;
    static constexpr int kSlot_WriteEnd_3 = 18;
    static constexpr ::std::uintptr_t kRva_WriteIndent = 0x1E375B50u;
    static constexpr int kSlot_WriteIndent = 19;
    static constexpr ::std::uintptr_t kRva_WriteValueDelimiter = 0x1E375B60u;
    static constexpr int kSlot_WriteValueDelimiter = 20;
    static constexpr ::std::uintptr_t kRva_WriteIndentSpace = 0x1E375B70u;
    static constexpr int kSlot_WriteIndentSpace = 21;
    static constexpr ::std::uintptr_t kRva_AutoComplete = 0x1E33F350u;
    static constexpr ::std::uintptr_t kRva_WriteNull = 0x1E375B80u;
    static constexpr int kSlot_WriteNull = 22;
    static constexpr ::std::uintptr_t kRva_WriteUndefined = 0x1E375BA0u;
    static constexpr int kSlot_WriteUndefined = 23;
    static constexpr ::std::uintptr_t kRva_WriteRaw = 0x1E375BC0u;
    static constexpr int kSlot_WriteRaw = 24;
    static constexpr ::std::uintptr_t kRva_WriteRawValue = 0x1E375BD0u;
    static constexpr int kSlot_WriteRawValue = 25;
    static constexpr ::std::uintptr_t kRva_WriteValue = 0x1E375C70u;
    static constexpr int kSlot_WriteValue = 26;
    static constexpr ::std::uintptr_t kRva_WriteValue_2 = 0x1E375C90u;
    static constexpr int kSlot_WriteValue_2 = 27;
    static constexpr ::std::uintptr_t kRva_WriteValue_3 = 0x1E375CB0u;
    static constexpr int kSlot_WriteValue_3 = 28;
    static constexpr ::std::uintptr_t kRva_WriteValue_4 = 0x1E375CD0u;
    static constexpr int kSlot_WriteValue_4 = 29;
    static constexpr ::std::uintptr_t kRva_WriteValue_5 = 0x1E375CF0u;
    static constexpr int kSlot_WriteValue_5 = 30;
    static constexpr ::std::uintptr_t kRva_WriteValue_6 = 0x1E375D10u;
    static constexpr int kSlot_WriteValue_6 = 31;
    static constexpr ::std::uintptr_t kRva_WriteValue_7 = 0x1E375D30u;
    static constexpr int kSlot_WriteValue_7 = 32;
    static constexpr ::std::uintptr_t kRva_WriteValue_8 = 0x1E375D50u;
    static constexpr int kSlot_WriteValue_8 = 33;
    static constexpr ::std::uintptr_t kRva_WriteValue_9 = 0x1E375D70u;
    static constexpr int kSlot_WriteValue_9 = 34;
    static constexpr ::std::uintptr_t kRva_WriteValue_10 = 0x1E375D90u;
    static constexpr int kSlot_WriteValue_10 = 35;
    static constexpr ::std::uintptr_t kRva_WriteValue_11 = 0x1E375DB0u;
    static constexpr int kSlot_WriteValue_11 = 36;
    static constexpr ::std::uintptr_t kRva_WriteValue_12 = 0x1E375DD0u;
    static constexpr int kSlot_WriteValue_12 = 37;
    static constexpr ::std::uintptr_t kRva_WriteValue_13 = 0x1E375DF0u;
    static constexpr int kSlot_WriteValue_13 = 38;
    static constexpr ::std::uintptr_t kRva_WriteValue_14 = 0x1E375E10u;
    static constexpr int kSlot_WriteValue_14 = 39;
    static constexpr ::std::uintptr_t kRva_WriteValue_15 = 0x1E375E30u;
    static constexpr int kSlot_WriteValue_15 = 40;
    static constexpr ::std::uintptr_t kRva_WriteValue_16 = 0x1E375E50u;
    static constexpr int kSlot_WriteValue_16 = 41;
    static constexpr ::std::uintptr_t kRva_WriteValue_17 = 0x1E375E70u;
    static constexpr int kSlot_WriteValue_17 = 42;
    static constexpr ::std::uintptr_t kRva_WriteValue_18 = 0x1E375E90u;
    static constexpr int kSlot_WriteValue_18 = 43;
    static constexpr ::std::uintptr_t kRva_WriteValue_19 = 0x1E375EB0u;
    static constexpr int kSlot_WriteValue_19 = 44;
    static constexpr ::std::uintptr_t kRva_WriteValue_20 = 0x1E375FC0u;
    static constexpr int kSlot_WriteValue_20 = 45;
    static constexpr ::std::uintptr_t kRva_WriteValue_21 = 0x1E3760D0u;
    static constexpr int kSlot_WriteValue_21 = 46;
    static constexpr ::std::uintptr_t kRva_WriteValue_22 = 0x1E3761E0u;
    static constexpr int kSlot_WriteValue_22 = 47;
    static constexpr ::std::uintptr_t kRva_WriteValue_23 = 0x1E3762F0u;
    static constexpr int kSlot_WriteValue_23 = 48;
    static constexpr ::std::uintptr_t kRva_WriteValue_24 = 0x1E376410u;
    static constexpr int kSlot_WriteValue_24 = 49;
    static constexpr ::std::uintptr_t kRva_WriteValue_25 = 0x1E376530u;
    static constexpr int kSlot_WriteValue_25 = 50;
    static constexpr ::std::uintptr_t kRva_WriteValue_26 = 0x1E376640u;
    static constexpr int kSlot_WriteValue_26 = 51;
    static constexpr ::std::uintptr_t kRva_WriteValue_27 = 0x1E376750u;
    static constexpr int kSlot_WriteValue_27 = 52;
    static constexpr ::std::uintptr_t kRva_WriteValue_28 = 0x1E376860u;
    static constexpr int kSlot_WriteValue_28 = 53;
    static constexpr ::std::uintptr_t kRva_WriteValue_29 = 0x1E376970u;
    static constexpr int kSlot_WriteValue_29 = 54;
    static constexpr ::std::uintptr_t kRva_WriteValue_30 = 0x1E376A80u;
    static constexpr int kSlot_WriteValue_30 = 55;
    static constexpr ::std::uintptr_t kRva_WriteValue_31 = 0x1E376B90u;
    static constexpr int kSlot_WriteValue_31 = 56;
    static constexpr ::std::uintptr_t kRva_WriteValue_32 = 0x1E376CA0u;
    static constexpr int kSlot_WriteValue_32 = 57;
    static constexpr ::std::uintptr_t kRva_WriteValue_33 = 0x1E376DB0u;
    static constexpr int kSlot_WriteValue_33 = 58;
    static constexpr ::std::uintptr_t kRva_WriteValue_34 = 0x1E376EC0u;
    static constexpr int kSlot_WriteValue_34 = 59;
    static constexpr ::std::uintptr_t kRva_WriteValue_35 = 0x1E376FD0u;
    static constexpr int kSlot_WriteValue_35 = 60;
    static constexpr ::std::uintptr_t kRva_WriteValue_36 = 0x1E3770E0u;
    static constexpr int kSlot_WriteValue_36 = 61;
    static constexpr ::std::uintptr_t kRva_WriteValue_37 = 0x1E377180u;
    static constexpr int kSlot_WriteValue_37 = 62;
    static constexpr ::std::uintptr_t kRva_WriteValue_38 = 0x1E36F960u;
    static constexpr int kSlot_WriteValue_38 = 63;
    static constexpr ::std::uintptr_t kRva_WriteComment = 0x1E3792A0u;
    static constexpr int kSlot_WriteComment = 64;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1E3792B0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E379390u;
    static constexpr int kSlot_Dispose = 65;
    static constexpr ::std::uintptr_t kRva_WriteValue_39 = 0x1E377240u;
    static constexpr ::std::uintptr_t kRva_CreateUnsupportedTypeException = 0x1E379420u;
    static constexpr ::std::uintptr_t kRva_InternalWriteEnd = 0x1E373830u;
    static constexpr ::std::uintptr_t kRva_InternalWritePropertyName = 0x1E36F0B0u;
    static constexpr ::std::uintptr_t kRva_InternalWriteRaw = 0x1E36FCD0u;
    static constexpr ::std::uintptr_t kRva_InternalWriteStart = 0x1E36EA40u;
    static constexpr ::std::uintptr_t kRva_InternalWriteValue = 0x1E36FB40u;
    static constexpr ::std::uintptr_t kRva_InternalWriteComment = 0x1E372300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonWriter_TypeDefinitionIndex = 9763u;
#pragma pack(push, 1)
class JsonWriter : public ::Il2CppObject {
public:
    using State = ::Newtonsoft::Json::JsonWriter__State;
    ::System::Globalization::CultureInfo* _culture; // 0x10
    ::Newtonsoft::Json::JsonPosition _currentPosition; // 0x18
    ::Il2CppList<::Newtonsoft::Json::JsonPosition>* _stack; // 0x30
    ::System::String* _dateFormatString; // 0x38
    ::Newtonsoft::Json::StringEscapeHandling _stringEscapeHandling; // 0x40
    ::Newtonsoft::Json::Formatting _formatting; // 0x44
    ::Newtonsoft::Json::JsonWriter__State _currentState; // 0x48
    ::Newtonsoft::Json::FloatFormatHandling _floatFormatHandling; // 0x4C
    ::System::Boolean m_CloseOutput_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::Newtonsoft::Json::DateFormatHandling _dateFormatHandling; // 0x54
    ::Newtonsoft::Json::DateTimeZoneHandling _dateTimeZoneHandling; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::Newtonsoft::Json::JsonWriter__State>*>** StaticGet_StateArrayTempate() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::Newtonsoft::Json::JsonWriter__State>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonWriter_TypeDefinitionIndex, 0x2B540u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::Newtonsoft::Json::JsonWriter__State>*>** StaticGet_StateArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::Newtonsoft::Json::JsonWriter__State>*>**>(::Il2CppClass::GetStaticFieldFromIndex(JsonWriter_TypeDefinitionIndex, 0x2B548u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E372A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E36E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildStateArray = ::Il2CppArray<::Il2CppArray<::Newtonsoft::Json::JsonWriter__State>*>* (*)(const ::MethodInfo*);
    struct Hook_BuildStateArray { static constexpr ::std::uintptr_t rva = 0x1E372310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildStateArray"; using Fn = Fn_BuildStateArray; };
    static ::Il2CppArray<::Il2CppArray<::Newtonsoft::Json::JsonWriter__State>*>* BuildStateArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_BUILDSTATEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::Newtonsoft::Json::JsonWriter__State>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_BUILDSTATEARRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_CloseOutput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseOutput { static constexpr ::std::uintptr_t rva = 0x1E373280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseOutput"; using Fn = Fn_get_CloseOutput; };
    ::System::Boolean get_CloseOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_CLOSEOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_CLOSEOUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseOutput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CloseOutput { static constexpr ::std::uintptr_t rva = 0x1E373290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseOutput"; using Fn = Fn_set_CloseOutput; };
    ::System::Void set_CloseOutput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_CLOSEOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_CLOSEOUTPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Top = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Top { static constexpr ::std::uintptr_t rva = 0x1E36F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Top"; using Fn = Fn_get_Top; };
    ::System::Int32 get_Top(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_TOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_TOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WriteState = ::Newtonsoft::Json::WriteState (*)(void*, const ::MethodInfo*);
    struct Hook_get_WriteState { static constexpr ::std::uintptr_t rva = 0x1E3732B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteState"; using Fn = Fn_get_WriteState; };
    ::Newtonsoft::Json::WriteState get_WriteState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_WRITESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::WriteState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_WRITESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerPath { static constexpr ::std::uintptr_t rva = 0x1E373340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerPath"; using Fn = Fn_get_ContainerPath; };
    ::System::String* get_ContainerPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_CONTAINERPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_CONTAINERPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0x1E3733A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Formatting = ::Newtonsoft::Json::Formatting (*)(void*, const ::MethodInfo*);
    struct Hook_get_Formatting { static constexpr ::std::uintptr_t rva = 0x1E3734A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Formatting"; using Fn = Fn_get_Formatting; };
    ::Newtonsoft::Json::Formatting get_Formatting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_FORMATTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Formatting (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_FORMATTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Formatting = ::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*);
    struct Hook_set_Formatting { static constexpr ::std::uintptr_t rva = 0x1E35D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Formatting"; using Fn = Fn_set_Formatting; };
    ::System::Void set_Formatting(::Newtonsoft::Json::Formatting a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_FORMATTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Formatting, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_FORMATTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DateFormatHandling = ::Newtonsoft::Json::DateFormatHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateFormatHandling { static constexpr ::std::uintptr_t rva = 0x1E3734B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateFormatHandling"; using Fn = Fn_get_DateFormatHandling; };
    ::Newtonsoft::Json::DateFormatHandling get_DateFormatHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_DATEFORMATHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::DateFormatHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_DATEFORMATHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DateFormatHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::DateFormatHandling, const ::MethodInfo*);
    struct Hook_set_DateFormatHandling { static constexpr ::std::uintptr_t rva = 0x1E3670E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DateFormatHandling"; using Fn = Fn_set_DateFormatHandling; };
    ::System::Void set_DateFormatHandling(::Newtonsoft::Json::DateFormatHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_DATEFORMATHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::DateFormatHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_DATEFORMATHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DateTimeZoneHandling = ::Newtonsoft::Json::DateTimeZoneHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTimeZoneHandling { static constexpr ::std::uintptr_t rva = 0x1E3734C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTimeZoneHandling"; using Fn = Fn_get_DateTimeZoneHandling; };
    ::Newtonsoft::Json::DateTimeZoneHandling get_DateTimeZoneHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_DATETIMEZONEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::DateTimeZoneHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_DATETIMEZONEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DateTimeZoneHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::DateTimeZoneHandling, const ::MethodInfo*);
    struct Hook_set_DateTimeZoneHandling { static constexpr ::std::uintptr_t rva = 0x1E367150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DateTimeZoneHandling"; using Fn = Fn_set_DateTimeZoneHandling; };
    ::System::Void set_DateTimeZoneHandling(::Newtonsoft::Json::DateTimeZoneHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_DATETIMEZONEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::DateTimeZoneHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_DATETIMEZONEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StringEscapeHandling = ::Newtonsoft::Json::StringEscapeHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringEscapeHandling { static constexpr ::std::uintptr_t rva = 0x1E3734D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringEscapeHandling"; using Fn = Fn_get_StringEscapeHandling; };
    ::Newtonsoft::Json::StringEscapeHandling get_StringEscapeHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_STRINGESCAPEHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::StringEscapeHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_STRINGESCAPEHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StringEscapeHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::StringEscapeHandling, const ::MethodInfo*);
    struct Hook_set_StringEscapeHandling { static constexpr ::std::uintptr_t rva = 0x1E367230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StringEscapeHandling"; using Fn = Fn_set_StringEscapeHandling; };
    ::System::Void set_StringEscapeHandling(::Newtonsoft::Json::StringEscapeHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_STRINGESCAPEHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::StringEscapeHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_STRINGESCAPEHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnStringEscapeHandlingChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStringEscapeHandlingChanged { static constexpr ::std::uintptr_t rva = 0x1E3734E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnStringEscapeHandlingChanged"; using Fn = Fn_OnStringEscapeHandlingChanged; };
    ::System::Void OnStringEscapeHandlingChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_ONSTRINGESCAPEHANDLINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_ONSTRINGESCAPEHANDLINGCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStringEscapeHandlingChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_FloatFormatHandling = ::Newtonsoft::Json::FloatFormatHandling (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatFormatHandling { static constexpr ::std::uintptr_t rva = 0x1E3734F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatFormatHandling"; using Fn = Fn_get_FloatFormatHandling; };
    ::Newtonsoft::Json::FloatFormatHandling get_FloatFormatHandling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_FLOATFORMATHANDLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::FloatFormatHandling (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_FLOATFORMATHANDLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloatFormatHandling = ::System::Void (*)(void*, ::Newtonsoft::Json::FloatFormatHandling, const ::MethodInfo*);
    struct Hook_set_FloatFormatHandling { static constexpr ::std::uintptr_t rva = 0x1E3671C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloatFormatHandling"; using Fn = Fn_set_FloatFormatHandling; };
    ::System::Void set_FloatFormatHandling(::Newtonsoft::Json::FloatFormatHandling a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_FLOATFORMATHANDLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::FloatFormatHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_FLOATFORMATHANDLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DateFormatString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateFormatString { static constexpr ::std::uintptr_t rva = 0x1E373500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateFormatString"; using Fn = Fn_get_DateFormatString; };
    ::System::String* get_DateFormatString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_DATEFORMATSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_DATEFORMATSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DateFormatString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DateFormatString { static constexpr ::std::uintptr_t rva = 0x1E373510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DateFormatString"; using Fn = Fn_set_DateFormatString; };
    ::System::Void set_DateFormatString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_DATEFORMATSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_DATEFORMATSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Culture = ::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Culture { static constexpr ::std::uintptr_t rva = 0x1E367310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Culture"; using Fn = Fn_get_Culture; };
    ::System::Globalization::CultureInfo* get_Culture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GET_CULTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::CultureInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GET_CULTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Culture = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_set_Culture { static constexpr ::std::uintptr_t rva = 0x1E373520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Culture"; using Fn = Fn_set_Culture; };
    ::System::Void set_Culture(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SET_CULTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SET_CULTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateScopeWithFinishedValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateScopeWithFinishedValue { static constexpr ::std::uintptr_t rva = 0x1E33F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateScopeWithFinishedValue"; using Fn = Fn_UpdateScopeWithFinishedValue; };
    ::System::Void UpdateScopeWithFinishedValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_UPDATESCOPEWITHFINISHEDVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_UPDATESCOPEWITHFINISHEDVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x1E373530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pop = ::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x1E373680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::Newtonsoft::Json::JsonContainerType Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_POP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_POP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Peek = ::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x1E3732A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::Newtonsoft::Json::JsonContainerType Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_PEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonContainerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E36E8C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Close() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_WriteStartObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartObject { static constexpr ::std::uintptr_t rva = 0x1E3737F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "WriteStartObject"; using Fn = Fn_WriteStartObject; };
    ::System::Void WriteStartObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITESTARTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITESTARTOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartObject() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_WriteEndObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndObject { static constexpr ::std::uintptr_t rva = 0x1E373820u; static constexpr int slot = 9; static constexpr ::std::string_view name = "WriteEndObject"; using Fn = Fn_WriteEndObject; };
    ::System::Void WriteEndObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEENDOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEENDOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndObject() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_WriteStartArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteStartArray { static constexpr ::std::uintptr_t rva = 0x1E373840u; static constexpr int slot = 10; static constexpr ::std::string_view name = "WriteStartArray"; using Fn = Fn_WriteStartArray; };
    ::System::Void WriteStartArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITESTARTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITESTARTARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartArray() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_WriteEndArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndArray { static constexpr ::std::uintptr_t rva = 0x1E373870u; static constexpr int slot = 11; static constexpr ::std::string_view name = "WriteEndArray"; using Fn = Fn_WriteEndArray; };
    ::System::Void WriteEndArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEENDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEENDARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndArray() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_WriteStartConstructor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStartConstructor { static constexpr ::std::uintptr_t rva = 0x1E373880u; static constexpr int slot = 12; static constexpr ::std::string_view name = "WriteStartConstructor"; using Fn = Fn_WriteStartConstructor; };
    ::System::Void WriteStartConstructor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITESTARTCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITESTARTCONSTRUCTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteStartConstructor(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_WriteEndConstructor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEndConstructor { static constexpr ::std::uintptr_t rva = 0x1E3738B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "WriteEndConstructor"; using Fn = Fn_WriteEndConstructor; };
    ::System::Void WriteEndConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEENDCONSTRUCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEENDCONSTRUCTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEndConstructor() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_WritePropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WritePropertyName { static constexpr ::std::uintptr_t rva = 0x1E3738C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "WritePropertyName"; using Fn = Fn_WritePropertyName; };
    ::System::Void WritePropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePropertyName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_WritePropertyName_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WritePropertyName_2 { static constexpr ::std::uintptr_t rva = 0x1E3738D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "WritePropertyName"; using Fn = Fn_WritePropertyName_2; };
    ::System::Void WritePropertyName_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEPROPERTYNAME_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WritePropertyName_2(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_WriteEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteEnd { static constexpr ::std::uintptr_t rva = 0x1E373960u; static constexpr int slot = 16; static constexpr ::std::string_view name = "WriteEnd"; using Fn = Fn_WriteEnd; };
    ::System::Void WriteEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEnd() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_WriteToken = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_WriteToken { static constexpr ::std::uintptr_t rva = 0x1E373AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToken"; using Fn = Fn_WriteToken; };
    ::System::Void WriteToken(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteToken_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteToken_2 { static constexpr ::std::uintptr_t rva = 0x1E373BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToken"; using Fn = Fn_WriteToken_2; };
    ::System::Void WriteToken_2(::Newtonsoft::Json::JsonReader* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteToken_3 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteToken_3 { static constexpr ::std::uintptr_t rva = 0x1E373CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToken"; using Fn = Fn_WriteToken_3; };
    ::System::Void WriteToken_3(::Newtonsoft::Json::JsonToken a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteToken_4 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteToken_4 { static constexpr ::std::uintptr_t rva = 0x1E374AC0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "WriteToken"; using Fn = Fn_WriteToken_4; };
    ::System::Void WriteToken_4(::Newtonsoft::Json::JsonReader* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITETOKEN_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteToken_4(::Newtonsoft::Json::JsonReader* a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3, a4);
    }
    using Fn_WriteConstructorDate = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*);
    struct Hook_WriteConstructorDate { static constexpr ::std::uintptr_t rva = 0x1E3751C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteConstructorDate"; using Fn = Fn_WriteConstructorDate; };
    ::System::Void WriteConstructorDate(::Newtonsoft::Json::JsonReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITECONSTRUCTORDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITECONSTRUCTORDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEnd_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_WriteEnd_2 { static constexpr ::std::uintptr_t rva = 0x1E373970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEnd"; using Fn = Fn_WriteEnd_2; };
    ::System::Void WriteEnd_2(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoCompleteAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoCompleteAll { static constexpr ::std::uintptr_t rva = 0x1E373730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoCompleteAll"; using Fn = Fn_AutoCompleteAll; };
    ::System::Void AutoCompleteAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETEALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCloseTokenForType = ::Newtonsoft::Json::JsonToken (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_GetCloseTokenForType { static constexpr ::std::uintptr_t rva = 0x1E375700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCloseTokenForType"; using Fn = Fn_GetCloseTokenForType; };
    ::Newtonsoft::Json::JsonToken GetCloseTokenForType(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_GETCLOSETOKENFORTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonToken (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_GETCLOSETOKENFORTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoCompleteClose = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_AutoCompleteClose { static constexpr ::std::uintptr_t rva = 0x1E375760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoCompleteClose"; using Fn = Fn_AutoCompleteClose; };
    ::System::Void AutoCompleteClose(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEnd_3 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_WriteEnd_3 { static constexpr ::std::uintptr_t rva = 0x1E375B40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "WriteEnd"; using Fn = Fn_WriteEnd_3; };
    ::System::Void WriteEnd_3(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEEND_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteEnd_3(::Newtonsoft::Json::JsonToken a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_WriteIndent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteIndent { static constexpr ::std::uintptr_t rva = 0x1E375B50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "WriteIndent"; using Fn = Fn_WriteIndent; };
    ::System::Void WriteIndent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEINDENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEINDENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteIndent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_WriteValueDelimiter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteValueDelimiter { static constexpr ::std::uintptr_t rva = 0x1E375B60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "WriteValueDelimiter"; using Fn = Fn_WriteValueDelimiter; };
    ::System::Void WriteValueDelimiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUEDELIMITER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUEDELIMITER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValueDelimiter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_WriteIndentSpace = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteIndentSpace { static constexpr ::std::uintptr_t rva = 0x1E375B70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "WriteIndentSpace"; using Fn = Fn_WriteIndentSpace; };
    ::System::Void WriteIndentSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEINDENTSPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEINDENTSPACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteIndentSpace() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_AutoComplete = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_AutoComplete { static constexpr ::std::uintptr_t rva = 0x1E33F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoComplete"; using Fn = Fn_AutoComplete; };
    ::System::Void AutoComplete(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_AUTOCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteNull = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteNull { static constexpr ::std::uintptr_t rva = 0x1E375B80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WriteNull"; using Fn = Fn_WriteNull; };
    ::System::Void WriteNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITENULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITENULL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteNull() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_WriteUndefined = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_WriteUndefined { static constexpr ::std::uintptr_t rva = 0x1E375BA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "WriteUndefined"; using Fn = Fn_WriteUndefined; };
    ::System::Void WriteUndefined(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEUNDEFINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEUNDEFINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteUndefined() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_WriteRaw = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRaw { static constexpr ::std::uintptr_t rva = 0x1E375BC0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "WriteRaw"; using Fn = Fn_WriteRaw; };
    ::System::Void WriteRaw(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITERAW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRaw(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_WriteRawValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteRawValue { static constexpr ::std::uintptr_t rva = 0x1E375BD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "WriteRawValue"; using Fn = Fn_WriteRawValue; };
    ::System::Void WriteRawValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITERAWVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITERAWVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteRawValue(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_WriteValue = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteValue { static constexpr ::std::uintptr_t rva = 0x1E375C70u; static constexpr int slot = 26; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue; };
    ::System::Void WriteValue(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_WriteValue_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteValue_2 { static constexpr ::std::uintptr_t rva = 0x1E375C90u; static constexpr int slot = 27; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_2; };
    ::System::Void WriteValue_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_WriteValue_3 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WriteValue_3 { static constexpr ::std::uintptr_t rva = 0x1E375CB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_3; };
    ::System::Void WriteValue_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_3(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_WriteValue_4 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_WriteValue_4 { static constexpr ::std::uintptr_t rva = 0x1E375CD0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_4; };
    ::System::Void WriteValue_4(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_4(::System::Int64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_WriteValue_5 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_WriteValue_5 { static constexpr ::std::uintptr_t rva = 0x1E375CF0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_5; };
    ::System::Void WriteValue_5(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_5(::System::UInt64 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_WriteValue_6 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WriteValue_6 { static constexpr ::std::uintptr_t rva = 0x1E375D10u; static constexpr int slot = 31; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_6; };
    ::System::Void WriteValue_6(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_6(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_WriteValue_7 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_WriteValue_7 { static constexpr ::std::uintptr_t rva = 0x1E375D30u; static constexpr int slot = 32; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_7; };
    ::System::Void WriteValue_7(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_7(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_WriteValue_8 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_WriteValue_8 { static constexpr ::std::uintptr_t rva = 0x1E375D50u; static constexpr int slot = 33; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_8; };
    ::System::Void WriteValue_8(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_8(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_WriteValue_9 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_WriteValue_9 { static constexpr ::std::uintptr_t rva = 0x1E375D70u; static constexpr int slot = 34; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_9; };
    ::System::Void WriteValue_9(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_9(::System::Int16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_WriteValue_10 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_WriteValue_10 { static constexpr ::std::uintptr_t rva = 0x1E375D90u; static constexpr int slot = 35; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_10; };
    ::System::Void WriteValue_10(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_10(::System::UInt16 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_WriteValue_11 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_WriteValue_11 { static constexpr ::std::uintptr_t rva = 0x1E375DB0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_11; };
    ::System::Void WriteValue_11(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_11(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_WriteValue_12 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_WriteValue_12 { static constexpr ::std::uintptr_t rva = 0x1E375DD0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_12; };
    ::System::Void WriteValue_12(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_12(::System::Byte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_WriteValue_13 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_WriteValue_13 { static constexpr ::std::uintptr_t rva = 0x1E375DF0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_13; };
    ::System::Void WriteValue_13(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_13(::System::SByte a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_WriteValue_14 = ::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*);
    struct Hook_WriteValue_14 { static constexpr ::std::uintptr_t rva = 0x1E375E10u; static constexpr int slot = 39; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_14; };
    ::System::Void WriteValue_14(::System::Decimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Decimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_14(::System::Decimal a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_WriteValue_15 = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_WriteValue_15 { static constexpr ::std::uintptr_t rva = 0x1E375E30u; static constexpr int slot = 40; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_15; };
    ::System::Void WriteValue_15(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_15);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_15(::System::DateTime a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40, a1);
    }
    using Fn_WriteValue_16 = ::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*);
    struct Hook_WriteValue_16 { static constexpr ::std::uintptr_t rva = 0x1E375E50u; static constexpr int slot = 41; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_16; };
    ::System::Void WriteValue_16(::System::DateTimeOffset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_16 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTimeOffset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_16);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_16(::System::DateTimeOffset a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_WriteValue_17 = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_WriteValue_17 { static constexpr ::std::uintptr_t rva = 0x1E375E70u; static constexpr int slot = 42; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_17; };
    ::System::Void WriteValue_17(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_17 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_17);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_17(::System::Guid a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_WriteValue_18 = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_WriteValue_18 { static constexpr ::std::uintptr_t rva = 0x1E375E90u; static constexpr int slot = 43; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_18; };
    ::System::Void WriteValue_18(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_18 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_18);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_18(::System::TimeSpan a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1);
    }
    using Fn_WriteValue_19 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_19 { static constexpr ::std::uintptr_t rva = 0x1E375EB0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_19; };
    ::System::Void WriteValue_19(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_19 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_19);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_19(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_WriteValue_20 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_20 { static constexpr ::std::uintptr_t rva = 0x1E375FC0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_20; };
    ::System::Void WriteValue_20(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_20 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_20);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_20(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_WriteValue_21 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_21 { static constexpr ::std::uintptr_t rva = 0x1E3760D0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_21; };
    ::System::Void WriteValue_21(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_21 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_21);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_21(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_WriteValue_22 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_22 { static constexpr ::std::uintptr_t rva = 0x1E3761E0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_22; };
    ::System::Void WriteValue_22(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_22 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_22);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_22(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_WriteValue_23 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_23 { static constexpr ::std::uintptr_t rva = 0x1E3762F0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_23; };
    ::System::Void WriteValue_23(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_23 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_23);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_23(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48, a1);
    }
    using Fn_WriteValue_24 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_24 { static constexpr ::std::uintptr_t rva = 0x1E376410u; static constexpr int slot = 49; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_24; };
    ::System::Void WriteValue_24(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_24 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_24);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_24(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_WriteValue_25 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_25 { static constexpr ::std::uintptr_t rva = 0x1E376530u; static constexpr int slot = 50; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_25; };
    ::System::Void WriteValue_25(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_25 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_25);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_25(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_WriteValue_26 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_26 { static constexpr ::std::uintptr_t rva = 0x1E376640u; static constexpr int slot = 51; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_26; };
    ::System::Void WriteValue_26(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_26 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_26);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_26(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_WriteValue_27 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_27 { static constexpr ::std::uintptr_t rva = 0x1E376750u; static constexpr int slot = 52; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_27; };
    ::System::Void WriteValue_27(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_27 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_27);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_27(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1);
    }
    using Fn_WriteValue_28 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_28 { static constexpr ::std::uintptr_t rva = 0x1E376860u; static constexpr int slot = 53; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_28; };
    ::System::Void WriteValue_28(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_28 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_28);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_28(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_WriteValue_29 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_29 { static constexpr ::std::uintptr_t rva = 0x1E376970u; static constexpr int slot = 54; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_29; };
    ::System::Void WriteValue_29(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_29 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_29);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_29(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_WriteValue_30 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_30 { static constexpr ::std::uintptr_t rva = 0x1E376A80u; static constexpr int slot = 55; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_30; };
    ::System::Void WriteValue_30(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_30 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_30);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_30(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_WriteValue_31 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_31 { static constexpr ::std::uintptr_t rva = 0x1E376B90u; static constexpr int slot = 56; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_31; };
    ::System::Void WriteValue_31(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_31 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_31);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_31(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 56, a1);
    }
    using Fn_WriteValue_32 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_32 { static constexpr ::std::uintptr_t rva = 0x1E376CA0u; static constexpr int slot = 57; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_32; };
    ::System::Void WriteValue_32(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_32 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_32);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_32(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 57, a1);
    }
    using Fn_WriteValue_33 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_33 { static constexpr ::std::uintptr_t rva = 0x1E376DB0u; static constexpr int slot = 58; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_33; };
    ::System::Void WriteValue_33(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_33 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_33);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_33(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 58, a1);
    }
    using Fn_WriteValue_34 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_34 { static constexpr ::std::uintptr_t rva = 0x1E376EC0u; static constexpr int slot = 59; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_34; };
    ::System::Void WriteValue_34(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_34 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_34);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_34(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_WriteValue_35 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_35 { static constexpr ::std::uintptr_t rva = 0x1E376FD0u; static constexpr int slot = 60; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_35; };
    ::System::Void WriteValue_35(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_35 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_35);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_35(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 60, a1);
    }
    using Fn_WriteValue_36 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_WriteValue_36 { static constexpr ::std::uintptr_t rva = 0x1E3770E0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_36; };
    ::System::Void WriteValue_36(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_36 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_36);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_36(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 61, a1);
    }
    using Fn_WriteValue_37 = ::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_WriteValue_37 { static constexpr ::std::uintptr_t rva = 0x1E377180u; static constexpr int slot = 62; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_37; };
    ::System::Void WriteValue_37(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_37 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_37);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_37(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 62, a1);
    }
    using Fn_WriteValue_38 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_38 { static constexpr ::std::uintptr_t rva = 0x1E36F960u; static constexpr int slot = 63; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_38; };
    ::System::Void WriteValue_38(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_38 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_38);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteValue_38(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_WriteComment = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteComment { static constexpr ::std::uintptr_t rva = 0x1E3792A0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "WriteComment"; using Fn = Fn_WriteComment; };
    ::System::Void WriteComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITECOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteComment(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1E3792B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E379390u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1);
    }
    using Fn_WriteValue_39 = ::System::Void (*)(::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WriteValue_39 { static constexpr ::std::uintptr_t rva = 0x1E377240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteValue"; using Fn = Fn_WriteValue_39; };
    static ::System::Void WriteValue_39(::Newtonsoft::Json::JsonWriter* a1, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_39 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Newtonsoft::Json::JsonWriter*, ::Newtonsoft::Json::Utilities::PrimitiveTypeCode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_WRITEVALUE_OFFSET_39);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateUnsupportedTypeException = ::Newtonsoft::Json::JsonWriterException* (*)(::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateUnsupportedTypeException { static constexpr ::std::uintptr_t rva = 0x1E379420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnsupportedTypeException"; using Fn = Fn_CreateUnsupportedTypeException; };
    static ::Newtonsoft::Json::JsonWriterException* CreateUnsupportedTypeException(::Newtonsoft::Json::JsonWriter* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_CREATEUNSUPPORTEDTYPEEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::JsonWriterException* (*)(::Newtonsoft::Json::JsonWriter*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_CREATEUNSUPPORTEDTYPEEXCEPTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalWriteEnd = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_InternalWriteEnd { static constexpr ::std::uintptr_t rva = 0x1E373830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteEnd"; using Fn = Fn_InternalWriteEnd; };
    ::System::Void InternalWriteEnd(::Newtonsoft::Json::JsonContainerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalWritePropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalWritePropertyName { static constexpr ::std::uintptr_t rva = 0x1E36F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWritePropertyName"; using Fn = Fn_InternalWritePropertyName; };
    ::System::Void InternalWritePropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEPROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEPROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalWriteRaw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalWriteRaw { static constexpr ::std::uintptr_t rva = 0x1E36FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteRaw"; using Fn = Fn_InternalWriteRaw; };
    ::System::Void InternalWriteRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITERAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITERAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalWriteStart = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*);
    struct Hook_InternalWriteStart { static constexpr ::std::uintptr_t rva = 0x1E36EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteStart"; using Fn = Fn_InternalWriteStart; };
    ::System::Void InternalWriteStart(::Newtonsoft::Json::JsonToken a1, ::Newtonsoft::Json::JsonContainerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, ::Newtonsoft::Json::JsonContainerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITESTART_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalWriteValue = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*);
    struct Hook_InternalWriteValue { static constexpr ::std::uintptr_t rva = 0x1E36FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteValue"; using Fn = Fn_InternalWriteValue; };
    ::System::Void InternalWriteValue(::Newtonsoft::Json::JsonToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InternalWriteComment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalWriteComment { static constexpr ::std::uintptr_t rva = 0x1E372300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalWriteComment"; using Fn = Fn_InternalWriteComment; };
    ::System::Void InternalWriteComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITECOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_JSONWRITER_INTERNALWRITECOMMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonWriter) == 0x60, "JsonWriter size mismatch");
static_assert(offsetof(JsonWriter, _culture) == 0x10, "JsonWriter._culture offset mismatch");
static_assert(offsetof(JsonWriter, _currentPosition) == 0x18, "JsonWriter._currentPosition offset mismatch");
static_assert(offsetof(JsonWriter, _stack) == 0x30, "JsonWriter._stack offset mismatch");
static_assert(offsetof(JsonWriter, _dateFormatString) == 0x38, "JsonWriter._dateFormatString offset mismatch");
static_assert(offsetof(JsonWriter, _stringEscapeHandling) == 0x40, "JsonWriter._stringEscapeHandling offset mismatch");
static_assert(offsetof(JsonWriter, _formatting) == 0x44, "JsonWriter._formatting offset mismatch");
static_assert(offsetof(JsonWriter, _currentState) == 0x48, "JsonWriter._currentState offset mismatch");
static_assert(offsetof(JsonWriter, _floatFormatHandling) == 0x4C, "JsonWriter._floatFormatHandling offset mismatch");
static_assert(offsetof(JsonWriter, m_CloseOutput_k_u_BackingField) == 0x50, "JsonWriter.m_CloseOutput_k_u_BackingField offset mismatch");
static_assert(offsetof(JsonWriter, _dateFormatHandling) == 0x54, "JsonWriter._dateFormatHandling offset mismatch");
static_assert(offsetof(JsonWriter, _dateTimeZoneHandling) == 0x58, "JsonWriter._dateTimeZoneHandling offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json

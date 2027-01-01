#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/js/JsonConverter.h"

#define NEWTONSOFT_JSON_CONVERTERS_DATETIMECONVERTERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3408E0)
#define NEWTONSOFT_JSON_CONVERTERS_DATETIMECONVERTERBASE_CANCONVERT_OFFSET UNITYSDK_OFFSET(0x1E340820)

namespace Newtonsoft::Json::Converters {
namespace offsets {
struct DateTimeConverterBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9952u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3408E0u;
    static constexpr ::std::uintptr_t kRva_CanConvert = 0x1E340820u;
    static constexpr int kSlot_CanConvert = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeConverterBase_TypeDefinitionIndex = 9952u;
#pragma pack(push, 1)
class DateTimeConverterBase : public ::Newtonsoft::Json::JsonConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3408E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_DATETIMECONVERTERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_DATETIMECONVERTERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanConvert = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvert { static constexpr ::std::uintptr_t rva = 0x1E340820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CanConvert"; using Fn = Fn_CanConvert; };
    ::System::Boolean CanConvert(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_CONVERTERS_DATETIMECONVERTERBASE_CANCONVERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_CONVERTERS_DATETIMECONVERTERBASE_CANCONVERT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvert(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeConverterBase) == 0x10, "DateTimeConverterBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Converters

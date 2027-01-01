#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_H5LOGFILTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE07AF0)
#define MIHOYO_SDK_H5LOGFILTERCONFIG_ISREPORTENABLE_OFFSET UNITYSDK_OFFSET(0x1DE08710)

namespace MiHoYo::SDK {
namespace offsets {
struct H5logFilterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7967u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_filters = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE07AF0u;
    static constexpr ::std::uintptr_t kRva_IsReportEnable = 0x1DE08710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t H5logFilterConfig_TypeDefinitionIndex = 7967u;
#pragma pack(push, 1)
class H5logFilterConfig : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::Il2CppDictionary<::System::String*, ::Il2CppList<::System::String*>*>*>* filters; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE07AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGFILTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGFILTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsReportEnable = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsReportEnable { static constexpr ::std::uintptr_t rva = 0x1DE08710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReportEnable"; using Fn = Fn_IsReportEnable; };
    ::System::Boolean IsReportEnable(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_H5LOGFILTERCONFIG_ISREPORTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_H5LOGFILTERCONFIG_ISREPORTENABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(H5logFilterConfig) == 0x18, "H5logFilterConfig size mismatch");
static_assert(offsetof(H5logFilterConfig, filters) == 0x10, "H5logFilterConfig.filters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

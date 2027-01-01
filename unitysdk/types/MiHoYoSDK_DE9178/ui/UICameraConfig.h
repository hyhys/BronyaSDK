#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UICAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFE5A90)

namespace MiHoYo::SDK {
namespace offsets {
struct UICameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7983u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_find_path = 0x10u;
    static constexpr ::std::size_t kField_sorting_order = 0x18u;
    static constexpr ::std::size_t kField_layer = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFE5A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UICameraConfig_TypeDefinitionIndex = 7983u;
#pragma pack(push, 1)
class UICameraConfig : public ::Il2CppObject {
public:
    ::System::String* find_path; // 0x10
    ::System::Int32 sorting_order; // 0x18
    ::System::Int32 layer; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFE5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UICAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UICAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UICameraConfig) == 0x20, "UICameraConfig size mismatch");
static_assert(offsetof(UICameraConfig, find_path) == 0x10, "UICameraConfig.find_path offset mismatch");
static_assert(offsetof(UICameraConfig, sorting_order) == 0x18, "UICameraConfig.sorting_order offset mismatch");
static_assert(offsetof(UICameraConfig, layer) == 0x1C, "UICameraConfig.layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

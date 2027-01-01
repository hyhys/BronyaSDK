#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE0E6F0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_REGION_OFFSET UNITYSDK_OFFSET(0x1DE0E6D0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_GETCONFIRMDIALOGTEXT_OFFSET UNITYSDK_OFFSET(0x1DE0E6E0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct AgeGateRegionPolicy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8328u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GetConfirmDialogText_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Region_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE0E6F0u;
    static constexpr ::std::uintptr_t kRva_get_Region = 0x1DE0E6D0u;
    static constexpr ::std::uintptr_t kRva_get_GetConfirmDialogText = 0x1DE0E6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateRegionPolicy_TypeDefinitionIndex = 8328u;
#pragma pack(push, 1)
class AgeGateRegionPolicy : public ::Il2CppObject {
public:
    ::Il2CppObject* m_GetConfirmDialogText_k_u_BackingField; // 0x10
    ::System::String* m_Region_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE0E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Region = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Region { static constexpr ::std::uintptr_t rva = 0x1DE0E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Region"; using Fn = Fn_get_Region; };
    ::System::String* get_Region(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_REGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GetConfirmDialogText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetConfirmDialogText { static constexpr ::std::uintptr_t rva = 0x1DE0E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GetConfirmDialogText"; using Fn = Fn_get_GetConfirmDialogText; };
    ::Il2CppObject* get_GetConfirmDialogText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_GETCONFIRMDIALOGTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICY_GET_GETCONFIRMDIALOGTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateRegionPolicy) == 0x20, "AgeGateRegionPolicy size mismatch");
static_assert(offsetof(AgeGateRegionPolicy, m_GetConfirmDialogText_k_u_BackingField) == 0x10, "AgeGateRegionPolicy.m_GetConfirmDialogText_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateRegionPolicy, m_Region_k_u_BackingField) == 0x18, "AgeGateRegionPolicy.m_Region_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass

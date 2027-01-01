#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE0E700)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE0C700)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GETPOLICY_OFFSET UNITYSDK_OFFSET(0x1DE0C780)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_TRYGETCUSTOMDATETIMEFORMAT_OFFSET UNITYSDK_OFFSET(0x1DE0D9D0)
#define MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GETCUSTOMDATETIMEFORMAT_OFFSET UNITYSDK_OFFSET(0x1DE0EAD0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct AgeGateRegionPolicyProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8329u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_dicPolicyFactories = 0x10u;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x47AB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE0E700u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DE0C700u;
    static constexpr ::std::uintptr_t kRva_GetPolicy = 0x1DE0C780u;
    static constexpr ::std::uintptr_t kRva_TryGetCustomDateTimeFormat = 0x1DE0D9D0u;
    static constexpr ::std::uintptr_t kRva_GetCustomDateTimeFormat = 0x1DE0EAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateRegionPolicyProvider_TypeDefinitionIndex = 8329u;
#pragma pack(push, 1)
class AgeGateRegionPolicyProvider : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicyProvider__u_u_c;
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* m_dicPolicyFactories; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicyProvider** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicyProvider**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateRegionPolicyProvider_TypeDefinitionIndex, 0x47AB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE0E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicyProvider* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DE0C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicyProvider* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicyProvider* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPolicy = ::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPolicy { static constexpr ::std::uintptr_t rva = 0x1DE0C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPolicy"; using Fn = Fn_GetPolicy; };
    ::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy* GetPolicy(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GETPOLICY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::AgeGateRegionPolicy* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GETPOLICY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetCustomDateTimeFormat = ::System::Boolean (*)(::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_TryGetCustomDateTimeFormat { static constexpr ::std::uintptr_t rva = 0x1DE0D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCustomDateTimeFormat"; using Fn = Fn_TryGetCustomDateTimeFormat; };
    static ::System::Boolean TryGetCustomDateTimeFormat(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_TRYGETCUSTOMDATETIMEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_TRYGETCUSTOMDATETIMEFORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomDateTimeFormat = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetCustomDateTimeFormat { static constexpr ::std::uintptr_t rva = 0x1DE0EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomDateTimeFormat"; using Fn = Fn_GetCustomDateTimeFormat; };
    static ::System::String* GetCustomDateTimeFormat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GETCUSTOMDATETIMEFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_AGEGATEREGIONPOLICYPROVIDER_GETCUSTOMDATETIMEFORMAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateRegionPolicyProvider) == 0x18, "AgeGateRegionPolicyProvider size mismatch");
static_assert(offsetof(AgeGateRegionPolicyProvider, m_dicPolicyFactories) == 0x10, "AgeGateRegionPolicyProvider.m_dicPolicyFactories offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass

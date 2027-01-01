#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDA81A0)
#define MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDA81B0)
#define MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_SHOWUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DDA8180)
#define MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_SHOWUSERAGREEMENT_OFFSET_2 UNITYSDK_OFFSET(0x1DDA8190)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct UserAgreementManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x283C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDA81A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDA81B0u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreement = 0x1DDA8180u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreement_2 = 0x1DDA8190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserAgreementManager_TypeDefinitionIndex = 9492u;
#pragma pack(push, 1)
class UserAgreementManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::UserAgreementManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::UserAgreementManager**>(::Il2CppClass::GetStaticFieldFromIndex(UserAgreementManager_TypeDefinitionIndex, 0x283C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDA81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDA81B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowUserAgreement = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DDA8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreement"; using Fn = Fn_ShowUserAgreement; };
    ::System::Void ShowUserAgreement(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_SHOWUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_SHOWUSERAGREEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowUserAgreement_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ShowUserAgreement_2 { static constexpr ::std::uintptr_t rva = 0x1DDA8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreement"; using Fn = Fn_ShowUserAgreement_2; };
    ::System::Void ShowUserAgreement_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_SHOWUSERAGREEMENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_USERAGREEMENTMANAGER_SHOWUSERAGREEMENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserAgreementManager) == 0x10, "UserAgreementManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD85DB0)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD85DC0)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD85810)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD85C30)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ReactivateAccountManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD85DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD85DC0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD85810u;
    static constexpr ::std::uintptr_t kRva_HIde = 0x1DD85C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReactivateAccountManager_TypeDefinitionIndex = 9411u;
#pragma pack(push, 1)
class ReactivateAccountManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::Win::ReactivateAccountManager__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::ReactivateAccountManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::ReactivateAccountManager**>(::Il2CppClass::GetStaticFieldFromIndex(ReactivateAccountManager_TypeDefinitionIndex, 0x1A100u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD85DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD85DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD85810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_SHOW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIde = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIde { static constexpr ::std::uintptr_t rva = 0x1DD85C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIde"; using Fn = Fn_HIde; };
    ::System::Void HIde(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNTMANAGER_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReactivateAccountManager) == 0x10, "ReactivateAccountManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

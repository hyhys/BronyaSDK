#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_ACCOUNTUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8DF70)
#define MIHOYO_SDK_WIN_ACCOUNTUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC8DF80)
#define MIHOYO_SDK_WIN_ACCOUNTUTIL_UPDATETHIRDPARTYICON_OFFSET UNITYSDK_OFFSET(0x1DC8DC10)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AccountUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ThirdPartyIconPaths = 0x19260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8DF70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC8DF80u;
    static constexpr ::std::uintptr_t kRva_UpdateThirdPartyIcon = 0x1DC8DC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountUtil_TypeDefinitionIndex = 9425u;
#pragma pack(push, 1)
class AccountUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::MiHoYo::SDK::AuthTicketThirdParty, ::System::String*>** StaticGet_ThirdPartyIconPaths() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::MiHoYo::SDK::AuthTicketThirdParty, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(AccountUtil_TypeDefinitionIndex, 0x19260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC8DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateThirdPartyIcon = ::System::Void (*)(::UnityEngine::UI::Image*, ::MiHoYo::SDK::AuthTicketThirdParty, const ::MethodInfo*);
    struct Hook_UpdateThirdPartyIcon { static constexpr ::std::uintptr_t rva = 0x1DC8DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateThirdPartyIcon"; using Fn = Fn_UpdateThirdPartyIcon; };
    static ::System::Void UpdateThirdPartyIcon(::UnityEngine::UI::Image* a1, ::MiHoYo::SDK::AuthTicketThirdParty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTUTIL_UPDATETHIRDPARTYICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Image*, ::MiHoYo::SDK::AuthTicketThirdParty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTUTIL_UPDATETHIRDPARTYICON_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountUtil) == 0x10, "AccountUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win

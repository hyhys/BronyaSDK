#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_STEAMDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB3260)
#define MIHOYO_SDK_STEAMDELEGATE_DEDUCT_OFFSET UNITYSDK_OFFSET(0x1DFB3200)

namespace MiHoYo::SDK {
namespace offsets {
struct SteamDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_RegisterCallback = 0x27770u;
    static constexpr ::std::uint32_t kStatic_GetSteamId = 0x27778u;
    static constexpr ::std::uint32_t kStatic_GetTicket = 0x27780u;
    static constexpr ::std::uint32_t kStatic_SetAppId = 0x27788u;
    static constexpr ::std::uint32_t kStatic_GetNickName = 0x27790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB3260u;
    static constexpr ::std::uintptr_t kRva_Deduct = 0x1DFB3200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SteamDelegate_TypeDefinitionIndex = 7748u;
#pragma pack(push, 1)
class SteamDelegate : public ::Il2CppObject {
public:
    using RegisterCallbackDelegate = ::MiHoYo::SDK::SteamDelegate__RegisterCallbackDelegate;
    using SetAppIdDelegate = ::MiHoYo::SDK::SteamDelegate__SetAppIdDelegate;
    using GetTicketDelegate = ::MiHoYo::SDK::SteamDelegate__GetTicketDelegate;
    using GetNickNameDelegate = ::MiHoYo::SDK::SteamDelegate__GetNickNameDelegate;
    using GetSteamIdDelegate = ::MiHoYo::SDK::SteamDelegate__GetSteamIdDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::SteamDelegate__RegisterCallbackDelegate** StaticGet_RegisterCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SteamDelegate__RegisterCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SteamDelegate_TypeDefinitionIndex, 0x27770u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SteamDelegate__GetSteamIdDelegate** StaticGet_GetSteamId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SteamDelegate__GetSteamIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SteamDelegate_TypeDefinitionIndex, 0x27778u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SteamDelegate__GetTicketDelegate** StaticGet_GetTicket() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SteamDelegate__GetTicketDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SteamDelegate_TypeDefinitionIndex, 0x27780u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SteamDelegate__SetAppIdDelegate** StaticGet_SetAppId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SteamDelegate__SetAppIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SteamDelegate_TypeDefinitionIndex, 0x27788u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SteamDelegate__GetNickNameDelegate** StaticGet_GetNickName() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SteamDelegate__GetNickNameDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(SteamDelegate_TypeDefinitionIndex, 0x27790u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STEAMDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STEAMDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Deduct = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Deduct { static constexpr ::std::uintptr_t rva = 0x1DFB3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deduct"; using Fn = Fn_Deduct; };
    static ::System::Void Deduct(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_STEAMDELEGATE_DEDUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_STEAMDELEGATE_DEDUCT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SteamDelegate) == 0x10, "SteamDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK

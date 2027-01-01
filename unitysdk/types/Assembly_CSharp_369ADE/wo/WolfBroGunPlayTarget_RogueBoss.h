#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget_Boss.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_CTOR_OFFSET UNITYSDK_OFFSET(0xF92EF80)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_ISHITTABLE_OFFSET UNITYSDK_OFFSET(0xF92E920)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_TICK_OFFSET UNITYSDK_OFFSET(0xF92E980)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_WAKEUP_OFFSET UNITYSDK_OFFSET(0xF92EB60)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_SLEEP_OFFSET UNITYSDK_OFFSET(0xF92EC80)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_RogueBoss_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71886u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableTimelineNameWhenSleep = 0x100u;
    static constexpr ::std::size_t kField_enableCustomStringWhenSleep = 0x108u;
    static constexpr ::std::size_t kField_OFJCAODMIIH = 0x110u;
    static constexpr ::std::size_t kField_BCJCDAFHJKO = 0x111u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92EF80u;
    static constexpr ::std::uintptr_t kRva_IsHittable = 0xF92E920u;
    static constexpr int kSlot_IsHittable = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF92E980u;
    static constexpr int kSlot_Tick = 7;
    static constexpr ::std::uintptr_t kRva_Wakeup = 0xF92EB60u;
    static constexpr ::std::uintptr_t kRva_Sleep_ = 0xF92EC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_RogueBoss_TypeDefinitionIndex = 71886u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_RogueBoss : public ::RPG::Client::WolfBroGunPlayTarget_Boss {
public:
    ::System::String* enableTimelineNameWhenSleep; // 0x100
    ::System::String* enableCustomStringWhenSleep; // 0x108
    ::System::Boolean OFJCAODMIIH; // 0x110
    ::System::Boolean BCJCDAFHJKO; // 0x111
    ::std::uint8_t _tail_pad_0x112[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHittable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHittable { static constexpr ::std::uintptr_t rva = 0xF92E920u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsHittable"; using Fn = Fn_IsHittable; };
    ::System::Boolean IsHittable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_ISHITTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_ISHITTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHittable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF92E980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Wakeup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Wakeup { static constexpr ::std::uintptr_t rva = 0xF92EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wakeup"; using Fn = Fn_Wakeup; };
    ::System::Void Wakeup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_WAKEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_WAKEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sleep_ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Sleep_ { static constexpr ::std::uintptr_t rva = 0xF92EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sleep"; using Fn = Fn_Sleep_; };
    ::System::Void Sleep_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_SLEEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_ROGUEBOSS_SLEEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_RogueBoss) == 0x118, "WolfBroGunPlayTarget_RogueBoss size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueBoss, enableTimelineNameWhenSleep) == 0x100, "WolfBroGunPlayTarget_RogueBoss.enableTimelineNameWhenSleep offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueBoss, enableCustomStringWhenSleep) == 0x108, "WolfBroGunPlayTarget_RogueBoss.enableCustomStringWhenSleep offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueBoss, OFJCAODMIIH) == 0x110, "WolfBroGunPlayTarget_RogueBoss.OFJCAODMIIH offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_RogueBoss, BCJCDAFHJKO) == 0x111, "WolfBroGunPlayTarget_RogueBoss.BCJCDAFHJKO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayTarget_CustomEvent__CustomEven.h"

#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF92CEE0)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_SHOWSCORE_OFFSET UNITYSDK_OFFSET(0xF92C840)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_JMFJILBEPBG_OFFSET UNITYSDK_OFFSET(0xF92CA50)
#define RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_HLFAPFCOBGJ_OFFSET UNITYSDK_OFFSET(0xF92CBE0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayTarget_CustomEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71878u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customString = 0xD8u;
    static constexpr ::std::size_t kField_eventMode = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF92CEE0u;
    static constexpr ::std::uintptr_t kRva_ShowScore = 0xF92C840u;
    static constexpr int kSlot_ShowScore = 13;
    static constexpr ::std::uintptr_t kRva_JMFJILBEPBG = 0xF92CA50u;
    static constexpr int kSlot_JMFJILBEPBG = 14;
    static constexpr ::std::uintptr_t kRva_HLFAPFCOBGJ = 0xF92CBE0u;
    static constexpr int kSlot_HLFAPFCOBGJ = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayTarget_CustomEvent_TypeDefinitionIndex = 71878u;
#pragma pack(push, 1)
class WolfBroGunPlayTarget_CustomEvent : public ::RPG::Client::WolfBroGunPlayTarget {
public:
    using CustomEventMode = ::RPG::Client::WolfBroGunPlayTarget_CustomEvent__CustomEventMode;
    ::System::String* customString; // 0xD8
    ::RPG::Client::WolfBroGunPlayTarget_CustomEvent__CustomEventMode eventMode; // 0xE0
    ::std::uint8_t _tail_pad_0xE4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF92CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowScore = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ShowScore { static constexpr ::std::uintptr_t rva = 0xF92C840u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ShowScore"; using Fn = Fn_ShowScore; };
    ::System::Void ShowScore(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_SHOWSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_SHOWSCORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowScore(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_JMFJILBEPBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMFJILBEPBG { static constexpr ::std::uintptr_t rva = 0xF92CA50u; static constexpr int slot = 14; static constexpr ::std::string_view name = "JMFJILBEPBG"; using Fn = Fn_JMFJILBEPBG; };
    ::System::Void JMFJILBEPBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_JMFJILBEPBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_JMFJILBEPBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFJILBEPBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_HLFAPFCOBGJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLFAPFCOBGJ { static constexpr ::std::uintptr_t rva = 0xF92CBE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HLFAPFCOBGJ"; using Fn = Fn_HLFAPFCOBGJ; };
    ::System::Void HLFAPFCOBGJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_HLFAPFCOBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYTARGET_CUSTOMEVENT_HLFAPFCOBGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HLFAPFCOBGJ(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayTarget_CustomEvent) == 0xE8, "WolfBroGunPlayTarget_CustomEvent size mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_CustomEvent, customString) == 0xD8, "WolfBroGunPlayTarget_CustomEvent.customString offset mismatch");
static_assert(offsetof(WolfBroGunPlayTarget_CustomEvent, eventMode) == 0xE0, "WolfBroGunPlayTarget_CustomEvent.eventMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

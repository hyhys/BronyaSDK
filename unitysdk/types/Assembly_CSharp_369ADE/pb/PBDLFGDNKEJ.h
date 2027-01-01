#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCBMADADMDJ.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PBDLFGDNKEJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F59E0)
#define PBDLFGDNKEJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0F5B10)
#define PBDLFGDNKEJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0F5C50)
#define PBDLFGDNKEJ_TICK_OFFSET UNITYSDK_OFFSET(0xD0F63B0)
#define PBDLFGDNKEJ_LLCDDOBNLBJ_OFFSET UNITYSDK_OFFSET(0xD0F66E0)
#define PBDLFGDNKEJ_IIECMNAACJI_OFFSET UNITYSDK_OFFSET(0xD0F6870)
#define PBDLFGDNKEJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD0F69D0)
#define PBDLFGDNKEJ_INAGMNKGMDE_OFFSET UNITYSDK_OFFSET(0xD0F6AF0)
#define PBDLFGDNKEJ_HNALGDBPDMB_OFFSET UNITYSDK_OFFSET(0xD0F62D0)
#define PBDLFGDNKEJ_NCDLAIAFBGP_OFFSET UNITYSDK_OFFSET(0xD0F6650)
#define PBDLFGDNKEJ_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xD0F6C30)

namespace offsets {
struct PBDLFGDNKEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54708u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_KANMJJLKMMI = 0x38u;
    static constexpr ::std::size_t kField_JFEJENBHBCO = 0x40u;
    static constexpr ::std::size_t kField_GEPFAIOOOGB = 0x48u;
    static constexpr ::std::size_t kField_IPFNHFDJKKL = 0x50u;
    static constexpr ::std::size_t kField_MGFPKGIOKEN = 0x58u;
    static constexpr ::std::size_t kField_BEDPGAOCOHG = 0x68u;
    static constexpr ::std::size_t kField_FNEJMBKLEIP = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F59E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0F5B10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0F5C50u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD0F63B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LLCDDOBNLBJ = 0xD0F66E0u;
    static constexpr ::std::uintptr_t kRva_IIECMNAACJI = 0xD0F6870u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD0F69D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_INAGMNKGMDE = 0xD0F6AF0u;
    static constexpr int kSlot_INAGMNKGMDE = 10;
    static constexpr ::std::uintptr_t kRva_HNALGDBPDMB = 0xD0F62D0u;
    static constexpr ::std::uintptr_t kRva_NCDLAIAFBGP = 0xD0F6650u;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xD0F6C30u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBDLFGDNKEJ_TypeDefinitionIndex = 54708u;
#pragma pack(push, 1)
class PBDLFGDNKEJ : public ::GCBMADADMDJ {
public:
    ::RPG::GameCore::AdvSetAIMoveTo* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* KANMJJLKMMI; // 0x38
    ::RPG::GameCore::ModifyAdventureCharacterRunSpeedRatio* JFEJENBHBCO; // 0x40
    ::FOOIINCDBFA* GEPFAIOOOGB; // 0x48
    ::BACCOPOCMPC* IPFNHFDJKKL; // 0x50
    ::UnityEngine::Quaternion MGFPKGIOKEN; // 0x58
    ::UnityEngine::Vector3 BEDPGAOCOHG; // 0x68
    ::System::Boolean FNEJMBKLEIP; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetAIMoveTo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F59E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetAIMoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetAIMoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0F5B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0F5C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD0F63B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LLCDDOBNLBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLCDDOBNLBJ { static constexpr ::std::uintptr_t rva = 0xD0F66E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCDDOBNLBJ"; using Fn = Fn_LLCDDOBNLBJ; };
    ::System::Void LLCDDOBNLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_LLCDDOBNLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_LLCDDOBNLBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IIECMNAACJI = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_IIECMNAACJI { static constexpr ::std::uintptr_t rva = 0xD0F6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIECMNAACJI"; using Fn = Fn_IIECMNAACJI; };
    ::System::Void IIECMNAACJI(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_IIECMNAACJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_IIECMNAACJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD0F69D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_INAGMNKGMDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INAGMNKGMDE { static constexpr ::std::uintptr_t rva = 0xD0F6AF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INAGMNKGMDE"; using Fn = Fn_INAGMNKGMDE; };
    ::System::Void INAGMNKGMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_INAGMNKGMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_INAGMNKGMDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_INAGMNKGMDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HNALGDBPDMB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNALGDBPDMB { static constexpr ::std::uintptr_t rva = 0xD0F62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNALGDBPDMB"; using Fn = Fn_HNALGDBPDMB; };
    ::System::Void HNALGDBPDMB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_HNALGDBPDMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_HNALGDBPDMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCDLAIAFBGP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NCDLAIAFBGP { static constexpr ::std::uintptr_t rva = 0xD0F6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCDLAIAFBGP"; using Fn = Fn_NCDLAIAFBGP; };
    ::System::Void NCDLAIAFBGP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_NCDLAIAFBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_NCDLAIAFBGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xD0F6C30u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBDLFGDNKEJ_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBDLFGDNKEJ_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBDLFGDNKEJ) == 0x78, "PBDLFGDNKEJ size mismatch");
static_assert(offsetof(PBDLFGDNKEJ, OFKGLJOAMLD) == 0x30, "PBDLFGDNKEJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PBDLFGDNKEJ, KANMJJLKMMI) == 0x38, "PBDLFGDNKEJ.KANMJJLKMMI offset mismatch");
static_assert(offsetof(PBDLFGDNKEJ, JFEJENBHBCO) == 0x40, "PBDLFGDNKEJ.JFEJENBHBCO offset mismatch");
static_assert(offsetof(PBDLFGDNKEJ, GEPFAIOOOGB) == 0x48, "PBDLFGDNKEJ.GEPFAIOOOGB offset mismatch");
static_assert(offsetof(PBDLFGDNKEJ, IPFNHFDJKKL) == 0x50, "PBDLFGDNKEJ.IPFNHFDJKKL offset mismatch");
static_assert(offsetof(PBDLFGDNKEJ, MGFPKGIOKEN) == 0x58, "PBDLFGDNKEJ.MGFPKGIOKEN offset mismatch");
static_assert(offsetof(PBDLFGDNKEJ, BEDPGAOCOHG) == 0x68, "PBDLFGDNKEJ.BEDPGAOCOHG offset mismatch");
static_assert(offsetof(PBDLFGDNKEJ, FNEJMBKLEIP) == 0x74, "PBDLFGDNKEJ.FNEJMBKLEIP offset mismatch");
UNITYSDK_DIAG_POP

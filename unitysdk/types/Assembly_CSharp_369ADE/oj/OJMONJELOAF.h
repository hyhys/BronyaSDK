#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rt/RtAIBehaviorState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rt/RtAIBehaviorStopReason.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OJMONJELOAF_CTOR_OFFSET UNITYSDK_OFFSET(0xCFB98F0)
#define OJMONJELOAF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCFB92C0)
#define OJMONJELOAF_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCFB9420)
#define OJMONJELOAF_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCFB9540)
#define OJMONJELOAF_CLEAR_OFFSET UNITYSDK_OFFSET(0xCFB96A0)
#define OJMONJELOAF_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCFB96F0)
#define OJMONJELOAF_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xCFB97C0)
#define OJMONJELOAF_LNNLMNBOPCB_OFFSET UNITYSDK_OFFSET(0xCFB9800)
#define OJMONJELOAF_BEMHFPJIJME_OFFSET UNITYSDK_OFFSET(0xCFB9840)
#define OJMONJELOAF_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xCFB9880)
#define OJMONJELOAF_CKGABGLKGAF_OFFSET UNITYSDK_OFFSET(0xCFB93C0)
#define OJMONJELOAF_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xCFB98D0)
#define OJMONJELOAF_ABLHOKMABJJ_OFFSET UNITYSDK_OFFSET(0xCFB98E0)

namespace offsets {
struct OJMONJELOAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56385u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFNCIGJGPFM = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x18u;
    static constexpr ::std::size_t kField_AINIOFKHNKO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFB98F0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCFB92C0u;
    static constexpr int kSlot_NPAFMEBNFOB = 6;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xCFB9420u;
    static constexpr int kSlot_HFKFNFKIEON = 7;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCFB9540u;
    static constexpr int kSlot_ABKBOGIGAEH = 8;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCFB96A0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCFB96F0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xCFB97C0u;
    static constexpr int kSlot_MGFLFCHMGPA = 11;
    static constexpr ::std::uintptr_t kRva_LNNLMNBOPCB = 0xCFB9800u;
    static constexpr int kSlot_LNNLMNBOPCB = 12;
    static constexpr ::std::uintptr_t kRva_BEMHFPJIJME = 0xCFB9840u;
    static constexpr int kSlot_BEMHFPJIJME = 13;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xCFB9880u;
    static constexpr int kSlot_LJOLGCNKIEH = 14;
    static constexpr ::std::uintptr_t kRva_CKGABGLKGAF = 0xCFB93C0u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xCFB98D0u;
    static constexpr int kSlot_BGDKFHEBDFJ = 4;
    static constexpr ::std::uintptr_t kRva_ABLHOKMABJJ = 0xCFB98E0u;
    static constexpr int kSlot_ABLHOKMABJJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJMONJELOAF_TypeDefinitionIndex = 56385u;
#pragma pack(push, 1)
class OJMONJELOAF : public ::Il2CppObject {
public:
    ::Il2CppObject* HFNCIGJGPFM; // 0x10
    ::RPG::GameCore::RtAIBehaviorState DLNIGFGLPLJ; // 0x18
    ::RPG::GameCore::RtAIBehaviorStopReason AINIOFKHNKO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFB98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCFB92C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, ::RPG::GameCore::RtAIBehaviorStopReason, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xCFB9420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(::RPG::GameCore::RtAIBehaviorStopReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtAIBehaviorStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_HFKFNFKIEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON(::RPG::GameCore::RtAIBehaviorStopReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCFB9540u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABKBOGIGAEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCFB96A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCFB96F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xCFB97C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LNNLMNBOPCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNNLMNBOPCB { static constexpr ::std::uintptr_t rva = 0xCFB9800u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LNNLMNBOPCB"; using Fn = Fn_LNNLMNBOPCB; };
    ::System::Void LNNLMNBOPCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_LNNLMNBOPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_LNNLMNBOPCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNNLMNBOPCB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BEMHFPJIJME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEMHFPJIJME { static constexpr ::std::uintptr_t rva = 0xCFB9840u; static constexpr int slot = 13; static constexpr ::std::string_view name = "BEMHFPJIJME"; using Fn = Fn_BEMHFPJIJME; };
    ::System::Void BEMHFPJIJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_BEMHFPJIJME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_BEMHFPJIJME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BEMHFPJIJME() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xCFB9880u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CKGABGLKGAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKGABGLKGAF { static constexpr ::std::uintptr_t rva = 0xCFB93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKGABGLKGAF"; using Fn = Fn_CKGABGLKGAF; };
    ::System::Void CKGABGLKGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_CKGABGLKGAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_CKGABGLKGAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::GameCore::RtAIBehaviorState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xCFB98D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::GameCore::RtAIBehaviorState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtAIBehaviorState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtAIBehaviorState CallVirtual_BGDKFHEBDFJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtAIBehaviorState>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABLHOKMABJJ = ::RPG::GameCore::RtAIBehaviorStopReason (*)(void*, const ::MethodInfo*);
    struct Hook_ABLHOKMABJJ { static constexpr ::std::uintptr_t rva = 0xCFB98E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABLHOKMABJJ"; using Fn = Fn_ABLHOKMABJJ; };
    ::RPG::GameCore::RtAIBehaviorStopReason ABLHOKMABJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMONJELOAF_ABLHOKMABJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtAIBehaviorStopReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMONJELOAF_ABLHOKMABJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtAIBehaviorStopReason CallVirtual_ABLHOKMABJJ() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtAIBehaviorStopReason>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJMONJELOAF) == 0x20, "OJMONJELOAF size mismatch");
static_assert(offsetof(OJMONJELOAF, HFNCIGJGPFM) == 0x10, "OJMONJELOAF.HFNCIGJGPFM offset mismatch");
static_assert(offsetof(OJMONJELOAF, DLNIGFGLPLJ) == 0x18, "OJMONJELOAF.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(OJMONJELOAF, AINIOFKHNKO) == 0x1C, "OJMONJELOAF.AINIOFKHNKO offset mismatch");
UNITYSDK_DIAG_POP

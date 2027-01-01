#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MFJMBIACNKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC937190)
#define MFJMBIACNKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC937CA0)
#define MFJMBIACNKJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC937FD0)
#define MFJMBIACNKJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC938300)
#define MFJMBIACNKJ_LOELLLLLOIM_OFFSET UNITYSDK_OFFSET(0xC938660)
#define MFJMBIACNKJ_TICK_OFFSET UNITYSDK_OFFSET(0xC938A40)
#define MFJMBIACNKJ_ODDLOFBPEEP_OFFSET UNITYSDK_OFFSET(0xC938CD0)
#define MFJMBIACNKJ_OICNIIBMFLK_OFFSET UNITYSDK_OFFSET(0xC9380F0)
#define MFJMBIACNKJ_IOJFGGFIKMH_OFFSET UNITYSDK_OFFSET(0xC938B30)
#define MFJMBIACNKJ_CIIONHJOEPE_OFFSET UNITYSDK_OFFSET(0xC938780)

namespace offsets {
struct MFJMBIACNKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54620u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCBFMMBINNM = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_IIOGGGKBBPA = 0x28u;
    static constexpr ::std::size_t kField_CHJAMLNAIOK = 0x30u;
    static constexpr ::std::size_t kField_CPPMELMICIG = 0x38u;
    static constexpr ::std::size_t kField_EEMOFHKBEBO = 0x40u;
    static constexpr ::std::size_t kField_LKNDEOKIEAK = 0x48u;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x50u;
    static constexpr ::std::size_t kField_EMCMCEEOIOI = 0x58u;
    static constexpr ::std::size_t kField_JABCHFIIFIC = 0x60u;
    static constexpr ::std::size_t kField_ACMDKOBBDNJ = 0x68u;
    static constexpr ::std::size_t kField_KGHMPFOLEHH = 0x70u;
    static constexpr ::std::size_t kField_LMCMCFHLJEJ = 0x78u;
    static constexpr ::std::size_t kField_JLODFHKOJEE = 0x80u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x88u;
    static constexpr ::std::size_t kField_GDHFPLIEMAK = 0x90u;
    static constexpr ::std::size_t kField_PBFOFLKCMKL = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC937190u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC937CA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC937FD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC938300u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_LOELLLLLOIM = 0xC938660u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC938A40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ODDLOFBPEEP = 0xC938CD0u;
    static constexpr ::std::uintptr_t kRva_OICNIIBMFLK = 0xC9380F0u;
    static constexpr ::std::uintptr_t kRva_IOJFGGFIKMH = 0xC938B30u;
    static constexpr ::std::uintptr_t kRva_CIIONHJOEPE = 0xC938780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFJMBIACNKJ_TypeDefinitionIndex = 54620u;
#pragma pack(push, 1)
class MFJMBIACNKJ : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* BCBFMMBINNM; // 0x18
    ::RPG::GameCore::AdvNPCChase* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::AdventureCharacterDataComponent* IIOGGGKBBPA; // 0x28
    ::GELIALJDFBL* CHJAMLNAIOK; // 0x30
    ::KNKPLOGICFO* CPPMELMICIG; // 0x38
    ::RPG::GameCore::AdventureCharacterController* EEMOFHKBEBO; // 0x40
    ::EFHJJIGLPDL* LKNDEOKIEAK; // 0x48
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x50
    ::GELIALJDFBL* EMCMCEEOIOI; // 0x58
    ::HJCOLAEIJFM* JABCHFIIFIC; // 0x60
    ::RPG::GameCore::NPCComponent* ACMDKOBBDNJ; // 0x68
    ::GELIALJDFBL* KGHMPFOLEHH; // 0x70
    ::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x78
    ::GELIALJDFBL* JLODFHKOJEE; // 0x80
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x88
    ::System::Boolean GDHFPLIEMAK; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Vector3 PBFOFLKCMKL; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCChase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC937190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNPCChase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCChase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC937CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC937FD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC938300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LOELLLLLOIM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LOELLLLLOIM { static constexpr ::std::uintptr_t rva = 0xC938660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOELLLLLOIM"; using Fn = Fn_LOELLLLLOIM; };
    ::System::Void LOELLLLLOIM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_LOELLLLLOIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_LOELLLLLOIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC938A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ODDLOFBPEEP = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ODDLOFBPEEP { static constexpr ::std::uintptr_t rva = 0xC938CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDLOFBPEEP"; using Fn = Fn_ODDLOFBPEEP; };
    ::UnityEngine::Vector3 ODDLOFBPEEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_ODDLOFBPEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_ODDLOFBPEEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OICNIIBMFLK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OICNIIBMFLK { static constexpr ::std::uintptr_t rva = 0xC9380F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICNIIBMFLK"; using Fn = Fn_OICNIIBMFLK; };
    ::System::Void OICNIIBMFLK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_OICNIIBMFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_OICNIIBMFLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOJFGGFIKMH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IOJFGGFIKMH { static constexpr ::std::uintptr_t rva = 0xC938B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJFGGFIKMH"; using Fn = Fn_IOJFGGFIKMH; };
    ::System::Boolean IOJFGGFIKMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_IOJFGGFIKMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_IOJFGGFIKMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIIONHJOEPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIIONHJOEPE { static constexpr ::std::uintptr_t rva = 0xC938780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIONHJOEPE"; using Fn = Fn_CIIONHJOEPE; };
    ::System::Void CIIONHJOEPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFJMBIACNKJ_CIIONHJOEPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFJMBIACNKJ_CIIONHJOEPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFJMBIACNKJ) == 0xA0, "MFJMBIACNKJ size mismatch");
static_assert(offsetof(MFJMBIACNKJ, BCBFMMBINNM) == 0x18, "MFJMBIACNKJ.BCBFMMBINNM offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, IGHAHBNLIJA) == 0x20, "MFJMBIACNKJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, IIOGGGKBBPA) == 0x28, "MFJMBIACNKJ.IIOGGGKBBPA offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, CHJAMLNAIOK) == 0x30, "MFJMBIACNKJ.CHJAMLNAIOK offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, CPPMELMICIG) == 0x38, "MFJMBIACNKJ.CPPMELMICIG offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, EEMOFHKBEBO) == 0x40, "MFJMBIACNKJ.EEMOFHKBEBO offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, LKNDEOKIEAK) == 0x48, "MFJMBIACNKJ.LKNDEOKIEAK offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, AGJDABDMMEH) == 0x50, "MFJMBIACNKJ.AGJDABDMMEH offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, EMCMCEEOIOI) == 0x58, "MFJMBIACNKJ.EMCMCEEOIOI offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, JABCHFIIFIC) == 0x60, "MFJMBIACNKJ.JABCHFIIFIC offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, ACMDKOBBDNJ) == 0x68, "MFJMBIACNKJ.ACMDKOBBDNJ offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, KGHMPFOLEHH) == 0x70, "MFJMBIACNKJ.KGHMPFOLEHH offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, LMCMCFHLJEJ) == 0x78, "MFJMBIACNKJ.LMCMCFHLJEJ offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, JLODFHKOJEE) == 0x80, "MFJMBIACNKJ.JLODFHKOJEE offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, DDDNLILNMKA) == 0x88, "MFJMBIACNKJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, GDHFPLIEMAK) == 0x90, "MFJMBIACNKJ.GDHFPLIEMAK offset mismatch");
static_assert(offsetof(MFJMBIACNKJ, PBFOFLKCMKL) == 0x94, "MFJMBIACNKJ.PBFOFLKCMKL offset mismatch");
UNITYSDK_DIAG_POP

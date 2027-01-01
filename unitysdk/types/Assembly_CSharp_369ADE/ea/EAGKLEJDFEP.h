#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EAGKLEJDFEP_CTOR_OFFSET UNITYSDK_OFFSET(0x14B04F30)
#define EAGKLEJDFEP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B05050)
#define EAGKLEJDFEP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x14B051B0)
#define EAGKLEJDFEP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x14B05530)
#define EAGKLEJDFEP_TICK_OFFSET UNITYSDK_OFFSET(0x14B05580)
#define EAGKLEJDFEP_CLKNPOMHPCF_OFFSET UNITYSDK_OFFSET(0x14B055E0)
#define EAGKLEJDFEP_LKNKJNDHHNN_OFFSET UNITYSDK_OFFSET(0x14B05710)
#define EAGKLEJDFEP_AIAJKKCBBPO_OFFSET UNITYSDK_OFFSET(0x14B05660)
#define EAGKLEJDFEP_KJMCDIBFDLG_OFFSET UNITYSDK_OFFSET(0x14B05790)
#define EAGKLEJDFEP_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0x14B057E0)

namespace offsets {
struct EAGKLEJDFEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55619u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBLNDEKFNNJ = 0x18u;
    static constexpr ::std::size_t kField_HBLGHOCOHAL = 0x20u;
    static constexpr ::std::size_t kField_FGFFJBEKHBO = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_BKCCFPHPIHM = 0x38u;
    static constexpr ::std::size_t kField_LNMOCNDILJN = 0x40u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x48u;
    static constexpr ::std::size_t kField_BHHFAIMDPCJ = 0x50u;
    static constexpr ::std::size_t kField_DNCPEJNPCBC = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B04F30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x14B05050u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x14B051B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x14B05530u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x14B05580u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CLKNPOMHPCF = 0x14B055E0u;
    static constexpr ::std::uintptr_t kRva_LKNKJNDHHNN = 0x14B05710u;
    static constexpr ::std::uintptr_t kRva_AIAJKKCBBPO = 0x14B05660u;
    static constexpr ::std::uintptr_t kRva_KJMCDIBFDLG = 0x14B05790u;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0x14B057E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAGKLEJDFEP_TypeDefinitionIndex = 55619u;
#pragma pack(push, 1)
class EAGKLEJDFEP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropComponent* GBLNDEKFNNJ; // 0x18
    ::KFELGAIGHAP* HBLGHOCOHAL; // 0x20
    ::KFELGAIGHAP* FGFFJBEKHBO; // 0x28
    ::RPG::GameCore::TakenMazePuzzleChallenge* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* BKCCFPHPIHM; // 0x38
    ::KFELGAIGHAP* LNMOCNDILJN; // 0x40
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x48
    ::KFELGAIGHAP* BHHFAIMDPCJ; // 0x50
    ::System::UInt32 DNCPEJNPCBC; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TakenMazePuzzleChallenge*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B04F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TakenMazePuzzleChallenge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TakenMazePuzzleChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x14B05050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x14B051B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x14B05530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x14B05580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CLKNPOMHPCF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLKNPOMHPCF { static constexpr ::std::uintptr_t rva = 0x14B055E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKNPOMHPCF"; using Fn = Fn_CLKNPOMHPCF; };
    ::System::Void CLKNPOMHPCF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_CLKNPOMHPCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_CLKNPOMHPCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKNKJNDHHNN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKNKJNDHHNN { static constexpr ::std::uintptr_t rva = 0x14B05710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKNKJNDHHNN"; using Fn = Fn_LKNKJNDHHNN; };
    ::System::Void LKNKJNDHHNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_LKNKJNDHHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_LKNKJNDHHNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIAJKKCBBPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIAJKKCBBPO { static constexpr ::std::uintptr_t rva = 0x14B05660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIAJKKCBBPO"; using Fn = Fn_AIAJKKCBBPO; };
    ::System::Void AIAJKKCBBPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_AIAJKKCBBPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_AIAJKKCBBPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMCDIBFDLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJMCDIBFDLG { static constexpr ::std::uintptr_t rva = 0x14B05790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMCDIBFDLG"; using Fn = Fn_KJMCDIBFDLG; };
    ::System::Void KJMCDIBFDLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_KJMCDIBFDLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_KJMCDIBFDLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0x14B057E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAGKLEJDFEP_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAGKLEJDFEP_NEKGALPLEOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAGKLEJDFEP) == 0x60, "EAGKLEJDFEP size mismatch");
static_assert(offsetof(EAGKLEJDFEP, GBLNDEKFNNJ) == 0x18, "EAGKLEJDFEP.GBLNDEKFNNJ offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, HBLGHOCOHAL) == 0x20, "EAGKLEJDFEP.HBLGHOCOHAL offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, FGFFJBEKHBO) == 0x28, "EAGKLEJDFEP.FGFFJBEKHBO offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, OFKGLJOAMLD) == 0x30, "EAGKLEJDFEP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, BKCCFPHPIHM) == 0x38, "EAGKLEJDFEP.BKCCFPHPIHM offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, LNMOCNDILJN) == 0x40, "EAGKLEJDFEP.LNMOCNDILJN offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, DDDNLILNMKA) == 0x48, "EAGKLEJDFEP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, BHHFAIMDPCJ) == 0x50, "EAGKLEJDFEP.BHHFAIMDPCJ offset mismatch");
static_assert(offsetof(EAGKLEJDFEP, DNCPEJNPCBC) == 0x58, "EAGKLEJDFEP.DNCPEJNPCBC offset mismatch");
UNITYSDK_DIAG_POP

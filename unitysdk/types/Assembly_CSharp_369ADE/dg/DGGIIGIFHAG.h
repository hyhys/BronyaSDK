#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DGGIIGIFHAG_CTOR_OFFSET UNITYSDK_OFFSET(0x10360050)
#define DGGIIGIFHAG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x10360060)
#define DGGIIGIFHAG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x103606D0)
#define DGGIIGIFHAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x10360810)
#define DGGIIGIFHAG_TICK_OFFSET UNITYSDK_OFFSET(0x10360850)
#define DGGIIGIFHAG_GBNKIKIIGBJ_OFFSET UNITYSDK_OFFSET(0x10360390)
#define DGGIIGIFHAG_KJFGIHFDLLD_OFFSET UNITYSDK_OFFSET(0x103601F0)
#define DGGIIGIFHAG_HENDLIGAPMF_OFFSET UNITYSDK_OFFSET(0x10360530)
#define DGGIIGIFHAG_LLOEFKGGEHA_OFFSET UNITYSDK_OFFSET(0x103608B0)
#define DGGIIGIFHAG_MNKFIGLKIGI_OFFSET UNITYSDK_OFFSET(0x10360920)
#define DGGIIGIFHAG_AAMNDDAFEHE_OFFSET UNITYSDK_OFFSET(0x10360990)

namespace offsets {
struct DGGIIGIFHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10360050u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x10360060u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x103606D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x10360810u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x10360850u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GBNKIKIIGBJ = 0x10360390u;
    static constexpr ::std::uintptr_t kRva_KJFGIHFDLLD = 0x103601F0u;
    static constexpr ::std::uintptr_t kRva_HENDLIGAPMF = 0x10360530u;
    static constexpr ::std::uintptr_t kRva_LLOEFKGGEHA = 0x103608B0u;
    static constexpr ::std::uintptr_t kRva_MNKFIGLKIGI = 0x10360920u;
    static constexpr ::std::uintptr_t kRva_AAMNDDAFEHE = 0x10360990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGIIGIFHAG_TypeDefinitionIndex = 60388u;
#pragma pack(push, 1)
class DGGIIGIFHAG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ChessRogueDoorInteraction* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChessRogueDoorInteraction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10360050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ChessRogueDoorInteraction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ChessRogueDoorInteraction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x10360060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x103606D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x10360810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x10360850u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GBNKIKIIGBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBNKIKIIGBJ { static constexpr ::std::uintptr_t rva = 0x10360390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNKIKIIGBJ"; using Fn = Fn_GBNKIKIIGBJ; };
    ::System::Void GBNKIKIIGBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_GBNKIKIIGBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_GBNKIKIIGBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJFGIHFDLLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJFGIHFDLLD { static constexpr ::std::uintptr_t rva = 0x103601F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJFGIHFDLLD"; using Fn = Fn_KJFGIHFDLLD; };
    ::System::Void KJFGIHFDLLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_KJFGIHFDLLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_KJFGIHFDLLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HENDLIGAPMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HENDLIGAPMF { static constexpr ::std::uintptr_t rva = 0x10360530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HENDLIGAPMF"; using Fn = Fn_HENDLIGAPMF; };
    ::System::Void HENDLIGAPMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_HENDLIGAPMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_HENDLIGAPMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLOEFKGGEHA = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLOEFKGGEHA { static constexpr ::std::uintptr_t rva = 0x103608B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOEFKGGEHA"; using Fn = Fn_LLOEFKGGEHA; };
    ::System::Void LLOEFKGGEHA(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_LLOEFKGGEHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_LLOEFKGGEHA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNKFIGLKIGI = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MNKFIGLKIGI { static constexpr ::std::uintptr_t rva = 0x10360920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKFIGLKIGI"; using Fn = Fn_MNKFIGLKIGI; };
    ::System::Void MNKFIGLKIGI(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_MNKFIGLKIGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_MNKFIGLKIGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAMNDDAFEHE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AAMNDDAFEHE { static constexpr ::std::uintptr_t rva = 0x10360990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAMNDDAFEHE"; using Fn = Fn_AAMNDDAFEHE; };
    ::System::Void AAMNDDAFEHE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGIIGIFHAG_AAMNDDAFEHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGIIGIFHAG_AAMNDDAFEHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGIIGIFHAG) == 0x28, "DGGIIGIFHAG size mismatch");
static_assert(offsetof(DGGIIGIFHAG, DDDNLILNMKA) == 0x18, "DGGIIGIFHAG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DGGIIGIFHAG, OFKGLJOAMLD) == 0x20, "DGGIIGIFHAG.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP

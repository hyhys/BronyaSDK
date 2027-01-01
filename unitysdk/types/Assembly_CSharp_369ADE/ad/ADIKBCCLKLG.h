#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ADIKBCCLKLG_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF34B0)
#define ADIKBCCLKLG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAF3540)
#define ADIKBCCLKLG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBAF3EC0)
#define ADIKBCCLKLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAF3F10)
#define ADIKBCCLKLG_TICK_OFFSET UNITYSDK_OFFSET(0xBAF3FE0)
#define ADIKBCCLKLG_DOKOMMCBAIH_OFFSET UNITYSDK_OFFSET(0xBAF4310)

namespace offsets {
struct ADIKBCCLKLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61042u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKMKMCAOLOG = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_NJIDIFMBIOC = 0x28u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_GGEAIODCDFK = 0x40u;
    static constexpr ::std::size_t kField_PAIHBMIGDIO = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAF34B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBAF3540u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBAF3EC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAF3F10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBAF3FE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DOKOMMCBAIH = 0xBAF4310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADIKBCCLKLG_TypeDefinitionIndex = 61042u;
#pragma pack(push, 1)
class ADIKBCCLKLG : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* CKMKMCAOLOG; // 0x18
    ::RPG::GameCore::ShowEnvBuffDialog* OFKGLJOAMLD; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* NJIDIFMBIOC; // 0x28
    ::RPG::Client::UIController* CPIIOIPAAKK; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::RPG::Client::TextID GGEAIODCDFK; // 0x40
    ::System::Boolean PAIHBMIGDIO; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEnvBuffDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAF34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowEnvBuffDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIKBCCLKLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowEnvBuffDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIKBCCLKLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBAF3540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIKBCCLKLG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIKBCCLKLG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBAF3EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIKBCCLKLG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIKBCCLKLG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAF3F10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIKBCCLKLG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIKBCCLKLG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBAF3FE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIKBCCLKLG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIKBCCLKLG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DOKOMMCBAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOKOMMCBAIH { static constexpr ::std::uintptr_t rva = 0xBAF4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKOMMCBAIH"; using Fn = Fn_DOKOMMCBAIH; };
    ::System::Void DOKOMMCBAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADIKBCCLKLG_DOKOMMCBAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADIKBCCLKLG_DOKOMMCBAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADIKBCCLKLG) == 0x58, "ADIKBCCLKLG size mismatch");
static_assert(offsetof(ADIKBCCLKLG, CKMKMCAOLOG) == 0x18, "ADIKBCCLKLG.CKMKMCAOLOG offset mismatch");
static_assert(offsetof(ADIKBCCLKLG, OFKGLJOAMLD) == 0x20, "ADIKBCCLKLG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ADIKBCCLKLG, NJIDIFMBIOC) == 0x28, "ADIKBCCLKLG.NJIDIFMBIOC offset mismatch");
static_assert(offsetof(ADIKBCCLKLG, CPIIOIPAAKK) == 0x30, "ADIKBCCLKLG.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(ADIKBCCLKLG, DDDNLILNMKA) == 0x38, "ADIKBCCLKLG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ADIKBCCLKLG, GGEAIODCDFK) == 0x40, "ADIKBCCLKLG.GGEAIODCDFK offset mismatch");
static_assert(offsetof(ADIKBCCLKLG, PAIHBMIGDIO) == 0x50, "ADIKBCCLKLG.PAIHBMIGDIO offset mismatch");
UNITYSDK_DIAG_POP

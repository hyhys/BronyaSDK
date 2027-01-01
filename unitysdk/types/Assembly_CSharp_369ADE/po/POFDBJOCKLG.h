#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define POFDBJOCKLG_CTOR_OFFSET UNITYSDK_OFFSET(0xD4BD7F0)
#define POFDBJOCKLG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4BDA30)
#define POFDBJOCKLG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4BDA70)
#define POFDBJOCKLG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4BE380)
#define POFDBJOCKLG_TICK_OFFSET UNITYSDK_OFFSET(0xD4BE3D0)

namespace offsets {
struct POFDBJOCKLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57602u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_GHPNFDDOJML = 0x28u;
    static constexpr ::std::size_t kField_PEBBMAFBICA = 0x30u;
    static constexpr ::std::size_t kField_PGFABOACJBK = 0x34u;
    static constexpr ::std::size_t kField_EONNKGEFNOD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4BD7F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4BDA30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4BDA70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4BE380u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4BE3D0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POFDBJOCKLG_TypeDefinitionIndex = 57602u;
#pragma pack(push, 1)
class POFDBJOCKLG : public ::GELIALJDFBL {
public:
    using EGMCIBNPHBC = ::POFDBJOCKLG__EGMCIBNPHBC;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::RefreshQingQueEnergyBarState* OFKGLJOAMLD; // 0x20
    ::Il2CppArray<::POFDBJOCKLG__EGMCIBNPHBC>* GHPNFDDOJML; // 0x28
    ::RPG::GameCore::StringHash PEBBMAFBICA; // 0x30
    ::RPG::GameCore::StringHash PGFABOACJBK; // 0x34
    ::RPG::GameCore::StringHash EONNKGEFNOD; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RefreshQingQueEnergyBarState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4BD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RefreshQingQueEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFDBJOCKLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RefreshQingQueEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFDBJOCKLG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4BDA30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFDBJOCKLG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFDBJOCKLG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4BDA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFDBJOCKLG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFDBJOCKLG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4BE380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFDBJOCKLG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFDBJOCKLG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4BE3D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POFDBJOCKLG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POFDBJOCKLG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POFDBJOCKLG) == 0x40, "POFDBJOCKLG size mismatch");
static_assert(offsetof(POFDBJOCKLG, DDDNLILNMKA) == 0x18, "POFDBJOCKLG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(POFDBJOCKLG, OFKGLJOAMLD) == 0x20, "POFDBJOCKLG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(POFDBJOCKLG, GHPNFDDOJML) == 0x28, "POFDBJOCKLG.GHPNFDDOJML offset mismatch");
static_assert(offsetof(POFDBJOCKLG, PEBBMAFBICA) == 0x30, "POFDBJOCKLG.PEBBMAFBICA offset mismatch");
static_assert(offsetof(POFDBJOCKLG, PGFABOACJBK) == 0x34, "POFDBJOCKLG.PGFABOACJBK offset mismatch");
static_assert(offsetof(POFDBJOCKLG, EONNKGEFNOD) == 0x38, "POFDBJOCKLG.EONNKGEFNOD offset mismatch");
UNITYSDK_DIAG_POP

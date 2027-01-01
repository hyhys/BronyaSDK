#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gc/GCBMADADMDJ.h"

#define FLLBPOLGJDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x172A0410)
#define FLLBPOLGJDJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172A0430)
#define FLLBPOLGJDJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172A05B0)
#define FLLBPOLGJDJ_TICK_OFFSET UNITYSDK_OFFSET(0x172A1440)
#define FLLBPOLGJDJ_LFIAICPGIPJ_OFFSET UNITYSDK_OFFSET(0x172A11A0)
#define FLLBPOLGJDJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x172A1590)
#define FLLBPOLGJDJ_INAGMNKGMDE_OFFSET UNITYSDK_OFFSET(0x172A1660)
#define FLLBPOLGJDJ_MHHDKCPGOJI_OFFSET UNITYSDK_OFFSET(0x172A0FF0)
#define FLLBPOLGJDJ_FNJJAALEDCJ_OFFSET UNITYSDK_OFFSET(0x172A1780)
#define FLLBPOLGJDJ_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0x172A1850)

namespace offsets {
struct FLLBPOLGJDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54705u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFOFDNOJILO = 0x30u;
    static constexpr ::std::size_t kField_FLANFCPMIPC = 0x38u;
    static constexpr ::std::size_t kField_JIJMEHFEANC = 0x40u;
    static constexpr ::std::size_t kField_IPFNHFDJKKL = 0x48u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x50u;
    static constexpr ::std::size_t kField_ANEENHPKAIM = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A0410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172A0430u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172A05B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x172A1440u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LFIAICPGIPJ = 0x172A11A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x172A1590u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_INAGMNKGMDE = 0x172A1660u;
    static constexpr int kSlot_INAGMNKGMDE = 10;
    static constexpr ::std::uintptr_t kRva_MHHDKCPGOJI = 0x172A0FF0u;
    static constexpr ::std::uintptr_t kRva_FNJJAALEDCJ = 0x172A1780u;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0x172A1850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLLBPOLGJDJ_TypeDefinitionIndex = 54705u;
#pragma pack(push, 1)
class FLLBPOLGJDJ : public ::GCBMADADMDJ {
public:
    ::System::String* KFOFDNOJILO; // 0x30
    ::LNHDPDCGLAG* FLANFCPMIPC; // 0x38
    ::System::String* JIJMEHFEANC; // 0x40
    ::BACCOPOCMPC* IPFNHFDJKKL; // 0x48
    ::RPG::GameCore::AdvSetAIFollow* OFKGLJOAMLD; // 0x50
    ::System::UInt32 ANEENHPKAIM; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetAIFollow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvSetAIFollow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvSetAIFollow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172A0430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172A05B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x172A1440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LFIAICPGIPJ = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LFIAICPGIPJ { static constexpr ::std::uintptr_t rva = 0x172A11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFIAICPGIPJ"; using Fn = Fn_LFIAICPGIPJ; };
    ::RPG::GameCore::GameEntity* LFIAICPGIPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_LFIAICPGIPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_LFIAICPGIPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x172A1590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_INAGMNKGMDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INAGMNKGMDE { static constexpr ::std::uintptr_t rva = 0x172A1660u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INAGMNKGMDE"; using Fn = Fn_INAGMNKGMDE; };
    ::System::Void INAGMNKGMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_INAGMNKGMDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_INAGMNKGMDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_INAGMNKGMDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MHHDKCPGOJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MHHDKCPGOJI { static constexpr ::std::uintptr_t rva = 0x172A0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHDKCPGOJI"; using Fn = Fn_MHHDKCPGOJI; };
    ::System::Void MHHDKCPGOJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_MHHDKCPGOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_MHHDKCPGOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNJJAALEDCJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FNJJAALEDCJ { static constexpr ::std::uintptr_t rva = 0x172A1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJJAALEDCJ"; using Fn = Fn_FNJJAALEDCJ; };
    ::System::Void FNJJAALEDCJ(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_FNJJAALEDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_FNJJAALEDCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0x172A1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLLBPOLGJDJ_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLLBPOLGJDJ_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLLBPOLGJDJ) == 0x60, "FLLBPOLGJDJ size mismatch");
static_assert(offsetof(FLLBPOLGJDJ, KFOFDNOJILO) == 0x30, "FLLBPOLGJDJ.KFOFDNOJILO offset mismatch");
static_assert(offsetof(FLLBPOLGJDJ, FLANFCPMIPC) == 0x38, "FLLBPOLGJDJ.FLANFCPMIPC offset mismatch");
static_assert(offsetof(FLLBPOLGJDJ, JIJMEHFEANC) == 0x40, "FLLBPOLGJDJ.JIJMEHFEANC offset mismatch");
static_assert(offsetof(FLLBPOLGJDJ, IPFNHFDJKKL) == 0x48, "FLLBPOLGJDJ.IPFNHFDJKKL offset mismatch");
static_assert(offsetof(FLLBPOLGJDJ, OFKGLJOAMLD) == 0x50, "FLLBPOLGJDJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FLLBPOLGJDJ, ANEENHPKAIM) == 0x58, "FLLBPOLGJDJ.ANEENHPKAIM offset mismatch");
UNITYSDK_DIAG_POP

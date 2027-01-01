#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNDMEPGNPFO_CTOR_OFFSET UNITYSDK_OFFSET(0xC4D6C50)
#define KNDMEPGNPFO_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC4D6F70)
#define KNDMEPGNPFO_CREATETRIGGER_OFFSET UNITYSDK_OFFSET(0xC4D7050)
#define KNDMEPGNPFO_REMOVETRIGGER_OFFSET UNITYSDK_OFFSET(0xC4D7220)
#define KNDMEPGNPFO_DEPLOYCHEST_OFFSET UNITYSDK_OFFSET(0xC4D72E0)
#define KNDMEPGNPFO_SOLVESETSTATE_OFFSET UNITYSDK_OFFSET(0xC4D7380)
#define KNDMEPGNPFO_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC4D73E0)
#define KNDMEPGNPFO_EJJIKPGGIPA_OFFSET UNITYSDK_OFFSET(0xC4D77A0)
#define KNDMEPGNPFO_NAOCJCCLFCJ_OFFSET UNITYSDK_OFFSET(0xC4D7B30)

namespace offsets {
struct KNDMEPGNPFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80326u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGGKABMNGMN = 0x40u;
    static constexpr ::std::size_t kField_INHFIMENLND = 0x48u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x50u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x58u;
    static constexpr ::std::size_t kField_NHADOMDPGAL = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4D6C50u;
    static constexpr ::std::uintptr_t kRva_m_TearDown = 0xC4D6F70u;
    static constexpr int kSlot_m_TearDown = 8;
    static constexpr ::std::uintptr_t kRva_m_CreateTrigger = 0xC4D7050u;
    static constexpr int kSlot_m_CreateTrigger = 10;
    static constexpr ::std::uintptr_t kRva_m_RemoveTrigger = 0xC4D7220u;
    static constexpr int kSlot_m_RemoveTrigger = 11;
    static constexpr ::std::uintptr_t kRva_m_DeployChest = 0xC4D72E0u;
    static constexpr int kSlot_m_DeployChest = 9;
    static constexpr ::std::uintptr_t kRva_m_SolveSetState = 0xC4D7380u;
    static constexpr int kSlot_m_SolveSetState = 12;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC4D73E0u;
    static constexpr int kSlot_Execute = 7;
    static constexpr ::std::uintptr_t kRva_EJJIKPGGIPA = 0xC4D77A0u;
    static constexpr ::std::uintptr_t kRva_NAOCJCCLFCJ = 0xC4D7B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNDMEPGNPFO_TypeDefinitionIndex = 80326u;
#pragma pack(push, 1)
class KNDMEPGNPFO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x30];
    ::Il2CppObject* MGGKABMNGMN; // 0x40
    ::Il2CppDictionary<::INMMPMDELKE*, ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelAnimalAttachBillboardData*>* INHFIMENLND; // 0x48
    ::BABNOKHOBCF* FKINCGODJEP; // 0x50
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x58
    ::System::Int32 NHADOMDPGAL; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4D6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TearDown { static constexpr ::std::uintptr_t rva = 0xC4D6F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_TearDown"; using Fn = Fn_m_TearDown; };
    ::System::Void m_TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_CreateTrigger = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_CreateTrigger { static constexpr ::std::uintptr_t rva = 0xC4D7050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_CreateTrigger"; using Fn = Fn_m_CreateTrigger; };
    ::System::Void m_CreateTrigger(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_CREATETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_CREATETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CreateTrigger(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_RemoveTrigger = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_RemoveTrigger { static constexpr ::std::uintptr_t rva = 0xC4D7220u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_RemoveTrigger"; using Fn = Fn_m_RemoveTrigger; };
    ::System::Void m_RemoveTrigger(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_REMOVETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_REMOVETRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RemoveTrigger(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_m_DeployChest = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_DeployChest { static constexpr ::std::uintptr_t rva = 0xC4D72E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_DeployChest"; using Fn = Fn_m_DeployChest; };
    ::System::Void m_DeployChest(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_DEPLOYCHEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_DEPLOYCHEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DeployChest(::INMMPMDELKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SolveSetState = ::System::Void (*)(void*, ::INMMPMDELKE*, ::RPG::GameCore::FiveDimChestState, const ::MethodInfo*);
    struct Hook_m_SolveSetState { static constexpr ::std::uintptr_t rva = 0xC4D7380u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SolveSetState"; using Fn = Fn_m_SolveSetState; };
    ::System::Void m_SolveSetState(::INMMPMDELKE* a1, ::RPG::GameCore::FiveDimChestState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_SOLVESETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::RPG::GameCore::FiveDimChestState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_SOLVESETSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SolveSetState(::INMMPMDELKE* a1, ::RPG::GameCore::FiveDimChestState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC4D73E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EJJIKPGGIPA = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_EJJIKPGGIPA { static constexpr ::std::uintptr_t rva = 0xC4D77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJIKPGGIPA"; using Fn = Fn_EJJIKPGGIPA; };
    ::System::Void EJJIKPGGIPA(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_EJJIKPGGIPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_EJJIKPGGIPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAOCJCCLFCJ = ::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_NAOCJCCLFCJ { static constexpr ::std::uintptr_t rva = 0xC4D7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAOCJCCLFCJ"; using Fn = Fn_NAOCJCCLFCJ; };
    ::System::Void NAOCJCCLFCJ(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDMEPGNPFO_NAOCJCCLFCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDMEPGNPFO_NAOCJCCLFCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNDMEPGNPFO) == 0x68, "KNDMEPGNPFO size mismatch");
static_assert(offsetof(KNDMEPGNPFO, MGGKABMNGMN) == 0x40, "KNDMEPGNPFO.MGGKABMNGMN offset mismatch");
static_assert(offsetof(KNDMEPGNPFO, INHFIMENLND) == 0x48, "KNDMEPGNPFO.INHFIMENLND offset mismatch");
static_assert(offsetof(KNDMEPGNPFO, FKINCGODJEP) == 0x50, "KNDMEPGNPFO.FKINCGODJEP offset mismatch");
static_assert(offsetof(KNDMEPGNPFO, PDENFEFCAGN) == 0x58, "KNDMEPGNPFO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(KNDMEPGNPFO, NHADOMDPGAL) == 0x60, "KNDMEPGNPFO.NHADOMDPGAL offset mismatch");
UNITYSDK_DIAG_POP

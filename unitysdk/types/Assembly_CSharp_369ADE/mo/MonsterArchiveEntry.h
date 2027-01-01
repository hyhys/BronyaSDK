#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseArchiveEntry.h"

#define RPG_CLIENT_MONSTERARCHIVEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xECC1380)
#define RPG_CLIENT_MONSTERARCHIVEENTRY_RESET_OFFSET UNITYSDK_OFFSET(0xECC1410)
#define RPG_CLIENT_MONSTERARCHIVEENTRY_COMPARETO_OFFSET UNITYSDK_OFFSET(0xECC1490)
#define RPG_CLIENT_MONSTERARCHIVEENTRY_SETDISPLAYMONSTERID_OFFSET UNITYSDK_OFFSET(0xECC13C0)
#define RPG_CLIENT_MONSTERARCHIVEENTRY_INITPHASEDATA_OFFSET UNITYSDK_OFFSET(0xECC1770)
#define RPG_CLIENT_MONSTERARCHIVEENTRY_GET_ROW_OFFSET UNITYSDK_OFFSET(0xECC0BB0)
#define RPG_CLIENT_MONSTERARCHIVEENTRY_GET_SORTID_OFFSET UNITYSDK_OFFSET(0xECC1A50)
#define RPG_CLIENT_MONSTERARCHIVEENTRY_GET_MONSTERPHASES_OFFSET UNITYSDK_OFFSET(0xECC1B00)

namespace RPG::Client {
namespace offsets {
struct MonsterArchiveEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65020u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OwnerArchiveData = 0x20u;
    static constexpr ::std::size_t kField_m_MonsterPhases = 0x28u;
    static constexpr ::std::size_t kField_m_Row = 0x30u;
    static constexpr ::std::size_t kField_KillCount = 0x38u;
    static constexpr ::std::size_t kField_m_RealMonsterID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC1380u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xECC1410u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xECC1490u;
    static constexpr int kSlot_CompareTo = 8;
    static constexpr ::std::uintptr_t kRva_SetDisplayMonsterID = 0xECC13C0u;
    static constexpr ::std::uintptr_t kRva_m_InitPhaseData = 0xECC1770u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xECC0BB0u;
    static constexpr ::std::uintptr_t kRva_get_SortID = 0xECC1A50u;
    static constexpr int kSlot_get_SortID = 10;
    static constexpr ::std::uintptr_t kRva_get_MonsterPhases = 0xECC1B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterArchiveEntry_TypeDefinitionIndex = 65020u;
#pragma pack(push, 1)
class MonsterArchiveEntry : public ::RPG::Client::BaseArchiveEntry {
public:
    ::RPG::Client::MonsterArchiveData* OwnerArchiveData; // 0x20
    ::Il2CppList<::RPG::Client::ArchiveMonsterPhaseData*>* m_MonsterPhases; // 0x28
    ::RPG::GameCore::MonsterTemplateRow* m_Row; // 0x30
    ::System::UInt32 KillCount; // 0x38
    ::System::UInt32 m_RealMonsterID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC1380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xECC1410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xECC1490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::BaseArchiveEntry* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::BaseArchiveEntry*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::BaseArchiveEntry* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SetDisplayMonsterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDisplayMonsterID { static constexpr ::std::uintptr_t rva = 0xECC13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisplayMonsterID"; using Fn = Fn_SetDisplayMonsterID; };
    ::System::Void SetDisplayMonsterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_SETDISPLAYMONSTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_SETDISPLAYMONSTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPhaseData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPhaseData { static constexpr ::std::uintptr_t rva = 0xECC1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPhaseData"; using Fn = Fn_m_InitPhaseData; };
    ::System::Void m_InitPhaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_INITPHASEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_INITPHASEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xECC0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::MonsterTemplateRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortID { static constexpr ::std::uintptr_t rva = 0xECC1A50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_SortID"; using Fn = Fn_get_SortID; };
    ::System::Int32 get_SortID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_GET_SORTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_GET_SORTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SortID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MonsterPhases = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterPhases { static constexpr ::std::uintptr_t rva = 0xECC1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterPhases"; using Fn = Fn_get_MonsterPhases; };
    ::Il2CppObject* get_MonsterPhases(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEENTRY_GET_MONSTERPHASES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEENTRY_GET_MONSTERPHASES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterArchiveEntry) == 0x40, "MonsterArchiveEntry size mismatch");
static_assert(offsetof(MonsterArchiveEntry, OwnerArchiveData) == 0x20, "MonsterArchiveEntry.OwnerArchiveData offset mismatch");
static_assert(offsetof(MonsterArchiveEntry, m_MonsterPhases) == 0x28, "MonsterArchiveEntry.m_MonsterPhases offset mismatch");
static_assert(offsetof(MonsterArchiveEntry, m_Row) == 0x30, "MonsterArchiveEntry.m_Row offset mismatch");
static_assert(offsetof(MonsterArchiveEntry, KillCount) == 0x38, "MonsterArchiveEntry.KillCount offset mismatch");
static_assert(offsetof(MonsterArchiveEntry, m_RealMonsterID) == 0x3C, "MonsterArchiveEntry.m_RealMonsterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

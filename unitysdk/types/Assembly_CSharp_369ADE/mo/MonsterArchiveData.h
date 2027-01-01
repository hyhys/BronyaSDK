#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ar/ArchiveData.h"

#define RPG_CLIENT_MONSTERARCHIVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC0620)
#define RPG_CLIENT_MONSTERARCHIVEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xECC0970)
#define RPG_CLIENT_MONSTERARCHIVEDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xECC0C20)
#define RPG_CLIENT_MONSTERARCHIVEDATA_GETMONSTERARCHIVEENTRIESBYCAMPID_OFFSET UNITYSDK_OFFSET(0xECC0E70)
#define RPG_CLIENT_MONSTERARCHIVEDATA_GETALLMONSTERCAMPID_OFFSET UNITYSDK_OFFSET(0xECC1100)
#define RPG_CLIENT_MONSTERARCHIVEDATA_ISCAMPCONTAINUNLOCKMONSTER_OFFSET UNITYSDK_OFFSET(0xECC1220)
#define RPG_CLIENT_MONSTERARCHIVEDATA_CAMPCOMPARE_OFFSET UNITYSDK_OFFSET(0xECC1280)
#define RPG_CLIENT_MONSTERARCHIVEDATA_INITALLMONSTERENTRIES_OFFSET UNITYSDK_OFFSET(0xECC0680)

namespace RPG::Client {
namespace offsets {
struct MonsterArchiveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65021u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllMonsterCampIDSet = 0x30u;
    static constexpr ::std::size_t kField_m_AllContainUnlockMonsterCampIDSet = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC0620u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xECC0970u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xECC0C20u;
    static constexpr int kSlot_Refresh = 5;
    static constexpr ::std::uintptr_t kRva_GetMonsterArchiveEntriesByCampID = 0xECC0E70u;
    static constexpr ::std::uintptr_t kRva_GetAllMonsterCampID = 0xECC1100u;
    static constexpr ::std::uintptr_t kRva_IsCampContainUnlockMonster = 0xECC1220u;
    static constexpr ::std::uintptr_t kRva_CampCompare = 0xECC1280u;
    static constexpr ::std::uintptr_t kRva_m_InitAllMonsterEntries = 0xECC0680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterArchiveData_TypeDefinitionIndex = 65021u;
#pragma pack(push, 1)
class MonsterArchiveData : public ::RPG::Client::ArchiveData {
public:
    ::Il2CppObject* m_AllMonsterCampIDSet; // 0x30
    ::Il2CppObject* m_AllContainUnlockMonsterCampIDSet; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xECC0970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xECC0C20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::OIDOOKMAEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIDOOKMAEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Refresh(::OIDOOKMAEKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetMonsterArchiveEntriesByCampID = ::Il2CppList<::RPG::Client::MonsterArchiveEntry*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMonsterArchiveEntriesByCampID { static constexpr ::std::uintptr_t rva = 0xECC0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterArchiveEntriesByCampID"; using Fn = Fn_GetMonsterArchiveEntriesByCampID; };
    ::Il2CppList<::RPG::Client::MonsterArchiveEntry*>* GetMonsterArchiveEntriesByCampID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_GETMONSTERARCHIVEENTRIESBYCAMPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterArchiveEntry*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_GETMONSTERARCHIVEENTRIESBYCAMPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllMonsterCampID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllMonsterCampID { static constexpr ::std::uintptr_t rva = 0xECC1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllMonsterCampID"; using Fn = Fn_GetAllMonsterCampID; };
    ::Il2CppList<::System::UInt32>* GetAllMonsterCampID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_GETALLMONSTERCAMPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_GETALLMONSTERCAMPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCampContainUnlockMonster = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCampContainUnlockMonster { static constexpr ::std::uintptr_t rva = 0xECC1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCampContainUnlockMonster"; using Fn = Fn_IsCampContainUnlockMonster; };
    ::System::Boolean IsCampContainUnlockMonster(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_ISCAMPCONTAINUNLOCKMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_ISCAMPCONTAINUNLOCKMONSTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CampCompare = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CampCompare { static constexpr ::std::uintptr_t rva = 0xECC1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CampCompare"; using Fn = Fn_CampCompare; };
    ::System::Int32 CampCompare(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_CAMPCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_CAMPCOMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitAllMonsterEntries = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllMonsterEntries { static constexpr ::std::uintptr_t rva = 0xECC0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllMonsterEntries"; using Fn = Fn_m_InitAllMonsterEntries; };
    ::System::Void m_InitAllMonsterEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERARCHIVEDATA_INITALLMONSTERENTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERARCHIVEDATA_INITALLMONSTERENTRIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterArchiveData) == 0x40, "MonsterArchiveData size mismatch");
static_assert(offsetof(MonsterArchiveData, m_AllMonsterCampIDSet) == 0x30, "MonsterArchiveData.m_AllMonsterCampIDSet offset mismatch");
static_assert(offsetof(MonsterArchiveData, m_AllContainUnlockMonsterCampIDSet) == 0x38, "MonsterArchiveData.m_AllContainUnlockMonsterCampIDSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

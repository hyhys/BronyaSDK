#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_CTOR_OFFSET UNITYSDK_OFFSET(0xF7848E0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_CREATEBYSERVERGRIDDATA_OFFSET UNITYSDK_OFFSET(0xF784790)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_SYNC_OFFSET UNITYSDK_OFFSET(0xF784920)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_CANSYNC_OFFSET UNITYSDK_OFFSET(0xF7853A0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_SYNCBUFF_OFFSET UNITYSDK_OFFSET(0xF7849E0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF785570)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDTYPE_OFFSET UNITYSDK_OFFSET(0xF785440)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDINDEX_OFFSET UNITYSDK_OFFSET(0xF7855E0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_GRIDINDEX_OFFSET UNITYSDK_OFFSET(0xF7855F0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDPARAM_OFFSET UNITYSDK_OFFSET(0xF785600)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISFLIPPED_OFFSET UNITYSDK_OFFSET(0xF785640)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISFLIPPED_OFFSET UNITYSDK_OFFSET(0xF785650)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xF785660)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xF785670)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF785680)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF785690)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0xF7856A0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF785700)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDBUFFS_OFFSET UNITYSDK_OFFSET(0xF7857B0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_TUTORIALTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xF7857F0)
#define RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_HASTUTORIAL_OFFSET UNITYSDK_OFFSET(0xF7858A0)

namespace RPG::Client {
namespace offsets {
struct TreasureDungeonBaseGrid_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71334u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GridBuffs = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_GridIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GridParam = 0x24u;
    static constexpr ::std::size_t kField_m_GridConfigID = 0x28u;
    static constexpr ::std::size_t kField_m_IsEmpty_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_IsFlipped_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField_m_CanInteract = 0x2Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7848E0u;
    static constexpr ::std::uintptr_t kRva_CreateByServerGridData = 0xF784790u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF784920u;
    static constexpr ::std::uintptr_t kRva_CanSync = 0xF7853A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncBuff = 0xF7849E0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF785570u;
    static constexpr ::std::uintptr_t kRva_get_GridType = 0xF785440u;
    static constexpr ::std::uintptr_t kRva_get_GridIndex = 0xF7855E0u;
    static constexpr ::std::uintptr_t kRva_set_GridIndex = 0xF7855F0u;
    static constexpr ::std::uintptr_t kRva_get_GridParam = 0xF785600u;
    static constexpr ::std::uintptr_t kRva_get_IsFlipped = 0xF785640u;
    static constexpr ::std::uintptr_t kRva_set_IsFlipped = 0xF785650u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xF785660u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xF785670u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xF785680u;
    static constexpr ::std::uintptr_t kRva_set_IsEmpty = 0xF785690u;
    static constexpr ::std::uintptr_t kRva_get_CanInteract = 0xF7856A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF785700u;
    static constexpr int kSlot_get_IconPath = 4;
    static constexpr ::std::uintptr_t kRva_get_GridBuffs = 0xF7857B0u;
    static constexpr ::std::uintptr_t kRva_get_TutorialTriggerKey = 0xF7857F0u;
    static constexpr ::std::uintptr_t kRva_get_HasTutorial = 0xF7858A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreasureDungeonBaseGrid_TypeDefinitionIndex = 71334u;
#pragma pack(push, 1)
class TreasureDungeonBaseGrid : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TreasureDungeonGridBuff*>* m_GridBuffs; // 0x10
    ::RPG::GameCore::TreasureDungeonGridConfigRow* m_Row; // 0x18
    ::System::UInt32 m_GridIndex_k_u_BackingField; // 0x20
    ::System::UInt32 m_GridParam; // 0x24
    ::System::UInt32 m_GridConfigID; // 0x28
    ::System::Boolean m_IsEmpty_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x2D
    ::System::Boolean m_IsFlipped_k_u_BackingField; // 0x2E
    ::System::Boolean m_CanInteract; // 0x2F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7848E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByServerGridData = ::RPG::Client::TreasureDungeonBaseGrid* (*)(::IHBMPCIIGJD*, const ::MethodInfo*);
    struct Hook_CreateByServerGridData { static constexpr ::std::uintptr_t rva = 0xF784790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByServerGridData"; using Fn = Fn_CreateByServerGridData; };
    static ::RPG::Client::TreasureDungeonBaseGrid* CreateByServerGridData(::IHBMPCIIGJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_CREATEBYSERVERGRIDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TreasureDungeonBaseGrid* (*)(::IHBMPCIIGJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_CREATEBYSERVERGRIDDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IHBMPCIIGJD*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF784920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IHBMPCIIGJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHBMPCIIGJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanSync = ::System::Boolean (*)(void*, ::IHBMPCIIGJD*, const ::MethodInfo*);
    struct Hook_CanSync { static constexpr ::std::uintptr_t rva = 0xF7853A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanSync"; using Fn = Fn_CanSync; };
    ::System::Boolean CanSync(::IHBMPCIIGJD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_CANSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IHBMPCIIGJD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_CANSYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncBuff = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncBuff { static constexpr ::std::uintptr_t rva = 0xF7849E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBuff"; using Fn = Fn_m_SyncBuff; };
    ::System::Void m_SyncBuff(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_SYNCBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_SYNCBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TreasureDungeonGridConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF785570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TreasureDungeonGridConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonGridConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridType = ::RPG::GameCore::TreasureDungeonGridType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridType { static constexpr ::std::uintptr_t rva = 0xF785440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridType"; using Fn = Fn_get_GridType; };
    ::RPG::GameCore::TreasureDungeonGridType get_GridType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TreasureDungeonGridType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridIndex { static constexpr ::std::uintptr_t rva = 0xF7855E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridIndex"; using Fn = Fn_get_GridIndex; };
    ::System::UInt32 get_GridIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GridIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GridIndex { static constexpr ::std::uintptr_t rva = 0xF7855F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GridIndex"; using Fn = Fn_set_GridIndex; };
    ::System::Void set_GridIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_GRIDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_GRIDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GridParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridParam { static constexpr ::std::uintptr_t rva = 0xF785600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridParam"; using Fn = Fn_get_GridParam; };
    ::System::UInt32 get_GridParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFlipped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFlipped { static constexpr ::std::uintptr_t rva = 0xF785640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFlipped"; using Fn = Fn_get_IsFlipped; };
    ::System::Boolean get_IsFlipped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISFLIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISFLIPPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFlipped = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFlipped { static constexpr ::std::uintptr_t rva = 0xF785650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFlipped"; using Fn = Fn_set_IsFlipped; };
    ::System::Void set_IsFlipped(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISFLIPPED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISFLIPPED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xF785660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xF785670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF785680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEmpty = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF785690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEmpty"; using Fn = Fn_set_IsEmpty; };
    ::System::Void set_IsEmpty(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_SET_ISEMPTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanInteract { static constexpr ::std::uintptr_t rva = 0xF7856A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanInteract"; using Fn = Fn_get_CanInteract; };
    ::System::Boolean get_CanInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_CANINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_CANINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF785700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_GridBuffs = ::Il2CppList<::RPG::Client::TreasureDungeonGridBuff*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridBuffs { static constexpr ::std::uintptr_t rva = 0xF7857B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridBuffs"; using Fn = Fn_get_GridBuffs; };
    ::Il2CppList<::RPG::Client::TreasureDungeonGridBuff*>* get_GridBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TreasureDungeonGridBuff*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_GRIDBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TutorialTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TutorialTriggerKey { static constexpr ::std::uintptr_t rva = 0xF7857F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TutorialTriggerKey"; using Fn = Fn_get_TutorialTriggerKey; };
    ::System::String* get_TutorialTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_TUTORIALTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_TUTORIALTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTutorial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTutorial { static constexpr ::std::uintptr_t rva = 0xF7858A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTutorial"; using Fn = Fn_get_HasTutorial; };
    ::System::Boolean get_HasTutorial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_HASTUTORIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TREASUREDUNGEONBASEGRID_GET_HASTUTORIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreasureDungeonBaseGrid) == 0x30, "TreasureDungeonBaseGrid size mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_GridBuffs) == 0x10, "TreasureDungeonBaseGrid.m_GridBuffs offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_Row) == 0x18, "TreasureDungeonBaseGrid.m_Row offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_GridIndex_k_u_BackingField) == 0x20, "TreasureDungeonBaseGrid.m_GridIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_GridParam) == 0x24, "TreasureDungeonBaseGrid.m_GridParam offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_GridConfigID) == 0x28, "TreasureDungeonBaseGrid.m_GridConfigID offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_IsEmpty_k_u_BackingField) == 0x2C, "TreasureDungeonBaseGrid.m_IsEmpty_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_IsLocked_k_u_BackingField) == 0x2D, "TreasureDungeonBaseGrid.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_IsFlipped_k_u_BackingField) == 0x2E, "TreasureDungeonBaseGrid.m_IsFlipped_k_u_BackingField offset mismatch");
static_assert(offsetof(TreasureDungeonBaseGrid, m_CanInteract) == 0x2F, "TreasureDungeonBaseGrid.m_CanInteract offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

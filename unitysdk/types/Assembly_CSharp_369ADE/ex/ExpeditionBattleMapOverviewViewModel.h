#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AB540)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GET_MAPIDS_OFFSET UNITYSDK_OFFSET(0xE1AB4E0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE1AB4F0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GETITEM_OFFSET UNITYSDK_OFFSET(0xE1AB6C0)
#define RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1AB770)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleMapOverviewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items = 0x10u;
    static constexpr ::std::size_t kField_m_MapIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AB540u;
    static constexpr ::std::uintptr_t kRva_get_MapIDs = 0xE1AB4E0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE1AB4F0u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xE1AB6C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1AB770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleMapOverviewViewModel_TypeDefinitionIndex = 66571u;
#pragma pack(push, 1)
class ExpeditionBattleMapOverviewViewModel : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>* m_Items; // 0x10
    ::Il2CppList<::System::UInt32>* m_MapIDs_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ExpeditionBattleMapItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIDs { static constexpr ::std::uintptr_t rva = 0xE1AB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapIDs"; using Fn = Fn_get_MapIDs; };
    ::Il2CppList<::System::UInt32>* get_MapIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GET_MAPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GET_MAPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE1AB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItem = ::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xE1AB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::RPG::Client::ExpeditionBattleMapItemViewModel* GetItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapItemViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleMapOverviewViewModel* (*)(::DJFEFCNBJNO*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1AB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleMapOverviewViewModel* Create(::DJFEFCNBJNO* a1, ::FONPCMBPHFN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapOverviewViewModel* (*)(::DJFEFCNBJNO*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEMAPOVERVIEWVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleMapOverviewViewModel) == 0x20, "ExpeditionBattleMapOverviewViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleMapOverviewViewModel, m_Items) == 0x10, "ExpeditionBattleMapOverviewViewModel.m_Items offset mismatch");
static_assert(offsetof(ExpeditionBattleMapOverviewViewModel, m_MapIDs_k_u_BackingField) == 0x18, "ExpeditionBattleMapOverviewViewModel.m_MapIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

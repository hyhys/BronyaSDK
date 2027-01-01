#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBAG_CTOR_OFFSET UNITYSDK_OFFSET(0xEF3D550)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0xEF3D070)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_SET_SLOTS_OFFSET UNITYSDK_OFFSET(0xEF3D080)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0xEF3D090)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_COLUMNCOUNT_OFFSET UNITYSDK_OFFSET(0xEF3D1A0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_COLUMNCOUNT_OFFSET_2 UNITYSDK_OFFSET(0xEF3D1F0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_TOTALSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xEF3D260)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_OCCUPIEDSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xEF3D2B0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GETEQUIPINSTANCEBYUID_OFFSET UNITYSDK_OFFSET(0xEF3D560)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_HASRECOMMENDEQUIP_OFFSET UNITYSDK_OFFSET(0xEF3D830)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GETEQUIPINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF3D640)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_GETCAPACITY_OFFSET UNITYSDK_OFFSET(0xEF3DD00)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_CREATE_OFFSET UNITYSDK_OFFSET(0xEF3DD50)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_ADDNEWEQUIP_OFFSET UNITYSDK_OFFSET(0xEF3E500)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_SYNC_OFFSET UNITYSDK_OFFSET(0xEF3E8D0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_TRYGETEQUIPINFOBYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xEF3EDF0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_RELEASESLOTS_OFFSET UNITYSDK_OFFSET(0xEF3EB60)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_FINDSLOTBYPOSITION_OFFSET UNITYSDK_OFFSET(0xEF3F330)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_FINDSLOTBYEQUIPUID_OFFSET UNITYSDK_OFFSET(0xEF3F7C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_REPLACESLOTWITHEQUIP_OFFSET UNITYSDK_OFFSET(0xEF3FB40)
#define RPG_CLIENT_PIXAIR_PIXAIRBAG_REPLACESLOTWITHEMPTY_OFFSET UNITYSDK_OFFSET(0xEF3FFE0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Slots_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF3D550u;
    static constexpr ::std::uintptr_t kRva_get_Slots = 0xEF3D070u;
    static constexpr ::std::uintptr_t kRva_set_Slots = 0xEF3D080u;
    static constexpr ::std::uintptr_t kRva_get_u_Capacity = 0xEF3D090u;
    static constexpr ::std::uintptr_t kRva_get_u_ColumnCount = 0xEF3D1A0u;
    static constexpr ::std::uintptr_t kRva_get_ColumnCount = 0xEF3D1F0u;
    static constexpr ::std::uintptr_t kRva_get_TotalSlotCount = 0xEF3D260u;
    static constexpr ::std::uintptr_t kRva_get_OccupiedSlotCount = 0xEF3D2B0u;
    static constexpr ::std::uintptr_t kRva_GetEquipInstanceByUid = 0xEF3D560u;
    static constexpr ::std::uintptr_t kRva_HasRecommendEquip = 0xEF3D830u;
    static constexpr ::std::uintptr_t kRva_GetEquipInstance = 0xEF3D640u;
    static constexpr ::std::uintptr_t kRva_GetCapacity = 0xEF3DD00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF3DD50u;
    static constexpr ::std::uintptr_t kRva_AddNewEquip = 0xEF3E500u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF3E8D0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetEquipInfoBySlotIndex = 0xEF3EDF0u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseSlots = 0xEF3EB60u;
    static constexpr ::std::uintptr_t kRva_FindSlotByPosition = 0xEF3F330u;
    static constexpr ::std::uintptr_t kRva_FindSlotByEquipUid = 0xEF3F7C0u;
    static constexpr ::std::uintptr_t kRva_ReplaceSlotWithEquip = 0xEF3FB40u;
    static constexpr ::std::uintptr_t kRva_ReplaceSlotWithEmpty = 0xEF3FFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBag_TypeDefinitionIndex = 84010u;
#pragma pack(push, 1)
class PixAirBag : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirBag__u_u_c;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::PixAir::PixAirBag__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::PixAir::PixAirBag__u_u_c_u_DisplayClass21_0;
    ::Il2CppList<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*>* m_Slots_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF3D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slots = ::Il2CppList<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slots { static constexpr ::std::uintptr_t rva = 0xEF3D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slots"; using Fn = Fn_get_Slots; };
    ::Il2CppList<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*>* get_Slots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_SLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_SLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slots = ::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*>*, const ::MethodInfo*);
    struct Hook_set_Slots { static constexpr ::std::uintptr_t rva = 0xEF3D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slots"; using Fn = Fn_set_Slots; };
    ::System::Void set_Slots(::Il2CppList<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_SET_SLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_SET_SLOTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Capacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Capacity { static constexpr ::std::uintptr_t rva = 0xEF3D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Capacity"; using Fn = Fn_get_u_Capacity; };
    ::System::Int32 get_u_Capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ColumnCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ColumnCount { static constexpr ::std::uintptr_t rva = 0xEF3D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ColumnCount"; using Fn = Fn_get_u_ColumnCount; };
    ::System::Int32 get_u_ColumnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_COLUMNCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_COLUMNCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ColumnCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColumnCount { static constexpr ::std::uintptr_t rva = 0xEF3D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColumnCount"; using Fn = Fn_get_ColumnCount; };
    ::System::Int32 get_ColumnCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_COLUMNCOUNT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_COLUMNCOUNT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalSlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSlotCount { static constexpr ::std::uintptr_t rva = 0xEF3D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSlotCount"; using Fn = Fn_get_TotalSlotCount; };
    ::System::Int32 get_TotalSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_TOTALSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_TOTALSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OccupiedSlotCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OccupiedSlotCount { static constexpr ::std::uintptr_t rva = 0xEF3D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OccupiedSlotCount"; using Fn = Fn_get_OccupiedSlotCount; };
    ::System::Int32 get_OccupiedSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_OCCUPIEDSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GET_OCCUPIEDSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipInstanceByUid = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipInstanceByUid { static constexpr ::std::uintptr_t rva = 0xEF3D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipInstanceByUid"; using Fn = Fn_GetEquipInstanceByUid; };
    ::RPG::Client::PixAir::PixAirEquipInstance* GetEquipInstanceByUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GETEQUIPINSTANCEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GETEQUIPINSTANCEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRecommendEquip = ::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirRecommendData*, const ::MethodInfo*);
    struct Hook_HasRecommendEquip { static constexpr ::std::uintptr_t rva = 0xEF3D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRecommendEquip"; using Fn = Fn_HasRecommendEquip; };
    ::System::Boolean HasRecommendEquip(::RPG::Client::PixAir::PixAirRecommendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_HASRECOMMENDEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PixAir::PixAirRecommendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_HASRECOMMENDEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipInstance = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEquipInstance { static constexpr ::std::uintptr_t rva = 0xEF3D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipInstance"; using Fn = Fn_GetEquipInstance; };
    ::RPG::Client::PixAir::PixAirEquipInstance* GetEquipInstance(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GETEQUIPINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GETEQUIPINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCapacity { static constexpr ::std::uintptr_t rva = 0xEF3DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCapacity"; using Fn = Fn_GetCapacity; };
    ::System::Int32 GetCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_GETCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_GETCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirBag* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF3DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirBag* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBag* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddNewEquip = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_AddNewEquip { static constexpr ::std::uintptr_t rva = 0xEF3E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNewEquip"; using Fn = Fn_AddNewEquip; };
    ::System::Void AddNewEquip(::System::Int32 a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_ADDNEWEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_ADDNEWEQUIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LHJDEOLKHKB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF3E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LHJDEOLKHKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHJDEOLKHKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetEquipInfoBySlotIndex = ::JPEBEDHMNLA* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryGetEquipInfoBySlotIndex { static constexpr ::std::uintptr_t rva = 0xEF3EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetEquipInfoBySlotIndex"; using Fn = Fn_m_TryGetEquipInfoBySlotIndex; };
    ::JPEBEDHMNLA* m_TryGetEquipInfoBySlotIndex(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_TRYGETEQUIPINFOBYSLOTINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPEBEDHMNLA* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_TRYGETEQUIPINFOBYSLOTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReleaseSlots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseSlots { static constexpr ::std::uintptr_t rva = 0xEF3EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseSlots"; using Fn = Fn_m_ReleaseSlots; };
    ::System::Void m_ReleaseSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_RELEASESLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_RELEASESLOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindSlotByPosition = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindSlotByPosition { static constexpr ::std::uintptr_t rva = 0xEF3F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSlotByPosition"; using Fn = Fn_FindSlotByPosition; };
    ::RPG::Client::PixAir::PixAirSlot* FindSlotByPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_FINDSLOTBYPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_FINDSLOTBYPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindSlotByEquipUid = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindSlotByEquipUid { static constexpr ::std::uintptr_t rva = 0xEF3F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSlotByEquipUid"; using Fn = Fn_FindSlotByEquipUid; };
    ::RPG::Client::PixAir::PixAirSlot* FindSlotByEquipUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_FINDSLOTBYEQUIPUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_FINDSLOTBYEQUIPUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceSlotWithEquip = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_ReplaceSlotWithEquip { static constexpr ::std::uintptr_t rva = 0xEF3FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSlotWithEquip"; using Fn = Fn_ReplaceSlotWithEquip; };
    ::System::Void ReplaceSlotWithEquip(::System::Int32 a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_REPLACESLOTWITHEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_REPLACESLOTWITHEQUIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceSlotWithEmpty = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReplaceSlotWithEmpty { static constexpr ::std::uintptr_t rva = 0xEF3FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSlotWithEmpty"; using Fn = Fn_ReplaceSlotWithEmpty; };
    ::System::Void ReplaceSlotWithEmpty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBAG_REPLACESLOTWITHEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBAG_REPLACESLOTWITHEMPTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBag) == 0x18, "PixAirBag size mismatch");
static_assert(offsetof(PixAirBag, m_Slots_k_u_BackingField) == 0x10, "PixAirBag.m_Slots_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

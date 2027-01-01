#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_CTOR_OFFSET UNITYSDK_OFFSET(0xEF49970)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0xEF49400)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SET_SLOTS_OFFSET UNITYSDK_OFFSET(0xEF49410)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0xEF49420)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_AVAILABLESLOTNUM_OFFSET UNITYSDK_OFFSET(0xEF49510)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SET_AVAILABLESLOTNUM_OFFSET UNITYSDK_OFFSET(0xEF49520)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GETEQUIPINSTANCEBYUID_OFFSET UNITYSDK_OFFSET(0xEF49530)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GETEQUIPINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF49610)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_CREATE_OFFSET UNITYSDK_OFFSET(0xEF49760)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SYNC_OFFSET UNITYSDK_OFFSET(0xEF49980)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_TRYGETEQUIPINFOBYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xEF49D00)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_RELEASESLOTS_OFFSET UNITYSDK_OFFSET(0xEF49BB0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDSLOTBYPOSITION_OFFSET UNITYSDK_OFFSET(0xEF4A190)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDSLOTBYEQUIPUID_OFFSET UNITYSDK_OFFSET(0xEF4A360)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDEMPTYSLOTFORSIZE_OFFSET UNITYSDK_OFFSET(0xEF4A4A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_REPLACESLOTWITHEQUIP_OFFSET UNITYSDK_OFFSET(0xEF4A5D0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_REPLACESLOTWITHEMPTY_OFFSET UNITYSDK_OFFSET(0xEF4AEE0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_UPDATEAVAILABLESLOTNUM_OFFSET UNITYSDK_OFFSET(0xEF4B350)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FILLMISSINGSLOTS_OFFSET UNITYSDK_OFFSET(0xEF4AA40)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipBar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84014u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Slots_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvailableSlotNum_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF49970u;
    static constexpr ::std::uintptr_t kRva_get_Slots = 0xEF49400u;
    static constexpr ::std::uintptr_t kRva_set_Slots = 0xEF49410u;
    static constexpr ::std::uintptr_t kRva_get_Capacity = 0xEF49420u;
    static constexpr ::std::uintptr_t kRva_get_AvailableSlotNum = 0xEF49510u;
    static constexpr ::std::uintptr_t kRva_set_AvailableSlotNum = 0xEF49520u;
    static constexpr ::std::uintptr_t kRva_GetEquipInstanceByUid = 0xEF49530u;
    static constexpr ::std::uintptr_t kRva_GetEquipInstance = 0xEF49610u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF49760u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xEF49980u;
    static constexpr ::std::uintptr_t kRva_m_TryGetEquipInfoBySlotIndex = 0xEF49D00u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseSlots = 0xEF49BB0u;
    static constexpr ::std::uintptr_t kRva_FindSlotByPosition = 0xEF4A190u;
    static constexpr ::std::uintptr_t kRva_FindSlotByEquipUid = 0xEF4A360u;
    static constexpr ::std::uintptr_t kRva_FindEmptySlotForSize = 0xEF4A4A0u;
    static constexpr ::std::uintptr_t kRva_ReplaceSlotWithEquip = 0xEF4A5D0u;
    static constexpr ::std::uintptr_t kRva_ReplaceSlotWithEmpty = 0xEF4AEE0u;
    static constexpr ::std::uintptr_t kRva_UpdateAvailableSlotNum = 0xEF4B350u;
    static constexpr ::std::uintptr_t kRva_m_FillMissingSlots = 0xEF4AA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipBar_TypeDefinitionIndex = 84014u;
#pragma pack(push, 1)
class PixAirEquipBar : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirEquipBar__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::PixAir::PixAirEquipBar__u_u_c_u_DisplayClass10_0;
    ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* m_Slots_k_u_BackingField; // 0x10
    ::System::Int32 m_AvailableSlotNum_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF49970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slots = ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slots { static constexpr ::std::uintptr_t rva = 0xEF49400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slots"; using Fn = Fn_get_Slots; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* get_Slots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_SLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_SLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slots = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*, const ::MethodInfo*);
    struct Hook_set_Slots { static constexpr ::std::uintptr_t rva = 0xEF49410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slots"; using Fn = Fn_set_Slots; };
    ::System::Void set_Slots(::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SET_SLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirSlot*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SET_SLOTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Capacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Capacity { static constexpr ::std::uintptr_t rva = 0xEF49420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Capacity"; using Fn = Fn_get_Capacity; };
    ::System::Int32 get_Capacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_CAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_CAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvailableSlotNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableSlotNum { static constexpr ::std::uintptr_t rva = 0xEF49510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableSlotNum"; using Fn = Fn_get_AvailableSlotNum; };
    ::System::Int32 get_AvailableSlotNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_AVAILABLESLOTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GET_AVAILABLESLOTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableSlotNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AvailableSlotNum { static constexpr ::std::uintptr_t rva = 0xEF49520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableSlotNum"; using Fn = Fn_set_AvailableSlotNum; };
    ::System::Void set_AvailableSlotNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SET_AVAILABLESLOTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SET_AVAILABLESLOTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipInstanceByUid = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipInstanceByUid { static constexpr ::std::uintptr_t rva = 0xEF49530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipInstanceByUid"; using Fn = Fn_GetEquipInstanceByUid; };
    ::RPG::Client::PixAir::PixAirEquipInstance* GetEquipInstanceByUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GETEQUIPINSTANCEBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GETEQUIPINSTANCEBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipInstance = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEquipInstance { static constexpr ::std::uintptr_t rva = 0xEF49610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipInstance"; using Fn = Fn_GetEquipInstance; };
    ::RPG::Client::PixAir::PixAirEquipInstance* GetEquipInstance(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GETEQUIPINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_GETEQUIPINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipBar* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF49760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipBar* Create(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipBar* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::LHJDEOLKHKB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xEF49980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::LHJDEOLKHKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHJDEOLKHKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetEquipInfoBySlotIndex = ::JPEBEDHMNLA* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryGetEquipInfoBySlotIndex { static constexpr ::std::uintptr_t rva = 0xEF49D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetEquipInfoBySlotIndex"; using Fn = Fn_m_TryGetEquipInfoBySlotIndex; };
    ::JPEBEDHMNLA* m_TryGetEquipInfoBySlotIndex(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_TRYGETEQUIPINFOBYSLOTINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPEBEDHMNLA* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_TRYGETEQUIPINFOBYSLOTINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReleaseSlots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseSlots { static constexpr ::std::uintptr_t rva = 0xEF49BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseSlots"; using Fn = Fn_m_ReleaseSlots; };
    ::System::Void m_ReleaseSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_RELEASESLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_RELEASESLOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindSlotByPosition = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindSlotByPosition { static constexpr ::std::uintptr_t rva = 0xEF4A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSlotByPosition"; using Fn = Fn_FindSlotByPosition; };
    ::RPG::Client::PixAir::PixAirSlot* FindSlotByPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDSLOTBYPOSITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDSLOTBYPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindSlotByEquipUid = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindSlotByEquipUid { static constexpr ::std::uintptr_t rva = 0xEF4A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSlotByEquipUid"; using Fn = Fn_FindSlotByEquipUid; };
    ::RPG::Client::PixAir::PixAirSlot* FindSlotByEquipUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDSLOTBYEQUIPUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDSLOTBYEQUIPUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEmptySlotForSize = ::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindEmptySlotForSize { static constexpr ::std::uintptr_t rva = 0xEF4A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEmptySlotForSize"; using Fn = Fn_FindEmptySlotForSize; };
    ::RPG::Client::PixAir::PixAirSlot* FindEmptySlotForSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDEMPTYSLOTFORSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirSlot* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FINDEMPTYSLOTFORSIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceSlotWithEquip = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_ReplaceSlotWithEquip { static constexpr ::std::uintptr_t rva = 0xEF4A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSlotWithEquip"; using Fn = Fn_ReplaceSlotWithEquip; };
    ::System::Void ReplaceSlotWithEquip(::System::Int32 a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_REPLACESLOTWITHEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_REPLACESLOTWITHEQUIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceSlotWithEmpty = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReplaceSlotWithEmpty { static constexpr ::std::uintptr_t rva = 0xEF4AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceSlotWithEmpty"; using Fn = Fn_ReplaceSlotWithEmpty; };
    ::System::Void ReplaceSlotWithEmpty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_REPLACESLOTWITHEMPTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_REPLACESLOTWITHEMPTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAvailableSlotNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateAvailableSlotNum { static constexpr ::std::uintptr_t rva = 0xEF4B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAvailableSlotNum"; using Fn = Fn_UpdateAvailableSlotNum; };
    ::System::Void UpdateAvailableSlotNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_UPDATEAVAILABLESLOTNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_UPDATEAVAILABLESLOTNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FillMissingSlots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FillMissingSlots { static constexpr ::std::uintptr_t rva = 0xEF4AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillMissingSlots"; using Fn = Fn_m_FillMissingSlots; };
    ::System::Void m_FillMissingSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FILLMISSINGSLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPBAR_FILLMISSINGSLOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipBar) == 0x20, "PixAirEquipBar size mismatch");
static_assert(offsetof(PixAirEquipBar, m_Slots_k_u_BackingField) == 0x10, "PixAirEquipBar.m_Slots_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipBar, m_AvailableSlotNum_k_u_BackingField) == 0x18, "PixAirEquipBar.m_AvailableSlotNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF293540)
#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF293550)
#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xF293560)
#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_ICON_OFFSET UNITYSDK_OFFSET(0xF293570)
#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_ICON_OFFSET UNITYSDK_OFFSET(0xF293580)
#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_UPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF293590)
#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_UPDATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF2935A0)
#define RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF2935B0)

namespace RPG::Client {
namespace offsets {
struct RelicFilterPlanIconModifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70037u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UpdateTimestamp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF293540u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xF293550u;
    static constexpr int kSlot_get_SlotIndex = 4;
    static constexpr ::std::uintptr_t kRva_set_SlotIndex = 0xF293560u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xF293570u;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0xF293580u;
    static constexpr ::std::uintptr_t kRva_get_UpdateTimestamp = 0xF293590u;
    static constexpr int kSlot_get_UpdateTimestamp = 5;
    static constexpr ::std::uintptr_t kRva_set_UpdateTimestamp = 0xF2935A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2935B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicFilterPlanIconModifyData_TypeDefinitionIndex = 70037u;
#pragma pack(push, 1)
class RelicFilterPlanIconModifyData : public ::Il2CppObject {
public:
    ::RPG::Client::RelicFilterPlanIconData* m_Icon_k_u_BackingField; // 0x10
    ::System::UInt32 m_SlotIndex_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 m_UpdateTimestamp_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF293540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xF293550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::UInt32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SlotIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SlotIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SlotIndex { static constexpr ::std::uintptr_t rva = 0xF293560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotIndex"; using Fn = Fn_set_SlotIndex; };
    ::System::Void set_SlotIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_SLOTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_SLOTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::RPG::Client::RelicFilterPlanIconData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xF293570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::RPG::Client::RelicFilterPlanIconData* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanIconData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::RPG::Client::RelicFilterPlanIconData*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0xF293580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::RPG::Client::RelicFilterPlanIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicFilterPlanIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateTimestamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTimestamp { static constexpr ::std::uintptr_t rva = 0xF293590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UpdateTimestamp"; using Fn = Fn_get_UpdateTimestamp; };
    ::System::Int64 get_UpdateTimestamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_UPDATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_GET_UPDATETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int64 CallVirtual_get_UpdateTimestamp() {
        return ::unitysdk::invoke_virtual<::System::Int64>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_UpdateTimestamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_UpdateTimestamp { static constexpr ::std::uintptr_t rva = 0xF2935A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateTimestamp"; using Fn = Fn_set_UpdateTimestamp; };
    ::System::Void set_UpdateTimestamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_UPDATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_SET_UPDATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicFilterPlanIconModifyData* (*)(::DEHJKNPFDMA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2935B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicFilterPlanIconModifyData* Create(::DEHJKNPFDMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanIconModifyData* (*)(::DEHJKNPFDMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANICONMODIFYDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicFilterPlanIconModifyData) == 0x28, "RelicFilterPlanIconModifyData size mismatch");
static_assert(offsetof(RelicFilterPlanIconModifyData, m_Icon_k_u_BackingField) == 0x10, "RelicFilterPlanIconModifyData.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicFilterPlanIconModifyData, m_SlotIndex_k_u_BackingField) == 0x18, "RelicFilterPlanIconModifyData.m_SlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicFilterPlanIconModifyData, m_UpdateTimestamp_k_u_BackingField) == 0x20, "RelicFilterPlanIconModifyData.m_UpdateTimestamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

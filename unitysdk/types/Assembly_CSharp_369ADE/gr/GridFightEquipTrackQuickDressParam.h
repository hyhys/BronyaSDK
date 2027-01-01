#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE477880)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0xE479E10)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_GET_REFTRACK_OFFSET UNITYSDK_OFFSET(0xE47A350)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_SET_REFTRACK_OFFSET UNITYSDK_OFFSET(0xE47A360)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_GET_REFEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE47A370)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_SET_REFEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE47A380)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackQuickDressParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68302u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RefTrack_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RefEquipItemData_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE477880u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xE479E10u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_get_RefTrack = 0xE47A350u;
    static constexpr ::std::uintptr_t kRva_set_RefTrack = 0xE47A360u;
    static constexpr ::std::uintptr_t kRva_get_RefEquipItemData = 0xE47A370u;
    static constexpr ::std::uintptr_t kRva_set_RefEquipItemData = 0xE47A380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackQuickDressParam_TypeDefinitionIndex = 68302u;
#pragma pack(push, 1)
class GridFightEquipTrackQuickDressParam : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipTrack* m_RefTrack_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightEquipItemData* m_RefEquipItemData_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE477880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::IGridFightEquipTrackQuickParam*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xE479E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::IGridFightEquipTrackQuickParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGridFightEquipTrackQuickParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::IGridFightEquipTrackQuickParam* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_RefTrack = ::RPG::Client::GridFightEquipTrack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTrack { static constexpr ::std::uintptr_t rva = 0xE47A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTrack"; using Fn = Fn_get_RefTrack; };
    ::RPG::Client::GridFightEquipTrack* get_RefTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_GET_REFTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_GET_REFTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefTrack = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_set_RefTrack { static constexpr ::std::uintptr_t rva = 0xE47A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefTrack"; using Fn = Fn_set_RefTrack; };
    ::System::Void set_RefTrack(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_SET_REFTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_SET_REFTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefEquipItemData { static constexpr ::std::uintptr_t rva = 0xE47A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefEquipItemData"; using Fn = Fn_get_RefEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* get_RefEquipItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_GET_REFEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_GET_REFEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefEquipItemData = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_set_RefEquipItemData { static constexpr ::std::uintptr_t rva = 0xE47A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefEquipItemData"; using Fn = Fn_set_RefEquipItemData; };
    ::System::Void set_RefEquipItemData(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_SET_REFEQUIPITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKDRESSPARAM_SET_REFEQUIPITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackQuickDressParam) == 0x20, "GridFightEquipTrackQuickDressParam size mismatch");
static_assert(offsetof(GridFightEquipTrackQuickDressParam, m_RefTrack_k_u_BackingField) == 0x10, "GridFightEquipTrackQuickDressParam.m_RefTrack_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipTrackQuickDressParam, m_RefEquipItemData_k_u_BackingField) == 0x18, "GridFightEquipTrackQuickDressParam.m_RefEquipItemData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

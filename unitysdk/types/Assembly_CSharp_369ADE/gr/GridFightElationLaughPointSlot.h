#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4422F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE442360)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_PRESETBASICID_OFFSET UNITYSDK_OFFSET(0xE44A520)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_PRESETBASICID_OFFSET UNITYSDK_OFFSET(0xE44A530)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_CUREQUIPUID_OFFSET UNITYSDK_OFFSET(0xE44A540)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_CUREQUIPUID_OFFSET UNITYSDK_OFFSET(0xE44A550)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE442AF0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE44A560)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE44A570)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_POS_OFFSET UNITYSDK_OFFSET(0xE44A580)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_POS_OFFSET UNITYSDK_OFFSET(0xE44A590)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68390u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurEquipUid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PresetBasicId_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4422F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE442360u;
    static constexpr ::std::uintptr_t kRva_get_PresetBasicId = 0xE44A520u;
    static constexpr ::std::uintptr_t kRva_set_PresetBasicId = 0xE44A530u;
    static constexpr ::std::uintptr_t kRva_get_CurEquipUid = 0xE44A540u;
    static constexpr ::std::uintptr_t kRva_set_CurEquipUid = 0xE44A550u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE442AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE44A560u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xE44A570u;
    static constexpr ::std::uintptr_t kRva_get_Pos = 0xE44A580u;
    static constexpr ::std::uintptr_t kRva_set_Pos = 0xE44A590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointSlot_TypeDefinitionIndex = 68390u;
#pragma pack(push, 1)
class GridFightElationLaughPointSlot : public ::Il2CppObject {
public:
    ::System::UInt32 m_Pos_k_u_BackingField; // 0x10
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_CurEquipUid_k_u_BackingField; // 0x18
    ::System::UInt32 m_PresetBasicId_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JHCEEAPHHGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4422F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JHCEEAPHHGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHCEEAPHHGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::JHCEEAPHHGK*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE442360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::JHCEEAPHHGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHCEEAPHHGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PresetBasicId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetBasicId { static constexpr ::std::uintptr_t rva = 0xE44A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetBasicId"; using Fn = Fn_get_PresetBasicId; };
    ::System::UInt32 get_PresetBasicId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_PRESETBASICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_PRESETBASICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresetBasicId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PresetBasicId { static constexpr ::std::uintptr_t rva = 0xE44A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresetBasicId"; using Fn = Fn_set_PresetBasicId; };
    ::System::Void set_PresetBasicId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_PRESETBASICID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_PRESETBASICID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurEquipUid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurEquipUid { static constexpr ::std::uintptr_t rva = 0xE44A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurEquipUid"; using Fn = Fn_get_CurEquipUid; };
    ::System::UInt32 get_CurEquipUid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_CUREQUIPUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_CUREQUIPUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurEquipUid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurEquipUid { static constexpr ::std::uintptr_t rva = 0xE44A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurEquipUid"; using Fn = Fn_set_CurEquipUid; };
    ::System::Void set_CurEquipUid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_CUREQUIPUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_CUREQUIPUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE442AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE44A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE44A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pos = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pos { static constexpr ::std::uintptr_t rva = 0xE44A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pos"; using Fn = Fn_get_Pos; };
    ::System::UInt32 get_Pos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_POS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_POS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Pos = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Pos { static constexpr ::std::uintptr_t rva = 0xE44A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Pos"; using Fn = Fn_set_Pos; };
    ::System::Void set_Pos(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_POS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_POS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointSlot) == 0x20, "GridFightElationLaughPointSlot size mismatch");
static_assert(offsetof(GridFightElationLaughPointSlot, m_Pos_k_u_BackingField) == 0x10, "GridFightElationLaughPointSlot.m_Pos_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointSlot, m_IsUnlock_k_u_BackingField) == 0x14, "GridFightElationLaughPointSlot.m_IsUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointSlot, m_CurEquipUid_k_u_BackingField) == 0x18, "GridFightElationLaughPointSlot.m_CurEquipUid_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointSlot, m_PresetBasicId_k_u_BackingField) == 0x1C, "GridFightElationLaughPointSlot.m_PresetBasicId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

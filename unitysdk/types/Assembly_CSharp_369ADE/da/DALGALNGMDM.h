#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DALGALNGMDM_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B1BF0)
#define DALGALNGMDM_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xF5B1C60)
#define DALGALNGMDM_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xF5B1C70)
#define DALGALNGMDM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF5B1C80)
#define DALGALNGMDM_GET_EQUIPSKILLIDS_OFFSET UNITYSDK_OFFSET(0xF5B1C90)
#define DALGALNGMDM_GET_EQUIPMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF5B1CA0)

namespace offsets {
struct DALGALNGMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86015u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipMiracleIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquipSkillIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B1BF0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xF5B1C60u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xF5B1C70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF5B1C80u;
    static constexpr ::std::uintptr_t kRva_get_EquipSkillIDs = 0xF5B1C90u;
    static constexpr ::std::uintptr_t kRva_get_EquipMiracleIDs = 0xF5B1CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DALGALNGMDM_TypeDefinitionIndex = 86015u;
#pragma pack(push, 1)
class DALGALNGMDM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_EquipMiracleIDs_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EquipSkillIDs_k_u_BackingField; // 0x18
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x20
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x24
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DALGALNGMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DALGALNGMDM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xF5B1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DALGALNGMDM_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DALGALNGMDM_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xF5B1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DALGALNGMDM_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DALGALNGMDM_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF5B1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DALGALNGMDM_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DALGALNGMDM_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipSkillIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipSkillIDs { static constexpr ::std::uintptr_t rva = 0xF5B1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipSkillIDs"; using Fn = Fn_get_EquipSkillIDs; };
    ::Il2CppObject* get_EquipSkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DALGALNGMDM_GET_EQUIPSKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DALGALNGMDM_GET_EQUIPSKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipMiracleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF5B1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipMiracleIDs"; using Fn = Fn_get_EquipMiracleIDs; };
    ::Il2CppObject* get_EquipMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DALGALNGMDM_GET_EQUIPMIRACLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DALGALNGMDM_GET_EQUIPMIRACLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DALGALNGMDM) == 0x30, "DALGALNGMDM size mismatch");
static_assert(offsetof(DALGALNGMDM, m_EquipMiracleIDs_k_u_BackingField) == 0x10, "DALGALNGMDM.m_EquipMiracleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DALGALNGMDM, m_EquipSkillIDs_k_u_BackingField) == 0x18, "DALGALNGMDM.m_EquipSkillIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(DALGALNGMDM, m_NodeID_k_u_BackingField) == 0x20, "DALGALNGMDM.m_NodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(DALGALNGMDM, m_LevelID_k_u_BackingField) == 0x24, "DALGALNGMDM.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(DALGALNGMDM, m_AvatarID_k_u_BackingField) == 0x28, "DALGALNGMDM.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

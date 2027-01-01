#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB6430)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_INIT_OFFSET UNITYSDK_OFFSET(0xFBB62D0)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB6330)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB6380)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_OWNERID_OFFSET UNITYSDK_OFFSET(0xFBB63D0)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_OWNERID_OFFSET UNITYSDK_OFFSET(0xFBB63E0)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_SKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xFBB63F0)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_SKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xFBB6400)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_BPCOST_OFFSET UNITYSDK_OFFSET(0xFBB6410)
#define RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_BPCOST_OFFSET UNITYSDK_OFFSET(0xFBB6420)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityBeforeSkillCost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59104u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BPCost_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OwnerID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB6430u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBB62D0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB6330u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB6380u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_OwnerID = 0xFBB63D0u;
    static constexpr ::std::uintptr_t kRva_set_OwnerID = 0xFBB63E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillConfig = 0xFBB63F0u;
    static constexpr ::std::uintptr_t kRva_set_SkillConfig = 0xFBB6400u;
    static constexpr ::std::uintptr_t kRva_get_BPCost = 0xFBB6410u;
    static constexpr ::std::uintptr_t kRva_set_BPCost = 0xFBB6420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityBeforeSkillCost_TypeDefinitionIndex = 59104u;
#pragma pack(push, 1)
class LevelEntityBeforeSkillCost : public ::CMPGEAFHHDC {
public:
    ::RPG::GameCore::SkillConfig* m_SkillConfig_k_u_BackingField; // 0x18
    ::System::Int32 m_BPCost_k_u_BackingField; // 0x20
    ::System::UInt32 m_OwnerID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB6430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelEntityBeforeSkillCost* (*)(void*, ::System::UInt32, ::RPG::GameCore::SkillConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBB62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelEntityBeforeSkillCost* Init(::System::UInt32 a1, ::RPG::GameCore::SkillConfig* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityBeforeSkillCost* (*)(void*, ::System::UInt32, ::RPG::GameCore::SkillConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB6330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB6380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_OwnerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerID { static constexpr ::std::uintptr_t rva = 0xFBB63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerID"; using Fn = Fn_get_OwnerID; };
    ::System::UInt32 get_OwnerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_OWNERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_OWNERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OwnerID { static constexpr ::std::uintptr_t rva = 0xFBB63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerID"; using Fn = Fn_set_OwnerID; };
    ::System::Void set_OwnerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_OWNERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_OWNERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillConfig = ::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillConfig { static constexpr ::std::uintptr_t rva = 0xFBB63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillConfig"; using Fn = Fn_get_SkillConfig; };
    ::RPG::GameCore::SkillConfig* get_SkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_SKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_SKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillConfig = ::System::Void (*)(void*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook_set_SkillConfig { static constexpr ::std::uintptr_t rva = 0xFBB6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillConfig"; using Fn = Fn_set_SkillConfig; };
    ::System::Void set_SkillConfig(::RPG::GameCore::SkillConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_SKILLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_SKILLCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BPCost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPCost { static constexpr ::std::uintptr_t rva = 0xFBB6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPCost"; using Fn = Fn_get_BPCost; };
    ::System::Int32 get_BPCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_BPCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_GET_BPCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BPCost = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BPCost { static constexpr ::std::uintptr_t rva = 0xFBB6420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BPCost"; using Fn = Fn_set_BPCost; };
    ::System::Void set_BPCost(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_BPCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYBEFORESKILLCOST_SET_BPCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityBeforeSkillCost) == 0x28, "LevelEntityBeforeSkillCost size mismatch");
static_assert(offsetof(LevelEntityBeforeSkillCost, m_SkillConfig_k_u_BackingField) == 0x18, "LevelEntityBeforeSkillCost.m_SkillConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityBeforeSkillCost, m_BPCost_k_u_BackingField) == 0x20, "LevelEntityBeforeSkillCost.m_BPCost_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityBeforeSkillCost, m_OwnerID_k_u_BackingField) == 0x24, "LevelEntityBeforeSkillCost.m_OwnerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

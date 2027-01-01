#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE0330)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_GET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0xDEE0340)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_SET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0xDEE0350)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_GET_NPCNAME_OFFSET UNITYSDK_OFFSET(0xDEE0360)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_SET_NPCNAME_OFFSET UNITYSDK_OFFSET(0xDEE0370)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEE0380)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatNPCEntrancePageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79697u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NpcName_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE0330u;
    static constexpr ::std::uintptr_t kRva_get_StageInfo = 0xDEE0340u;
    static constexpr ::std::uintptr_t kRva_set_StageInfo = 0xDEE0350u;
    static constexpr ::std::uintptr_t kRva_get_NpcName = 0xDEE0360u;
    static constexpr ::std::uintptr_t kRva_set_NpcName = 0xDEE0370u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEE0380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatNPCEntrancePageParam_TypeDefinitionIndex = 79697u;
#pragma pack(push, 1)
class DiceCombatNPCEntrancePageParam : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatStageInfo* m_StageInfo_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_NpcName_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageInfo = ::RPG::Client::DiceCombat::DiceCombatStageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInfo { static constexpr ::std::uintptr_t rva = 0xDEE0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInfo"; using Fn = Fn_get_StageInfo; };
    ::RPG::Client::DiceCombat::DiceCombatStageInfo* get_StageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_GET_STAGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatStageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_GET_STAGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatStageInfo*, const ::MethodInfo*);
    struct Hook_set_StageInfo { static constexpr ::std::uintptr_t rva = 0xDEE0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInfo"; using Fn = Fn_set_StageInfo; };
    ::System::Void set_StageInfo(::RPG::Client::DiceCombat::DiceCombatStageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_SET_STAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatStageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_SET_STAGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcName { static constexpr ::std::uintptr_t rva = 0xDEE0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcName"; using Fn = Fn_get_NpcName; };
    ::RPG::Client::TextID get_NpcName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_GET_NPCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_GET_NPCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_NpcName { static constexpr ::std::uintptr_t rva = 0xDEE0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcName"; using Fn = Fn_set_NpcName; };
    ::System::Void set_NpcName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_SET_NPCNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_SET_NPCNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatNPCEntrancePageParam* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEE0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatNPCEntrancePageParam* Create(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatNPCEntrancePageParam* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATNPCENTRANCEPAGEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatNPCEntrancePageParam) == 0x28, "DiceCombatNPCEntrancePageParam size mismatch");
static_assert(offsetof(DiceCombatNPCEntrancePageParam, m_StageInfo_k_u_BackingField) == 0x10, "DiceCombatNPCEntrancePageParam.m_StageInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatNPCEntrancePageParam, m_NpcName_k_u_BackingField) == 0x18, "DiceCombatNPCEntrancePageParam.m_NpcName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat

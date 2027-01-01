#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillUseType.h"

#define RPG_GAMECORE_LEVELENTITYUSESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB8400)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_INIT_OFFSET UNITYSDK_OFFSET(0xFBB8190)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB8260)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB82B0)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_TARGETID_OFFSET UNITYSDK_OFFSET(0xFBB8300)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_TARGETID_OFFSET UNITYSDK_OFFSET(0xFBB8310)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFBB8320)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFBB8330)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFBB8340)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFBB8350)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_USETYPE_OFFSET UNITYSDK_OFFSET(0xFBB8360)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_USETYPE_OFFSET UNITYSDK_OFFSET(0xFBB8370)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xFBB8380)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xFBB8390)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLCONFIGID_OFFSET UNITYSDK_OFFSET(0xFBB83A0)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLCONFIGID_OFFSET UNITYSDK_OFFSET(0xFBB83B0)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLLEVEL_OFFSET UNITYSDK_OFFSET(0xFBB83C0)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLLEVEL_OFFSET UNITYSDK_OFFSET(0xFBB83D0)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLTARGETS_OFFSET UNITYSDK_OFFSET(0xFBB83E0)
#define RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLTARGETS_OFFSET UNITYSDK_OFFSET(0xFBB83F0)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityUseSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59105u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillTargets_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TargetID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UseType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_SkillConfigID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillLevel_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB8400u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBB8190u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB8260u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB82B0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_TargetID = 0xFBB8300u;
    static constexpr ::std::uintptr_t kRva_set_TargetID = 0xFBB8310u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xFBB8320u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xFBB8330u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xFBB8340u;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0xFBB8350u;
    static constexpr ::std::uintptr_t kRva_get_UseType = 0xFBB8360u;
    static constexpr ::std::uintptr_t kRva_set_UseType = 0xFBB8370u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xFBB8380u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xFBB8390u;
    static constexpr ::std::uintptr_t kRva_get_SkillConfigID = 0xFBB83A0u;
    static constexpr ::std::uintptr_t kRva_set_SkillConfigID = 0xFBB83B0u;
    static constexpr ::std::uintptr_t kRva_get_SkillLevel = 0xFBB83C0u;
    static constexpr ::std::uintptr_t kRva_set_SkillLevel = 0xFBB83D0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTargets = 0xFBB83E0u;
    static constexpr ::std::uintptr_t kRva_set_SkillTargets = 0xFBB83F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityUseSkill_TypeDefinitionIndex = 59105u;
#pragma pack(push, 1)
class LevelEntityUseSkill : public ::CMPGEAFHHDC {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_SkillTargets_k_u_BackingField; // 0x18
    ::System::String* m_SkillID_k_u_BackingField; // 0x20
    ::System::UInt32 m_TargetID_k_u_BackingField; // 0x28
    ::RPG::GameCore::SkillUseType m_UseType_k_u_BackingField; // 0x2C
    ::RPG::GameCore::SkillType m_SkillType_k_u_BackingField; // 0x30
    ::System::Int32 m_Index_k_u_BackingField; // 0x34
    ::System::UInt32 m_SkillConfigID_k_u_BackingField; // 0x38
    ::System::UInt32 m_SkillLevel_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelEntityUseSkill* (*)(void*, ::System::UInt32, ::System::String*, ::System::Int32, ::RPG::GameCore::SkillType, ::RPG::GameCore::SkillUseType, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBB8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelEntityUseSkill* Init(::System::UInt32 a1, ::System::String* a2, ::System::Int32 a3, ::RPG::GameCore::SkillType a4, ::RPG::GameCore::SkillUseType a5, ::System::UInt32 a6, ::System::UInt32 a7, ::Il2CppList<::RPG::GameCore::GameEntity*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityUseSkill* (*)(void*, ::System::UInt32, ::System::String*, ::System::Int32, ::RPG::GameCore::SkillType, ::RPG::GameCore::SkillUseType, ::System::UInt32, ::System::UInt32, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB8260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB82B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TargetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetID { static constexpr ::std::uintptr_t rva = 0xFBB8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetID"; using Fn = Fn_get_TargetID; };
    ::System::UInt32 get_TargetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_TARGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_TARGETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetID { static constexpr ::std::uintptr_t rva = 0xFBB8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetID"; using Fn = Fn_set_TargetID; };
    ::System::Void set_TargetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_TARGETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_TARGETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xFBB8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::String* get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xFBB8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::SkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xFBB8340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::SkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0xFBB8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseType = ::RPG::GameCore::SkillUseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseType { static constexpr ::std::uintptr_t rva = 0xFBB8360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseType"; using Fn = Fn_get_UseType; };
    ::RPG::GameCore::SkillUseType get_UseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_USETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillUseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_USETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseType = ::System::Void (*)(void*, ::RPG::GameCore::SkillUseType, const ::MethodInfo*);
    struct Hook_set_UseType { static constexpr ::std::uintptr_t rva = 0xFBB8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseType"; using Fn = Fn_set_UseType; };
    ::System::Void set_UseType(::RPG::GameCore::SkillUseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_USETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillUseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_USETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xFBB8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xFBB8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillConfigID { static constexpr ::std::uintptr_t rva = 0xFBB83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillConfigID"; using Fn = Fn_get_SkillConfigID; };
    ::System::UInt32 get_SkillConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLCONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillConfigID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillConfigID { static constexpr ::std::uintptr_t rva = 0xFBB83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillConfigID"; using Fn = Fn_set_SkillConfigID; };
    ::System::Void set_SkillConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLCONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLCONFIGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLevel { static constexpr ::std::uintptr_t rva = 0xFBB83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillLevel"; using Fn = Fn_get_SkillLevel; };
    ::System::UInt32 get_SkillLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillLevel { static constexpr ::std::uintptr_t rva = 0xFBB83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillLevel"; using Fn = Fn_set_SkillLevel; };
    ::System::Void set_SkillLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTargets = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTargets { static constexpr ::std::uintptr_t rva = 0xFBB83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTargets"; using Fn = Fn_get_SkillTargets; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* get_SkillTargets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLTARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_GET_SKILLTARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTargets = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_set_SkillTargets { static constexpr ::std::uintptr_t rva = 0xFBB83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTargets"; using Fn = Fn_set_SkillTargets; };
    ::System::Void set_SkillTargets(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLTARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYUSESKILL_SET_SKILLTARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityUseSkill) == 0x40, "LevelEntityUseSkill size mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_SkillTargets_k_u_BackingField) == 0x18, "LevelEntityUseSkill.m_SkillTargets_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_SkillID_k_u_BackingField) == 0x20, "LevelEntityUseSkill.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_TargetID_k_u_BackingField) == 0x28, "LevelEntityUseSkill.m_TargetID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_UseType_k_u_BackingField) == 0x2C, "LevelEntityUseSkill.m_UseType_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_SkillType_k_u_BackingField) == 0x30, "LevelEntityUseSkill.m_SkillType_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_Index_k_u_BackingField) == 0x34, "LevelEntityUseSkill.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_SkillConfigID_k_u_BackingField) == 0x38, "LevelEntityUseSkill.m_SkillConfigID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityUseSkill, m_SkillLevel_k_u_BackingField) == 0x3C, "LevelEntityUseSkill.m_SkillLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

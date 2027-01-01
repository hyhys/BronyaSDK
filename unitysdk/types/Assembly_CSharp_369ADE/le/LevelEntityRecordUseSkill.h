#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillType.h"

#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB7290)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_INIT_OFFSET UNITYSDK_OFFSET(0xFBB70F0)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB7170)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB71C0)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_TARGETID_OFFSET UNITYSDK_OFFSET(0xFBB7210)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_TARGETID_OFFSET UNITYSDK_OFFSET(0xFBB7220)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xFBB7230)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xFBB7240)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFBB7250)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFBB7260)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFBB7270)
#define RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFBB7280)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityRecordUseSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59102u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TargetID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SkillIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB7290u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBB70F0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB7170u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB71C0u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_get_TargetID = 0xFBB7210u;
    static constexpr ::std::uintptr_t kRva_set_TargetID = 0xFBB7220u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xFBB7230u;
    static constexpr ::std::uintptr_t kRva_set_SkillName = 0xFBB7240u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xFBB7250u;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0xFBB7260u;
    static constexpr ::std::uintptr_t kRva_get_SkillIndex = 0xFBB7270u;
    static constexpr ::std::uintptr_t kRva_set_SkillIndex = 0xFBB7280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityRecordUseSkill_TypeDefinitionIndex = 59102u;
#pragma pack(push, 1)
class LevelEntityRecordUseSkill : public ::CMPGEAFHHDC {
public:
    ::System::String* m_SkillName_k_u_BackingField; // 0x18
    ::RPG::GameCore::SkillType m_SkillType_k_u_BackingField; // 0x20
    ::System::UInt32 m_TargetID_k_u_BackingField; // 0x24
    ::System::Int32 m_SkillIndex_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelEntityRecordUseSkill* (*)(void*, ::System::UInt32, ::System::String*, ::System::Int32, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBB70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelEntityRecordUseSkill* Init(::System::UInt32 a1, ::System::String* a2, ::System::Int32 a3, ::RPG::GameCore::SkillType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelEntityRecordUseSkill* (*)(void*, ::System::UInt32, ::System::String*, ::System::Int32, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_INIT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB7170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB71C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_TargetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetID { static constexpr ::std::uintptr_t rva = 0xFBB7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetID"; using Fn = Fn_get_TargetID; };
    ::System::UInt32 get_TargetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_TARGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_TARGETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetID { static constexpr ::std::uintptr_t rva = 0xFBB7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetID"; using Fn = Fn_set_TargetID; };
    ::System::Void set_TargetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_TARGETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_TARGETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xFBB7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::System::String* get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillName { static constexpr ::std::uintptr_t rva = 0xFBB7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillName"; using Fn = Fn_set_SkillName; };
    ::System::Void set_SkillName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::SkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xFBB7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::SkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0xFBB7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIndex { static constexpr ::std::uintptr_t rva = 0xFBB7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIndex"; using Fn = Fn_get_SkillIndex; };
    ::System::Int32 get_SkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_GET_SKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SkillIndex { static constexpr ::std::uintptr_t rva = 0xFBB7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIndex"; using Fn = Fn_set_SkillIndex; };
    ::System::Void set_SkillIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYRECORDUSESKILL_SET_SKILLINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityRecordUseSkill) == 0x30, "LevelEntityRecordUseSkill size mismatch");
static_assert(offsetof(LevelEntityRecordUseSkill, m_SkillName_k_u_BackingField) == 0x18, "LevelEntityRecordUseSkill.m_SkillName_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityRecordUseSkill, m_SkillType_k_u_BackingField) == 0x20, "LevelEntityRecordUseSkill.m_SkillType_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityRecordUseSkill, m_TargetID_k_u_BackingField) == 0x24, "LevelEntityRecordUseSkill.m_TargetID_k_u_BackingField offset mismatch");
static_assert(offsetof(LevelEntityRecordUseSkill, m_SkillIndex_k_u_BackingField) == 0x28, "LevelEntityRecordUseSkill.m_SkillIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

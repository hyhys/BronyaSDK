#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBB7A50)
#define RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBB7A60)
#define RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBB7AB0)
#define RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_SOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xFBB7B00)
#define RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_ISONSTAGE_OFFSET UNITYSDK_OFFSET(0xFBB7B10)
#define RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_REASONKEY_OFFSET UNITYSDK_OFFSET(0xFBB7B20)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityStageStateChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59150u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entity = 0x10u;
    static constexpr ::std::size_t kField_m_ReasonKey = 0x18u;
    static constexpr ::std::size_t kField_m_IsOnStage = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBB7A50u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBB7A60u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBB7AB0u;
    static constexpr int kSlot_GetEventType = 5;
    static constexpr ::std::uintptr_t kRva_get_SourceEntity = 0xFBB7B00u;
    static constexpr ::std::uintptr_t kRva_get_IsOnStage = 0xFBB7B10u;
    static constexpr ::std::uintptr_t kRva_get_ReasonKey = 0xFBB7B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityStageStateChange_TypeDefinitionIndex = 59150u;
#pragma pack(push, 1)
class LevelEntityStageStateChange : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* m_Entity; // 0x10
    ::System::String* m_ReasonKey; // 0x18
    ::System::Boolean m_IsOnStage; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBB7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBB7A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBB7AB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SourceEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceEntity { static constexpr ::std::uintptr_t rva = 0xFBB7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceEntity"; using Fn = Fn_get_SourceEntity; };
    ::RPG::GameCore::GameEntity* get_SourceEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_SOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_SOURCEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOnStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnStage { static constexpr ::std::uintptr_t rva = 0xFBB7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnStage"; using Fn = Fn_get_IsOnStage; };
    ::System::Boolean get_IsOnStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_ISONSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_ISONSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReasonKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReasonKey { static constexpr ::std::uintptr_t rva = 0xFBB7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReasonKey"; using Fn = Fn_get_ReasonKey; };
    ::System::String* get_ReasonKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_REASONKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYSTAGESTATECHANGE_GET_REASONKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityStageStateChange) == 0x28, "LevelEntityStageStateChange size mismatch");
static_assert(offsetof(LevelEntityStageStateChange, m_Entity) == 0x10, "LevelEntityStageStateChange.m_Entity offset mismatch");
static_assert(offsetof(LevelEntityStageStateChange, m_ReasonKey) == 0x18, "LevelEntityStageStateChange.m_ReasonKey offset mismatch");
static_assert(offsetof(LevelEntityStageStateChange, m_IsOnStage) == 0x20, "LevelEntityStageStateChange.m_IsOnStage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cm/CMPGEAFHHDC.h"

#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBC23C0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_INIT_OFFSET UNITYSDK_OFFSET(0xFBC20D0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBC2140)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xFBC2190)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETINSERTULTRASKILLPARAMS_OFFSET UNITYSDK_OFFSET(0xFBC21E0)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETACTIVEENTITY_OFFSET UNITYSDK_OFFSET(0xFBC2220)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETSKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFBC2270)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETDISABLEREADYCAMERA_OFFSET UNITYSDK_OFFSET(0xFBC2300)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_HASPREPAREABILITY_OFFSET UNITYSDK_OFFSET(0xFBC2340)
#define RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xFBC23A0)

namespace RPG::GameCore {
namespace offsets {
struct LevelTurnUltraSkillPrepare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59074u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InsertUltraSkillParams = 0x18u;
    static constexpr ::std::size_t kField_m_DisableReadyCamera = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBC23C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFBC20D0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xFBC2140u;
    static constexpr int kSlot_GetSourceRuntimeID = 6;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xFBC2190u;
    static constexpr int kSlot_GetEventType = 7;
    static constexpr ::std::uintptr_t kRva_GetInsertUltraSkillParams = 0xFBC21E0u;
    static constexpr ::std::uintptr_t kRva_GetActiveEntity = 0xFBC2220u;
    static constexpr ::std::uintptr_t kRva_GetSkillIndex = 0xFBC2270u;
    static constexpr ::std::uintptr_t kRva_GetDisableReadyCamera = 0xFBC2300u;
    static constexpr ::std::uintptr_t kRva_HasPrepareAbility = 0xFBC2340u;
    static constexpr ::std::uintptr_t kRva_get_ActionType = 0xFBC23A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelTurnUltraSkillPrepare_TypeDefinitionIndex = 59074u;
#pragma pack(push, 1)
class LevelTurnUltraSkillPrepare : public ::CMPGEAFHHDC {
public:
    ::DEKDEPEBHNC* m_InsertUltraSkillParams; // 0x18
    ::System::Boolean m_DisableReadyCamera; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBC23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::RPG::GameCore::LevelTurnUltraSkillPrepare* (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFBC20D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::RPG::GameCore::LevelTurnUltraSkillPrepare* Init(::DEKDEPEBHNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelTurnUltraSkillPrepare* (*)(void*, ::DEKDEPEBHNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBC2140u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xFBC2190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetInsertUltraSkillParams = ::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInsertUltraSkillParams { static constexpr ::std::uintptr_t rva = 0xFBC21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInsertUltraSkillParams"; using Fn = Fn_GetInsertUltraSkillParams; };
    ::DEKDEPEBHNC* GetInsertUltraSkillParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETINSERTULTRASKILLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEKDEPEBHNC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETINSERTULTRASKILLPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveEntity { static constexpr ::std::uintptr_t rva = 0xFBC2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveEntity"; using Fn = Fn_GetActiveEntity; };
    ::RPG::GameCore::GameEntity* GetActiveEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETACTIVEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETACTIVEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillIndex { static constexpr ::std::uintptr_t rva = 0xFBC2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillIndex"; using Fn = Fn_GetSkillIndex; };
    ::System::Int32 GetSkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETSKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETSKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisableReadyCamera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisableReadyCamera { static constexpr ::std::uintptr_t rva = 0xFBC2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisableReadyCamera"; using Fn = Fn_GetDisableReadyCamera; };
    ::System::Boolean GetDisableReadyCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETDISABLEREADYCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GETDISABLEREADYCAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasPrepareAbility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasPrepareAbility { static constexpr ::std::uintptr_t rva = 0xFBC2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPrepareAbility"; using Fn = Fn_HasPrepareAbility; };
    ::System::Boolean HasPrepareAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_HASPREPAREABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_HASPREPAREABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionType = ::RPG::GameCore::InsertActionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionType { static constexpr ::std::uintptr_t rva = 0xFBC23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionType"; using Fn = Fn_get_ActionType; };
    ::RPG::GameCore::InsertActionType get_ActionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GET_ACTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::InsertActionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELTURNULTRASKILLPREPARE_GET_ACTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelTurnUltraSkillPrepare) == 0x28, "LevelTurnUltraSkillPrepare size mismatch");
static_assert(offsetof(LevelTurnUltraSkillPrepare, m_InsertUltraSkillParams) == 0x18, "LevelTurnUltraSkillPrepare.m_InsertUltraSkillParams offset mismatch");
static_assert(offsetof(LevelTurnUltraSkillPrepare, m_DisableReadyCamera) == 0x20, "LevelTurnUltraSkillPrepare.m_DisableReadyCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

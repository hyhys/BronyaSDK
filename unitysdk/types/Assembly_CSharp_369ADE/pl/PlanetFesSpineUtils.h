#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESSPINEUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xF01E7C0)
#define RPG_CLIENT_PLANETFESSPINEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF01E7D0)
#define RPG_CLIENT_PLANETFESSPINEUTILS_CREATEPLANETFESAVATARENTITY_OFFSET UNITYSDK_OFFSET(0xF01D980)
#define RPG_CLIENT_PLANETFESSPINEUTILS_ADDMOVECOMPONENT_OFFSET UNITYSDK_OFFSET(0xF01DD30)
#define RPG_CLIENT_PLANETFESSPINEUTILS_ADDTALKCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF01DE00)
#define RPG_CLIENT_PLANETFESSPINEUTILS_ADDEMOJIEFFECTCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF01DEC0)
#define RPG_CLIENT_PLANETFESSPINEUTILS_STARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xF01DF90)
#define RPG_CLIENT_PLANETFESSPINEUTILS_ENABLEIDLESHOW_OFFSET UNITYSDK_OFFSET(0xF01E100)
#define RPG_CLIENT_PLANETFESSPINEUTILS_SETANIMSTATE_OFFSET UNITYSDK_OFFSET(0xF01E270)
#define RPG_CLIENT_PLANETFESSPINEUTILS_RECORDAVATARTALK_OFFSET UNITYSDK_OFFSET(0xF01E440)

namespace RPG::Client {
namespace offsets {
struct PlanetFesSpineUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_LevelGraphPath = 0x41D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF01E7C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF01E7D0u;
    static constexpr ::std::uintptr_t kRva_CreatePlanetFesAvatarEntity = 0xF01D980u;
    static constexpr ::std::uintptr_t kRva_AddMoveComponent = 0xF01DD30u;
    static constexpr ::std::uintptr_t kRva_AddTalkComponent = 0xF01DE00u;
    static constexpr ::std::uintptr_t kRva_AddEmojiEffectComponent = 0xF01DEC0u;
    static constexpr ::std::uintptr_t kRva_StartLevelGraph = 0xF01DF90u;
    static constexpr ::std::uintptr_t kRva_EnableIdleShow = 0xF01E100u;
    static constexpr ::std::uintptr_t kRva_SetAnimState = 0xF01E270u;
    static constexpr ::std::uintptr_t kRva_RecordAvatarTalk = 0xF01E440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSpineUtils_TypeDefinitionIndex = 69795u;
#pragma pack(push, 1)
class PlanetFesSpineUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_LevelGraphPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PlanetFesSpineUtils_TypeDefinitionIndex, 0x41D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF01E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF01E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreatePlanetFesAvatarEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::Client::PlanetFesAvatarData*, ::UnityEngine::GameObject*, ::RPG::Client::GraphicSpineMultiTrackController*, const ::MethodInfo*);
    struct Hook_CreatePlanetFesAvatarEntity { static constexpr ::std::uintptr_t rva = 0xF01D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlanetFesAvatarEntity"; using Fn = Fn_CreatePlanetFesAvatarEntity; };
    static ::RPG::GameCore::GameEntity* CreatePlanetFesAvatarEntity(::RPG::Client::PlanetFesAvatarData* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::GraphicSpineMultiTrackController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_CREATEPLANETFESAVATARENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::Client::PlanetFesAvatarData*, ::UnityEngine::GameObject*, ::RPG::Client::GraphicSpineMultiTrackController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_CREATEPLANETFESAVATARENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddMoveComponent = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::PlanetFesAvatarMoveController*, const ::MethodInfo*);
    struct Hook_AddMoveComponent { static constexpr ::std::uintptr_t rva = 0xF01DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMoveComponent"; using Fn = Fn_AddMoveComponent; };
    static ::System::Void AddMoveComponent(::RPG::GameCore::GameEntity* a1, ::RPG::Client::PlanetFesAvatarMoveController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_ADDMOVECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::PlanetFesAvatarMoveController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_ADDMOVECOMPONENT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddTalkComponent = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddTalkComponent { static constexpr ::std::uintptr_t rva = 0xF01DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTalkComponent"; using Fn = Fn_AddTalkComponent; };
    static ::System::Void AddTalkComponent(::RPG::GameCore::GameEntity* a1, ::XLua::LuaTable* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_ADDTALKCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::XLua::LuaTable*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_ADDTALKCOMPONENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddEmojiEffectComponent = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::PlanetFesAvatarEffectController*, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*);
    struct Hook_AddEmojiEffectComponent { static constexpr ::std::uintptr_t rva = 0xF01DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEmojiEffectComponent"; using Fn = Fn_AddEmojiEffectComponent; };
    static ::System::Void AddEmojiEffectComponent(::RPG::GameCore::GameEntity* a1, ::RPG::Client::PlanetFesAvatarEffectController* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Canvas* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_ADDEMOJIEFFECTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::PlanetFesAvatarEffectController*, ::UnityEngine::Transform*, ::UnityEngine::Canvas*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_ADDEMOJIEFFECTCOMPONENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartLevelGraph = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_StartLevelGraph { static constexpr ::std::uintptr_t rva = 0xF01DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLevelGraph"; using Fn = Fn_StartLevelGraph; };
    static ::System::Void StartLevelGraph(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_STARTLEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_STARTLEVELGRAPH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableIdleShow = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableIdleShow { static constexpr ::std::uintptr_t rva = 0xF01E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableIdleShow"; using Fn = Fn_EnableIdleShow; };
    static ::System::Void EnableIdleShow(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_ENABLEIDLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_ENABLEIDLESHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAnimState = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAnimState { static constexpr ::std::uintptr_t rva = 0xF01E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnimState"; using Fn = Fn_SetAnimState; };
    static ::System::Void SetAnimState(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_SETANIMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_SETANIMSTATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecordAvatarTalk = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordAvatarTalk { static constexpr ::std::uintptr_t rva = 0xF01E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordAvatarTalk"; using Fn = Fn_RecordAvatarTalk; };
    static ::System::Void RecordAvatarTalk(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSPINEUTILS_RECORDAVATARTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSPINEUTILS_RECORDAVATARTALK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSpineUtils) == 0x10, "PlanetFesSpineUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

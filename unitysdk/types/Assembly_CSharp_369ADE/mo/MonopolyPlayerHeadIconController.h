#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xECB4280)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xECB3400)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xECB3790)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_GETSCREENCOORDINATEVALUE_OFFSET UNITYSDK_OFFSET(0xECB3570)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_ISPLAYERINSCREEN_OFFSET UNITYSDK_OFFSET(0xECB39B0)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_UPDATEPLAYERICONPOS_OFFSET UNITYSDK_OFFSET(0xECB3A30)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_GETHEADICONSCPOS_OFFSET UNITYSDK_OFFSET(0xECB3D90)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_ROTATEICON_OFFSET UNITYSDK_OFFSET(0xECB3EB0)
#define RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xECB4230)

namespace RPG::Client {
namespace offsets {
struct MonopolyPlayerHeadIconController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76150u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerHeadIconRT = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerEntityTranformRef = 0x20u;
    static constexpr ::std::size_t kField_MalePlayerRT = 0x28u;
    static constexpr ::std::size_t kField_FemalePlayerRT = 0x30u;
    static constexpr ::std::size_t kField_ArrowRT = 0x38u;
    static constexpr ::std::size_t kField_MoveLimitRT = 0x40u;
    static constexpr ::std::size_t kField_PlayerRootRt = 0x48u;
    static constexpr ::std::size_t kField_m_MoveLimitWorldCorners = 0x50u;
    static constexpr ::std::size_t kField_m_MoveLimitScCorners = 0x58u;
    static constexpr ::std::size_t kField_m_ScreenLeftMostX = 0x60u;
    static constexpr ::std::size_t kField_m_ScreenRightMostX = 0x64u;
    static constexpr ::std::size_t kField_m_ScreenUpMostY = 0x68u;
    static constexpr ::std::size_t kField_m_ScreenDownMostY = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB4280u;
    static constexpr ::std::uintptr_t kRva_Start = 0xECB3400u;
    static constexpr ::std::uintptr_t kRva_Update = 0xECB3790u;
    static constexpr ::std::uintptr_t kRva_m_GetScreenCoordinateValue = 0xECB3570u;
    static constexpr ::std::uintptr_t kRva_m_IsPlayerInScreen = 0xECB39B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlayerIconPos = 0xECB3A30u;
    static constexpr ::std::uintptr_t kRva_m_GetHeadIconScPos = 0xECB3D90u;
    static constexpr ::std::uintptr_t kRva_m_RotateIcon = 0xECB3EB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECB4230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyPlayerHeadIconController_TypeDefinitionIndex = 76150u;
#pragma pack(push, 1)
class MonopolyPlayerHeadIconController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_PlayerHeadIconRT; // 0x18
    ::UnityEngine::Transform* m_PlayerEntityTranformRef; // 0x20
    ::UnityEngine::RectTransform* MalePlayerRT; // 0x28
    ::UnityEngine::RectTransform* FemalePlayerRT; // 0x30
    ::UnityEngine::RectTransform* ArrowRT; // 0x38
    ::UnityEngine::RectTransform* MoveLimitRT; // 0x40
    ::UnityEngine::RectTransform* PlayerRootRt; // 0x48
    ::Il2CppArray<::UnityEngine::Vector3>* m_MoveLimitWorldCorners; // 0x50
    ::Il2CppList<::UnityEngine::Vector3>* m_MoveLimitScCorners; // 0x58
    ::System::Single m_ScreenLeftMostX; // 0x60
    ::System::Single m_ScreenRightMostX; // 0x64
    ::System::Single m_ScreenUpMostY; // 0x68
    ::System::Single m_ScreenDownMostY; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xECB3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xECB3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetScreenCoordinateValue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetScreenCoordinateValue { static constexpr ::std::uintptr_t rva = 0xECB3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScreenCoordinateValue"; using Fn = Fn_m_GetScreenCoordinateValue; };
    ::System::Void m_GetScreenCoordinateValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_GETSCREENCOORDINATEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_GETSCREENCOORDINATEVALUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPlayerInScreen = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_IsPlayerInScreen { static constexpr ::std::uintptr_t rva = 0xECB39B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPlayerInScreen"; using Fn = Fn_m_IsPlayerInScreen; };
    ::System::Boolean m_IsPlayerInScreen(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_ISPLAYERINSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_ISPLAYERINSCREEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlayerIconPos = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_UpdatePlayerIconPos { static constexpr ::std::uintptr_t rva = 0xECB3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePlayerIconPos"; using Fn = Fn_m_UpdatePlayerIconPos; };
    ::System::Void m_UpdatePlayerIconPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_UPDATEPLAYERICONPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_UPDATEPLAYERICONPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetHeadIconScPos = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetHeadIconScPos { static constexpr ::std::uintptr_t rva = 0xECB3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHeadIconScPos"; using Fn = Fn_m_GetHeadIconScPos; };
    ::UnityEngine::Vector2 m_GetHeadIconScPos(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_GETHEADICONSCPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_GETHEADICONSCPOS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RotateIcon = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_RotateIcon { static constexpr ::std::uintptr_t rva = 0xECB3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RotateIcon"; using Fn = Fn_m_RotateIcon; };
    ::System::Void m_RotateIcon(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_ROTATEICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_ROTATEICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECB4230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYPLAYERHEADICONCONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyPlayerHeadIconController) == 0x70, "MonopolyPlayerHeadIconController size mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_PlayerHeadIconRT) == 0x18, "MonopolyPlayerHeadIconController.m_PlayerHeadIconRT offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_PlayerEntityTranformRef) == 0x20, "MonopolyPlayerHeadIconController.m_PlayerEntityTranformRef offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, MalePlayerRT) == 0x28, "MonopolyPlayerHeadIconController.MalePlayerRT offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, FemalePlayerRT) == 0x30, "MonopolyPlayerHeadIconController.FemalePlayerRT offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, ArrowRT) == 0x38, "MonopolyPlayerHeadIconController.ArrowRT offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, MoveLimitRT) == 0x40, "MonopolyPlayerHeadIconController.MoveLimitRT offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, PlayerRootRt) == 0x48, "MonopolyPlayerHeadIconController.PlayerRootRt offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_MoveLimitWorldCorners) == 0x50, "MonopolyPlayerHeadIconController.m_MoveLimitWorldCorners offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_MoveLimitScCorners) == 0x58, "MonopolyPlayerHeadIconController.m_MoveLimitScCorners offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_ScreenLeftMostX) == 0x60, "MonopolyPlayerHeadIconController.m_ScreenLeftMostX offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_ScreenRightMostX) == 0x64, "MonopolyPlayerHeadIconController.m_ScreenRightMostX offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_ScreenUpMostY) == 0x68, "MonopolyPlayerHeadIconController.m_ScreenUpMostY offset mismatch");
static_assert(offsetof(MonopolyPlayerHeadIconController, m_ScreenDownMostY) == 0x6C, "MonopolyPlayerHeadIconController.m_ScreenDownMostY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

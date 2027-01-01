#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CLIENTINPUTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE13A20)
#define RPG_CLIENT_CLIENTINPUTDATA_SET_PLAYERMOVECONTROLDIR_OFFSET UNITYSDK_OFFSET(0xDE12AA0)
#define RPG_CLIENT_CLIENTINPUTDATA_GET_PLAYERMOVECONTROLDIR_OFFSET UNITYSDK_OFFSET(0xDE12B90)
#define RPG_CLIENT_CLIENTINPUTDATA_GET_CAMERAROTATIONSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xDE12BA0)
#define RPG_CLIENT_CLIENTINPUTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xDE12FE0)
#define RPG_CLIENT_CLIENTINPUTDATA_RESETFLAGONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDE13160)
#define RPG_CLIENT_CLIENTINPUTDATA_GETCAMERAFORWARD_OFFSET UNITYSDK_OFFSET(0xDE13440)
#define RPG_CLIENT_CLIENTINPUTDATA_SETRECORDCAMERAFORWARD_OFFSET UNITYSDK_OFFSET(0xDE13650)
#define RPG_CLIENT_CLIENTINPUTDATA_RESETRECORDCAMERAFORWARD_OFFSET UNITYSDK_OFFSET(0xDE13870)
#define RPG_CLIENT_CLIENTINPUTDATA_TRYRESETRECORDCAMERAFORWARD_OFFSET UNITYSDK_OFFSET(0xDE13240)
#define RPG_CLIENT_CLIENTINPUTDATA_GET_RUSHFLAG_OFFSET UNITYSDK_OFFSET(0xDE138B0)
#define RPG_CLIENT_CLIENTINPUTDATA_SET_RUSHFLAG_OFFSET UNITYSDK_OFFSET(0xDE138C0)
#define RPG_CLIENT_CLIENTINPUTDATA_GET_ISCACHERUSHMOVEFLAG_OFFSET UNITYSDK_OFFSET(0xDE13930)
#define RPG_CLIENT_CLIENTINPUTDATA_CLEARCACHERUSHMOVEFLAG_OFFSET UNITYSDK_OFFSET(0xDE139A0)
#define RPG_CLIENT_CLIENTINPUTDATA_GET_PRESSNORMALATKBTN_OFFSET UNITYSDK_OFFSET(0xDE139F0)
#define RPG_CLIENT_CLIENTINPUTDATA_SET_PRESSNORMALATKBTN_OFFSET UNITYSDK_OFFSET(0xDE130C0)
#define RPG_CLIENT_CLIENTINPUTDATA_GET_PRESSSKILLBTN_OFFSET UNITYSDK_OFFSET(0xDE13A00)
#define RPG_CLIENT_CLIENTINPUTDATA_SET_PRESSSKILLBTN_OFFSET UNITYSDK_OFFSET(0xDE13110)
#define RPG_CLIENT_CLIENTINPUTDATA_GET_USERECORDCAMERAFORWARD_OFFSET UNITYSDK_OFFSET(0xDE13A10)

namespace RPG::Client {
namespace offsets {
struct ClientInputData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63849u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecordCameraForward = 0x10u;
    static constexpr ::std::size_t kField_CameraZoomVelocityAdditiveRatio = 0x1Cu;
    static constexpr ::std::size_t kField_m_RecordPlayerInputDir = 0x20u;
    static constexpr ::std::size_t kField_m_RushFlag = 0x2Cu;
    static constexpr ::std::size_t kField_CameraReset = 0x2Du;
    static constexpr ::std::size_t kField_CameraRotation = 0x2Eu;
    static constexpr ::std::size_t kField_WalkFlag = 0x2Fu;
    static constexpr ::std::size_t kField_m_PlayerMoveControlDir = 0x30u;
    static constexpr ::std::size_t kField_MoveDirection = 0x34u;
    static constexpr ::std::size_t kField_PlayerMove = 0x40u;
    static constexpr ::std::size_t kField_CameraTouchDown = 0x41u;
    static constexpr ::std::size_t kField_CameraZoomingByController = 0x42u;
    static constexpr ::std::size_t kField_m_PressSkillBtn = 0x43u;
    static constexpr ::std::size_t kField_CameraRotationDelta = 0x44u;
    static constexpr ::std::size_t kField_m_LastRushMoveTime = 0x4Cu;
    static constexpr ::std::size_t kField_CameraRotationByController = 0x50u;
    static constexpr ::std::size_t kField_m_UseRecordCameraForward = 0x51u;
    static constexpr ::std::size_t kField_CameraZooming = 0x52u;
    static constexpr ::std::size_t kField_m_PressNormalAtkBtn = 0x53u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE13A20u;
    static constexpr ::std::uintptr_t kRva_set_PlayerMoveControlDir = 0xDE12AA0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerMoveControlDir = 0xDE12B90u;
    static constexpr ::std::uintptr_t kRva_get_CameraRotationSpeedRatio = 0xDE12BA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDE12FE0u;
    static constexpr ::std::uintptr_t kRva_ResetFlagOnLateUpdate = 0xDE13160u;
    static constexpr ::std::uintptr_t kRva_GetCameraForward = 0xDE13440u;
    static constexpr ::std::uintptr_t kRva_SetRecordCameraForward = 0xDE13650u;
    static constexpr ::std::uintptr_t kRva_ResetRecordCameraForward = 0xDE13870u;
    static constexpr ::std::uintptr_t kRva_TryResetRecordCameraForward = 0xDE13240u;
    static constexpr ::std::uintptr_t kRva_get_RushFlag = 0xDE138B0u;
    static constexpr ::std::uintptr_t kRva_set_RushFlag = 0xDE138C0u;
    static constexpr ::std::uintptr_t kRva_get_IsCacheRushMoveFlag = 0xDE13930u;
    static constexpr ::std::uintptr_t kRva_ClearCacheRushMoveFlag = 0xDE139A0u;
    static constexpr ::std::uintptr_t kRva_get_PressNormalAtkBtn = 0xDE139F0u;
    static constexpr ::std::uintptr_t kRva_set_PressNormalAtkBtn = 0xDE130C0u;
    static constexpr ::std::uintptr_t kRva_get_PressSkillBtn = 0xDE13A00u;
    static constexpr ::std::uintptr_t kRva_set_PressSkillBtn = 0xDE13110u;
    static constexpr ::std::uintptr_t kRva_get_UseRecordCameraForward = 0xDE13A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientInputData_TypeDefinitionIndex = 63849u;
#pragma pack(push, 1)
class ClientInputData : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_RecordCameraForward; // 0x10
    ::System::Single CameraZoomVelocityAdditiveRatio; // 0x1C
    ::UnityEngine::Vector3 m_RecordPlayerInputDir; // 0x20
    ::System::Boolean m_RushFlag; // 0x2C
    ::System::Boolean CameraReset; // 0x2D
    ::System::Boolean CameraRotation; // 0x2E
    ::System::Boolean WalkFlag; // 0x2F
    ::System::Single m_PlayerMoveControlDir; // 0x30
    ::UnityEngine::Vector3 MoveDirection; // 0x34
    ::System::Boolean PlayerMove; // 0x40
    ::System::Boolean CameraTouchDown; // 0x41
    ::System::Boolean CameraZoomingByController; // 0x42
    ::System::Boolean m_PressSkillBtn; // 0x43
    ::UnityEngine::Vector2 CameraRotationDelta; // 0x44
    ::System::Single m_LastRushMoveTime; // 0x4C
    ::System::Boolean CameraRotationByController; // 0x50
    ::System::Boolean m_UseRecordCameraForward; // 0x51
    ::System::Boolean CameraZooming; // 0x52
    ::System::Boolean m_PressNormalAtkBtn; // 0x53
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE13A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerMoveControlDir = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PlayerMoveControlDir { static constexpr ::std::uintptr_t rva = 0xDE12AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerMoveControlDir"; using Fn = Fn_set_PlayerMoveControlDir; };
    ::System::Void set_PlayerMoveControlDir(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_SET_PLAYERMOVECONTROLDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_SET_PLAYERMOVECONTROLDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerMoveControlDir = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerMoveControlDir { static constexpr ::std::uintptr_t rva = 0xDE12B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerMoveControlDir"; using Fn = Fn_get_PlayerMoveControlDir; };
    ::System::Single get_PlayerMoveControlDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GET_PLAYERMOVECONTROLDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GET_PLAYERMOVECONTROLDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CameraRotationSpeedRatio = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CameraRotationSpeedRatio { static constexpr ::std::uintptr_t rva = 0xDE12BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CameraRotationSpeedRatio"; using Fn = Fn_get_CameraRotationSpeedRatio; };
    ::UnityEngine::Vector2 get_CameraRotationSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GET_CAMERAROTATIONSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GET_CAMERAROTATIONSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDE12FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetFlagOnLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFlagOnLateUpdate { static constexpr ::std::uintptr_t rva = 0xDE13160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFlagOnLateUpdate"; using Fn = Fn_ResetFlagOnLateUpdate; };
    ::System::Void ResetFlagOnLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_RESETFLAGONLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_RESETFLAGONLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCameraForward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraForward { static constexpr ::std::uintptr_t rva = 0xDE13440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraForward"; using Fn = Fn_GetCameraForward; };
    ::UnityEngine::Vector3 GetCameraForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GETCAMERAFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GETCAMERAFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRecordCameraForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRecordCameraForward { static constexpr ::std::uintptr_t rva = 0xDE13650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRecordCameraForward"; using Fn = Fn_SetRecordCameraForward; };
    ::System::Void SetRecordCameraForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_SETRECORDCAMERAFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_SETRECORDCAMERAFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetRecordCameraForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetRecordCameraForward { static constexpr ::std::uintptr_t rva = 0xDE13870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetRecordCameraForward"; using Fn = Fn_ResetRecordCameraForward; };
    ::System::Void ResetRecordCameraForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_RESETRECORDCAMERAFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_RESETRECORDCAMERAFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryResetRecordCameraForward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryResetRecordCameraForward { static constexpr ::std::uintptr_t rva = 0xDE13240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryResetRecordCameraForward"; using Fn = Fn_TryResetRecordCameraForward; };
    ::System::Void TryResetRecordCameraForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_TRYRESETRECORDCAMERAFORWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_TRYRESETRECORDCAMERAFORWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RushFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RushFlag { static constexpr ::std::uintptr_t rva = 0xDE138B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RushFlag"; using Fn = Fn_get_RushFlag; };
    ::System::Boolean get_RushFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GET_RUSHFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GET_RUSHFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RushFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RushFlag { static constexpr ::std::uintptr_t rva = 0xDE138C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RushFlag"; using Fn = Fn_set_RushFlag; };
    ::System::Void set_RushFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_SET_RUSHFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_SET_RUSHFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCacheRushMoveFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCacheRushMoveFlag { static constexpr ::std::uintptr_t rva = 0xDE13930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCacheRushMoveFlag"; using Fn = Fn_get_IsCacheRushMoveFlag; };
    ::System::Boolean get_IsCacheRushMoveFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GET_ISCACHERUSHMOVEFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GET_ISCACHERUSHMOVEFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCacheRushMoveFlag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCacheRushMoveFlag { static constexpr ::std::uintptr_t rva = 0xDE139A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCacheRushMoveFlag"; using Fn = Fn_ClearCacheRushMoveFlag; };
    ::System::Void ClearCacheRushMoveFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_CLEARCACHERUSHMOVEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_CLEARCACHERUSHMOVEFLAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PressNormalAtkBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PressNormalAtkBtn { static constexpr ::std::uintptr_t rva = 0xDE139F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PressNormalAtkBtn"; using Fn = Fn_get_PressNormalAtkBtn; };
    ::System::Boolean get_PressNormalAtkBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GET_PRESSNORMALATKBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GET_PRESSNORMALATKBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PressNormalAtkBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PressNormalAtkBtn { static constexpr ::std::uintptr_t rva = 0xDE130C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PressNormalAtkBtn"; using Fn = Fn_set_PressNormalAtkBtn; };
    ::System::Void set_PressNormalAtkBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_SET_PRESSNORMALATKBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_SET_PRESSNORMALATKBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PressSkillBtn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PressSkillBtn { static constexpr ::std::uintptr_t rva = 0xDE13A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PressSkillBtn"; using Fn = Fn_get_PressSkillBtn; };
    ::System::Boolean get_PressSkillBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GET_PRESSSKILLBTN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GET_PRESSSKILLBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PressSkillBtn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PressSkillBtn { static constexpr ::std::uintptr_t rva = 0xDE13110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PressSkillBtn"; using Fn = Fn_set_PressSkillBtn; };
    ::System::Void set_PressSkillBtn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_SET_PRESSSKILLBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_SET_PRESSSKILLBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseRecordCameraForward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseRecordCameraForward { static constexpr ::std::uintptr_t rva = 0xDE13A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseRecordCameraForward"; using Fn = Fn_get_UseRecordCameraForward; };
    ::System::Boolean get_UseRecordCameraForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLIENTINPUTDATA_GET_USERECORDCAMERAFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLIENTINPUTDATA_GET_USERECORDCAMERAFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientInputData) == 0x58, "ClientInputData size mismatch");
static_assert(offsetof(ClientInputData, m_RecordCameraForward) == 0x10, "ClientInputData.m_RecordCameraForward offset mismatch");
static_assert(offsetof(ClientInputData, CameraZoomVelocityAdditiveRatio) == 0x1C, "ClientInputData.CameraZoomVelocityAdditiveRatio offset mismatch");
static_assert(offsetof(ClientInputData, m_RecordPlayerInputDir) == 0x20, "ClientInputData.m_RecordPlayerInputDir offset mismatch");
static_assert(offsetof(ClientInputData, m_RushFlag) == 0x2C, "ClientInputData.m_RushFlag offset mismatch");
static_assert(offsetof(ClientInputData, CameraReset) == 0x2D, "ClientInputData.CameraReset offset mismatch");
static_assert(offsetof(ClientInputData, CameraRotation) == 0x2E, "ClientInputData.CameraRotation offset mismatch");
static_assert(offsetof(ClientInputData, WalkFlag) == 0x2F, "ClientInputData.WalkFlag offset mismatch");
static_assert(offsetof(ClientInputData, m_PlayerMoveControlDir) == 0x30, "ClientInputData.m_PlayerMoveControlDir offset mismatch");
static_assert(offsetof(ClientInputData, MoveDirection) == 0x34, "ClientInputData.MoveDirection offset mismatch");
static_assert(offsetof(ClientInputData, PlayerMove) == 0x40, "ClientInputData.PlayerMove offset mismatch");
static_assert(offsetof(ClientInputData, CameraTouchDown) == 0x41, "ClientInputData.CameraTouchDown offset mismatch");
static_assert(offsetof(ClientInputData, CameraZoomingByController) == 0x42, "ClientInputData.CameraZoomingByController offset mismatch");
static_assert(offsetof(ClientInputData, m_PressSkillBtn) == 0x43, "ClientInputData.m_PressSkillBtn offset mismatch");
static_assert(offsetof(ClientInputData, CameraRotationDelta) == 0x44, "ClientInputData.CameraRotationDelta offset mismatch");
static_assert(offsetof(ClientInputData, m_LastRushMoveTime) == 0x4C, "ClientInputData.m_LastRushMoveTime offset mismatch");
static_assert(offsetof(ClientInputData, CameraRotationByController) == 0x50, "ClientInputData.CameraRotationByController offset mismatch");
static_assert(offsetof(ClientInputData, m_UseRecordCameraForward) == 0x51, "ClientInputData.m_UseRecordCameraForward offset mismatch");
static_assert(offsetof(ClientInputData, CameraZooming) == 0x52, "ClientInputData.CameraZooming offset mismatch");
static_assert(offsetof(ClientInputData, m_PressNormalAtkBtn) == 0x53, "ClientInputData.m_PressNormalAtkBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

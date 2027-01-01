#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GravityBallObstacle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF107CA0)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF106B00)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_INIT_OFFSET UNITYSDK_OFFSET(0xF1071E0)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_HIDE_OFFSET UNITYSDK_OFFSET(0xF1073A0)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_UPDATESHOWANIMATION_OFFSET UNITYSDK_OFFSET(0xF1073F0)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF107510)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_DDCBAFFEOCN_OFFSET UNITYSDK_OFFSET(0xF107AD0)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF107B80)
#define RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF107C40)

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallLinearMoveObstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83231u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveSpeed = 0x38u;
    static constexpr ::std::size_t kField_HPAGDLDHKFC = 0x40u;
    static constexpr ::std::size_t kField_MovePoint1 = 0x48u;
    static constexpr ::std::size_t kField_MovePoint2 = 0x50u;
    static constexpr ::std::size_t kField_MovePoint3 = 0x58u;
    static constexpr ::std::size_t kField_GDOGAHABEEM = 0x60u;
    static constexpr ::std::size_t kField_AJOIBMBGAMN = 0x68u;
    static constexpr ::std::size_t kField_JAJPGBCPEND = 0x6Cu;
    static constexpr ::std::size_t kField_MLKCOKLABAM = 0x70u;
    static constexpr ::std::size_t kField_MJCEJEEKEOF = 0x7Cu;
    static constexpr ::std::size_t kField_CIFMFFJKIAE = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF107CA0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF106B00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1071E0u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF1073A0u;
    static constexpr int kSlot_Hide = 5;
    static constexpr ::std::uintptr_t kRva_UpdateShowAnimation = 0xF1073F0u;
    static constexpr int kSlot_UpdateShowAnimation = 6;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xF107510u;
    static constexpr ::std::uintptr_t kRva_DDCBAFFEOCN = 0xF107AD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF107B80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF107C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallLinearMoveObstacle_TypeDefinitionIndex = 83231u;
#pragma pack(push, 1)
class GravityBallLinearMoveObstacle : public ::RPG::Client::Prop::GravityBallObstacle {
public:
    ::System::Single MoveSpeed; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::Rigidbody* HPAGDLDHKFC; // 0x40
    ::UnityEngine::Transform* MovePoint1; // 0x48
    ::UnityEngine::Transform* MovePoint2; // 0x50
    ::UnityEngine::Transform* MovePoint3; // 0x58
    ::Il2CppList<::UnityEngine::Vector3>* GDOGAHABEEM; // 0x60
    ::System::Int32 AJOIBMBGAMN; // 0x68
    ::System::Boolean JAJPGBCPEND; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::UnityEngine::Vector3 MLKCOKLABAM; // 0x70
    ::UnityEngine::Quaternion MJCEJEEKEOF; // 0x7C
    ::UnityEngine::Vector3 CIFMFFJKIAE; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF107CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF106B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1071E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF1073A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UpdateShowAnimation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateShowAnimation { static constexpr ::std::uintptr_t rva = 0xF1073F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateShowAnimation"; using Fn = Fn_UpdateShowAnimation; };
    ::System::Void UpdateShowAnimation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_UPDATESHOWANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_UPDATESHOWANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShowAnimation(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xF107510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDCBAFFEOCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDCBAFFEOCN { static constexpr ::std::uintptr_t rva = 0xF107AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCBAFFEOCN"; using Fn = Fn_DDCBAFFEOCN; };
    ::System::Void DDCBAFFEOCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_DDCBAFFEOCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_DDCBAFFEOCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF107B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF107C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLLINEARMOVEOBSTACLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallLinearMoveObstacle) == 0x98, "GravityBallLinearMoveObstacle size mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, MoveSpeed) == 0x38, "GravityBallLinearMoveObstacle.MoveSpeed offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, HPAGDLDHKFC) == 0x40, "GravityBallLinearMoveObstacle.HPAGDLDHKFC offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, MovePoint1) == 0x48, "GravityBallLinearMoveObstacle.MovePoint1 offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, MovePoint2) == 0x50, "GravityBallLinearMoveObstacle.MovePoint2 offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, MovePoint3) == 0x58, "GravityBallLinearMoveObstacle.MovePoint3 offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, GDOGAHABEEM) == 0x60, "GravityBallLinearMoveObstacle.GDOGAHABEEM offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, AJOIBMBGAMN) == 0x68, "GravityBallLinearMoveObstacle.AJOIBMBGAMN offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, JAJPGBCPEND) == 0x6C, "GravityBallLinearMoveObstacle.JAJPGBCPEND offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, MLKCOKLABAM) == 0x70, "GravityBallLinearMoveObstacle.MLKCOKLABAM offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, MJCEJEEKEOF) == 0x7C, "GravityBallLinearMoveObstacle.MJCEJEEKEOF offset mismatch");
static_assert(offsetof(GravityBallLinearMoveObstacle, CIFMFFJKIAE) == 0x8C, "GravityBallLinearMoveObstacle.CIFMFFJKIAE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

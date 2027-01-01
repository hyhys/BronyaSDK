#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GravityBallObstacle.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GravityBallRotateObstacle__GravityBallRotate.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_CTOR_OFFSET UNITYSDK_OFFSET(0xF108940)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF107E70)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_INIT_OFFSET UNITYSDK_OFFSET(0xF108240)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_HIDE_OFFSET UNITYSDK_OFFSET(0xF1081F0)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_UPDATESHOWANIMATION_OFFSET UNITYSDK_OFFSET(0xF108360)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF108480)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_PEHOAMOMKAF_OFFSET UNITYSDK_OFFSET(0xF108570)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF108820)
#define RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF1088E0)

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallRotateObstacle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83235u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateSpeed = 0x38u;
    static constexpr ::std::size_t kField_Direction = 0x3Cu;
    static constexpr ::std::size_t kField_PANDMEPOLJP = 0x40u;
    static constexpr ::std::size_t kField_AFAKMDMGAKG = 0x48u;
    static constexpr ::std::size_t kField_CHCPDIEIFOB = 0x58u;
    static constexpr ::std::size_t kField_PPPDONEFGKI = 0x5Cu;
    static constexpr ::std::size_t kField_MPIFJAAIMBE = 0x60u;
    static constexpr ::std::size_t kField_LKBCLLCFEAL = 0x6Cu;
    static constexpr ::std::size_t kField_MJCEJEEKEOF = 0x78u;
    static constexpr ::std::size_t kField_CIFMFFJKIAE = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF108940u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF107E70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF108240u;
    static constexpr int kSlot_Init = 4;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF1081F0u;
    static constexpr int kSlot_Hide = 5;
    static constexpr ::std::uintptr_t kRva_UpdateShowAnimation = 0xF108360u;
    static constexpr int kSlot_UpdateShowAnimation = 6;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xF108480u;
    static constexpr ::std::uintptr_t kRva_PEHOAMOMKAF = 0xF108570u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF108820u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF1088E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallRotateObstacle_TypeDefinitionIndex = 83235u;
#pragma pack(push, 1)
class GravityBallRotateObstacle : public ::RPG::Client::Prop::GravityBallObstacle {
public:
    using GravityBallRotateObstacleDirection = ::RPG::Client::Prop::GravityBallRotateObstacle__GravityBallRotateObstacleDirection;
    ::System::Single RotateSpeed; // 0x38
    ::RPG::Client::Prop::GravityBallRotateObstacle__GravityBallRotateObstacleDirection Direction; // 0x3C
    ::UnityEngine::Rigidbody* PANDMEPOLJP; // 0x40
    ::UnityEngine::Quaternion AFAKMDMGAKG; // 0x48
    ::System::Single CHCPDIEIFOB; // 0x58
    ::System::Single PPPDONEFGKI; // 0x5C
    ::UnityEngine::Vector3 MPIFJAAIMBE; // 0x60
    ::UnityEngine::Vector3 LKBCLLCFEAL; // 0x6C
    ::UnityEngine::Quaternion MJCEJEEKEOF; // 0x78
    ::UnityEngine::Vector3 CIFMFFJKIAE; // 0x88
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF108940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF107E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF108240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Hide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF1081F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_HIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Hide() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UpdateShowAnimation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateShowAnimation { static constexpr ::std::uintptr_t rva = 0xF108360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateShowAnimation"; using Fn = Fn_UpdateShowAnimation; };
    ::System::Void UpdateShowAnimation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_UPDATESHOWANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_UPDATESHOWANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShowAnimation(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xF108480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEHOAMOMKAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEHOAMOMKAF { static constexpr ::std::uintptr_t rva = 0xF108570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEHOAMOMKAF"; using Fn = Fn_PEHOAMOMKAF; };
    ::System::Void PEHOAMOMKAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_PEHOAMOMKAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_PEHOAMOMKAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF108820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF1088E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLROTATEOBSTACLE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallRotateObstacle) == 0x98, "GravityBallRotateObstacle size mismatch");
static_assert(offsetof(GravityBallRotateObstacle, RotateSpeed) == 0x38, "GravityBallRotateObstacle.RotateSpeed offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, Direction) == 0x3C, "GravityBallRotateObstacle.Direction offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, PANDMEPOLJP) == 0x40, "GravityBallRotateObstacle.PANDMEPOLJP offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, AFAKMDMGAKG) == 0x48, "GravityBallRotateObstacle.AFAKMDMGAKG offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, CHCPDIEIFOB) == 0x58, "GravityBallRotateObstacle.CHCPDIEIFOB offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, PPPDONEFGKI) == 0x5C, "GravityBallRotateObstacle.PPPDONEFGKI offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, MPIFJAAIMBE) == 0x60, "GravityBallRotateObstacle.MPIFJAAIMBE offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, LKBCLLCFEAL) == 0x6C, "GravityBallRotateObstacle.LKBCLLCFEAL offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, MJCEJEEKEOF) == 0x78, "GravityBallRotateObstacle.MJCEJEEKEOF offset mismatch");
static_assert(offsetof(GravityBallRotateObstacle, CIFMFFJKIAE) == 0x88, "GravityBallRotateObstacle.CIFMFFJKIAE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/Space.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0F330)
#define RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xEC0F070)
#define RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xEC0F110)
#define RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xEC0F280)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginRotate__RotateNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73284u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Node = 0x10u;
    static constexpr ::std::size_t kField_Space = 0x18u;
    static constexpr ::std::size_t kField_FollowTimeScale = 0x1Cu;
    static constexpr ::std::size_t kField_Speed = 0x20u;
    static constexpr ::std::size_t kField_IsRandomSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_RandomSpeedRangeMin = 0x30u;
    static constexpr ::std::size_t kField_RandomSpeedRangeMax = 0x3Cu;
    static constexpr ::std::size_t kField_RuntimeSpeed = 0x48u;
    static constexpr ::std::size_t kField_IsRandomOrigin = 0x54u;
    static constexpr ::std::size_t kField_RandomOriginRangeMin = 0x58u;
    static constexpr ::std::size_t kField_RandomOriginRangeMax = 0x64u;
    static constexpr ::std::size_t kField_OriginRotation = 0x70u;
    static constexpr ::std::size_t kField_EulerAngle = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0F330u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xEC0F070u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xEC0F110u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xEC0F280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginRotate__RotateNode_TypeDefinitionIndex = 73284u;
#pragma pack(push, 1)
class MonoEffectPluginRotate__RotateNode : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* Node; // 0x10
    ::UnityEngine::Space Space; // 0x18
    ::System::Boolean FollowTimeScale; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Vector3 Speed; // 0x20
    ::System::Boolean IsRandomSpeed; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::UnityEngine::Vector3 RandomSpeedRangeMin; // 0x30
    ::UnityEngine::Vector3 RandomSpeedRangeMax; // 0x3C
    ::UnityEngine::Vector3 RuntimeSpeed; // 0x48
    ::System::Boolean IsRandomOrigin; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Vector3 RandomOriginRangeMin; // 0x58
    ::UnityEngine::Vector3 RandomOriginRangeMax; // 0x64
    ::UnityEngine::Quaternion OriginRotation; // 0x70
    ::UnityEngine::Vector3 EulerAngle; // 0x80
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xEC0F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xEC0F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xEC0F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINROTATE_ROTATENODE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginRotate__RotateNode) == 0x90, "MonoEffectPluginRotate__RotateNode size mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, Node) == 0x10, "MonoEffectPluginRotate__RotateNode.Node offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, Space) == 0x18, "MonoEffectPluginRotate__RotateNode.Space offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, FollowTimeScale) == 0x1C, "MonoEffectPluginRotate__RotateNode.FollowTimeScale offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, Speed) == 0x20, "MonoEffectPluginRotate__RotateNode.Speed offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, IsRandomSpeed) == 0x2C, "MonoEffectPluginRotate__RotateNode.IsRandomSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, RandomSpeedRangeMin) == 0x30, "MonoEffectPluginRotate__RotateNode.RandomSpeedRangeMin offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, RandomSpeedRangeMax) == 0x3C, "MonoEffectPluginRotate__RotateNode.RandomSpeedRangeMax offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, RuntimeSpeed) == 0x48, "MonoEffectPluginRotate__RotateNode.RuntimeSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, IsRandomOrigin) == 0x54, "MonoEffectPluginRotate__RotateNode.IsRandomOrigin offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, RandomOriginRangeMin) == 0x58, "MonoEffectPluginRotate__RotateNode.RandomOriginRangeMin offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, RandomOriginRangeMax) == 0x64, "MonoEffectPluginRotate__RotateNode.RandomOriginRangeMax offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, OriginRotation) == 0x70, "MonoEffectPluginRotate__RotateNode.OriginRotation offset mismatch");
static_assert(offsetof(MonoEffectPluginRotate__RotateNode, EulerAngle) == 0x80, "MonoEffectPluginRotate__RotateNode.EulerAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_DANHENGLONG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE9E220)
#define RPG_CLIENT_DANHENGLONG_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDE9D1E0)
#define RPG_CLIENT_DANHENGLONG_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDE9D2B0)
#define RPG_CLIENT_DANHENGLONG_LATETICK_OFFSET UNITYSDK_OFFSET(0xDE9D340)

namespace RPG::Client {
namespace offsets {
struct DanHengLong_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73584u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LongMaterial = 0x18u;
    static constexpr ::std::size_t kField_HeadBonesRootM = 0x20u;
    static constexpr ::std::size_t kField_BodyAllBonesRootM = 0x28u;
    static constexpr ::std::size_t kField_HeadGo = 0x30u;
    static constexpr ::std::size_t kField_HeadRootBone = 0x38u;
    static constexpr ::std::size_t kField_BodyGo = 0x40u;
    static constexpr ::std::size_t kField_BodyRootBone = 0x48u;
    static constexpr ::std::size_t kField_FlowOffset = 0x50u;
    static constexpr ::std::size_t kField_DissolveOn = 0x60u;
    static constexpr ::std::size_t kField_NLFGAJKECML = 0x61u;
    static constexpr ::std::size_t kField_DissolveRate = 0x64u;
    static constexpr ::std::size_t kField_DissolveST = 0x68u;
    static constexpr ::std::size_t kField_DistortionST = 0x78u;
    static constexpr ::std::size_t kField_DissolveDistortionIntensity = 0x88u;
    static constexpr ::std::size_t kField_DissolveOutlineSize1 = 0x8Cu;
    static constexpr ::std::size_t kField_UsingDitherAlpha = 0x90u;
    static constexpr ::std::size_t kField_EMKCNDJHHLG = 0x91u;
    static constexpr ::std::size_t kField_DitherAlpha = 0x94u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x98u;
    static constexpr ::std::size_t kField_JICDKECICFE = 0xA0u;
    static constexpr ::std::size_t kField_m_RootMNode = 0xB0u;
    static constexpr ::std::size_t kField_m_BodyGoRootNode = 0xB8u;
    static constexpr ::std::size_t kField_m_HeadNode = 0xC0u;
    static constexpr ::std::size_t kField_m_HeadBones = 0xC8u;
    static constexpr ::std::size_t kField_m_HeadBonesOrigin = 0xD0u;
    static constexpr ::std::size_t kField_m_BodyBones = 0xD8u;
    static constexpr ::std::size_t kField_m_BodyNodes = 0xE0u;
    static constexpr ::std::size_t kField_m_BodyChildrenBones = 0xE8u;
    static constexpr ::std::size_t kField_bodyJointLength = 0xF0u;
    static constexpr ::std::size_t kField_m_AllSkinnedMeshRenderers = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE9E220u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDE9D1E0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDE9D2B0u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDE9D340u;
    static constexpr int kSlot_LateTick = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DanHengLong_TypeDefinitionIndex = 73584u;
#pragma pack(push, 1)
class DanHengLong : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Material* LongMaterial; // 0x18
    ::UnityEngine::Transform* HeadBonesRootM; // 0x20
    ::UnityEngine::Transform* BodyAllBonesRootM; // 0x28
    ::UnityEngine::GameObject* HeadGo; // 0x30
    ::UnityEngine::Transform* HeadRootBone; // 0x38
    ::UnityEngine::GameObject* BodyGo; // 0x40
    ::UnityEngine::Transform* BodyRootBone; // 0x48
    ::UnityEngine::Vector4 FlowOffset; // 0x50
    ::System::Boolean DissolveOn; // 0x60
    ::System::Boolean NLFGAJKECML; // 0x61
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Single DissolveRate; // 0x64
    ::UnityEngine::Vector4 DissolveST; // 0x68
    ::UnityEngine::Vector4 DistortionST; // 0x78
    ::System::Single DissolveDistortionIntensity; // 0x88
    ::System::Single DissolveOutlineSize1; // 0x8C
    ::System::Boolean UsingDitherAlpha; // 0x90
    ::System::Boolean EMKCNDJHHLG; // 0x91
    ::std::uint8_t _pad_0x92[0x2];
    ::System::Single DitherAlpha; // 0x94
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x98
    ::UnityEngine::Vector4 JICDKECICFE; // 0xA0
    ::UnityEngine::Transform* m_RootMNode; // 0xB0
    ::UnityEngine::Transform* m_BodyGoRootNode; // 0xB8
    ::UnityEngine::Transform* m_HeadNode; // 0xC0
    ::Il2CppArray<::UnityEngine::Transform*>* m_HeadBones; // 0xC8
    ::Il2CppArray<::UnityEngine::Transform*>* m_HeadBonesOrigin; // 0xD0
    ::Il2CppArray<::UnityEngine::Transform*>* m_BodyBones; // 0xD8
    ::Il2CppArray<::UnityEngine::GameObject*>* m_BodyNodes; // 0xE0
    ::Il2CppArray<::UnityEngine::Transform*>* m_BodyChildrenBones; // 0xE8
    ::System::Int32 bodyJointLength; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::Il2CppArray<::UnityEngine::SkinnedMeshRenderer*>* m_AllSkinnedMeshRenderers; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE9E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DANHENGLONG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DANHENGLONG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDE9D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DANHENGLONG_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DANHENGLONG_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDE9D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DANHENGLONG_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DANHENGLONG_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDE9D340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DANHENGLONG_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DANHENGLONG_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DanHengLong) == 0x100, "DanHengLong size mismatch");
static_assert(offsetof(DanHengLong, LongMaterial) == 0x18, "DanHengLong.LongMaterial offset mismatch");
static_assert(offsetof(DanHengLong, HeadBonesRootM) == 0x20, "DanHengLong.HeadBonesRootM offset mismatch");
static_assert(offsetof(DanHengLong, BodyAllBonesRootM) == 0x28, "DanHengLong.BodyAllBonesRootM offset mismatch");
static_assert(offsetof(DanHengLong, HeadGo) == 0x30, "DanHengLong.HeadGo offset mismatch");
static_assert(offsetof(DanHengLong, HeadRootBone) == 0x38, "DanHengLong.HeadRootBone offset mismatch");
static_assert(offsetof(DanHengLong, BodyGo) == 0x40, "DanHengLong.BodyGo offset mismatch");
static_assert(offsetof(DanHengLong, BodyRootBone) == 0x48, "DanHengLong.BodyRootBone offset mismatch");
static_assert(offsetof(DanHengLong, FlowOffset) == 0x50, "DanHengLong.FlowOffset offset mismatch");
static_assert(offsetof(DanHengLong, DissolveOn) == 0x60, "DanHengLong.DissolveOn offset mismatch");
static_assert(offsetof(DanHengLong, NLFGAJKECML) == 0x61, "DanHengLong.NLFGAJKECML offset mismatch");
static_assert(offsetof(DanHengLong, DissolveRate) == 0x64, "DanHengLong.DissolveRate offset mismatch");
static_assert(offsetof(DanHengLong, DissolveST) == 0x68, "DanHengLong.DissolveST offset mismatch");
static_assert(offsetof(DanHengLong, DistortionST) == 0x78, "DanHengLong.DistortionST offset mismatch");
static_assert(offsetof(DanHengLong, DissolveDistortionIntensity) == 0x88, "DanHengLong.DissolveDistortionIntensity offset mismatch");
static_assert(offsetof(DanHengLong, DissolveOutlineSize1) == 0x8C, "DanHengLong.DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(DanHengLong, UsingDitherAlpha) == 0x90, "DanHengLong.UsingDitherAlpha offset mismatch");
static_assert(offsetof(DanHengLong, EMKCNDJHHLG) == 0x91, "DanHengLong.EMKCNDJHHLG offset mismatch");
static_assert(offsetof(DanHengLong, DitherAlpha) == 0x94, "DanHengLong.DitherAlpha offset mismatch");
static_assert(offsetof(DanHengLong, BMCPFHADPKJ) == 0x98, "DanHengLong.BMCPFHADPKJ offset mismatch");
static_assert(offsetof(DanHengLong, JICDKECICFE) == 0xA0, "DanHengLong.JICDKECICFE offset mismatch");
static_assert(offsetof(DanHengLong, m_RootMNode) == 0xB0, "DanHengLong.m_RootMNode offset mismatch");
static_assert(offsetof(DanHengLong, m_BodyGoRootNode) == 0xB8, "DanHengLong.m_BodyGoRootNode offset mismatch");
static_assert(offsetof(DanHengLong, m_HeadNode) == 0xC0, "DanHengLong.m_HeadNode offset mismatch");
static_assert(offsetof(DanHengLong, m_HeadBones) == 0xC8, "DanHengLong.m_HeadBones offset mismatch");
static_assert(offsetof(DanHengLong, m_HeadBonesOrigin) == 0xD0, "DanHengLong.m_HeadBonesOrigin offset mismatch");
static_assert(offsetof(DanHengLong, m_BodyBones) == 0xD8, "DanHengLong.m_BodyBones offset mismatch");
static_assert(offsetof(DanHengLong, m_BodyNodes) == 0xE0, "DanHengLong.m_BodyNodes offset mismatch");
static_assert(offsetof(DanHengLong, m_BodyChildrenBones) == 0xE8, "DanHengLong.m_BodyChildrenBones offset mismatch");
static_assert(offsetof(DanHengLong, bodyJointLength) == 0xF0, "DanHengLong.bodyJointLength offset mismatch");
static_assert(offsetof(DanHengLong, m_AllSkinnedMeshRenderers) == 0xF8, "DanHengLong.m_AllSkinnedMeshRenderers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

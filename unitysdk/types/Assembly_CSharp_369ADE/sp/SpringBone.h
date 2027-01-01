#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sp/SpringManager__BoneTag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYCHAN_SPRINGBONE_CTOR_OFFSET UNITYSDK_OFFSET(0xFED5330)
#define UNITYCHAN_SPRINGBONE_RESETSPRINGBONEDATA_OFFSET UNITYSDK_OFFSET(0xFED3840)
#define UNITYCHAN_SPRINGBONE_GET_CURRTIPPOS_OFFSET UNITYSDK_OFFSET(0xFED3AE0)
#define UNITYCHAN_SPRINGBONE_GET_PREVTIPPOS_OFFSET UNITYSDK_OFFSET(0xFED3B00)
#define UNITYCHAN_SPRINGBONE_GET_SPRINGLENGTH_OFFSET UNITYSDK_OFFSET(0xFED3B20)
#define UNITYCHAN_SPRINGBONE_GET_CUSTOMCHILDPOS_OFFSET UNITYSDK_OFFSET(0xFED3B30)
#define UNITYCHAN_SPRINGBONE_AWAKE_OFFSET UNITYSDK_OFFSET(0xFED3850)
#define UNITYCHAN_SPRINGBONE_PREUPDATESPRING_OFFSET UNITYSDK_OFFSET(0xFED3C50)
#define UNITYCHAN_SPRINGBONE_UPDATESPRING_OFFSET UNITYSDK_OFFSET(0xFED3D30)
#define UNITYCHAN_SPRINGBONE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xFED5230)
#define UNITYCHAN_SPRINGBONE_BLPGFELFAIM_OFFSET UNITYSDK_OFFSET(0xFED52B0)
#define UNITYCHAN_SPRINGBONE_MPHNNGBCGOC_OFFSET UNITYSDK_OFFSET(0xFED3B50)

namespace UnityChan {
namespace offsets {
struct SpringBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49560u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_boneTag = 0x18u;
    static constexpr ::std::size_t kField_child = 0x20u;
    static constexpr ::std::size_t kField_customChildPosEnable = 0x28u;
    static constexpr ::std::size_t kField_customChildOffsetPos = 0x2Cu;
    static constexpr ::std::size_t kField_boneAxis = 0x38u;
    static constexpr ::std::size_t kField_radius = 0x44u;
    static constexpr ::std::size_t kField_rootOffsetBlend = 0x48u;
    static constexpr ::std::size_t kField_isUseEachBoneForceSettings = 0x4Cu;
    static constexpr ::std::size_t kField_stiffnessForce = 0x50u;
    static constexpr ::std::size_t kField_dragForce = 0x54u;
    static constexpr ::std::size_t kField_springForce = 0x58u;
    static constexpr ::std::size_t kField_colliders = 0x68u;
    static constexpr ::std::size_t kField_dynamicRatio = 0x70u;
    static constexpr ::std::size_t kField_debug = 0x74u;
    static constexpr ::std::size_t kField_threshold = 0x78u;
    static constexpr ::std::size_t kField_CHOKBPFEBLP = 0x7Cu;
    static constexpr ::std::size_t kField_HGCDEOLOHBM = 0x80u;
    static constexpr ::std::size_t kField_NKEJEHNBIKJ = 0x88u;
    static constexpr ::std::size_t kField_IEFCAGJOIAG = 0x94u;
    static constexpr ::std::size_t kField_JJBGIAPBOGA = 0xA0u;
    static constexpr ::std::size_t kField_BPOKJDAHLJE = 0xB0u;
    static constexpr ::std::size_t kField_DDABPMMMIHJ = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFED5330u;
    static constexpr ::std::uintptr_t kRva_ResetSpringBoneData = 0xFED3840u;
    static constexpr ::std::uintptr_t kRva_get_CurrTipPos = 0xFED3AE0u;
    static constexpr ::std::uintptr_t kRva_get_PrevTipPos = 0xFED3B00u;
    static constexpr ::std::uintptr_t kRva_get_SpringLength = 0xFED3B20u;
    static constexpr ::std::uintptr_t kRva_get_CustomChildPos = 0xFED3B30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFED3850u;
    static constexpr ::std::uintptr_t kRva_PreUpdateSpring = 0xFED3C50u;
    static constexpr ::std::uintptr_t kRva_UpdateSpring = 0xFED3D30u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xFED5230u;
    static constexpr ::std::uintptr_t kRva_BLPGFELFAIM = 0xFED52B0u;
    static constexpr ::std::uintptr_t kRva_MPHNNGBCGOC = 0xFED3B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpringBone_TypeDefinitionIndex = 49560u;
#pragma pack(push, 1)
class SpringBone : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityChan::SpringManager__BoneTag boneTag; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* child; // 0x20
    ::System::Boolean customChildPosEnable; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 customChildOffsetPos; // 0x2C
    ::UnityEngine::Vector3 boneAxis; // 0x38
    ::System::Single radius; // 0x44
    ::System::Single rootOffsetBlend; // 0x48
    ::System::Boolean isUseEachBoneForceSettings; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single stiffnessForce; // 0x50
    ::System::Single dragForce; // 0x54
    ::UnityEngine::Vector3 springForce; // 0x58
    ::std::uint8_t _pad_0x64[0x4];
    ::Il2CppArray<::UnityChan::SpringCollider*>* colliders; // 0x68
    ::System::Single dynamicRatio; // 0x70
    ::System::Boolean debug; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single threshold; // 0x78
    ::System::Single CHOKBPFEBLP; // 0x7C
    ::UnityEngine::Transform* HGCDEOLOHBM; // 0x80
    ::UnityEngine::Vector3 NKEJEHNBIKJ; // 0x88
    ::UnityEngine::Vector3 IEFCAGJOIAG; // 0x94
    ::UnityEngine::Quaternion JJBGIAPBOGA; // 0xA0
    ::UnityEngine::Vector3 BPOKJDAHLJE; // 0xB0
    ::UnityEngine::Vector3 DDABPMMMIHJ; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFED5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSpringBoneData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSpringBoneData { static constexpr ::std::uintptr_t rva = 0xFED3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetSpringBoneData"; using Fn = Fn_ResetSpringBoneData; };
    ::System::Void ResetSpringBoneData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_RESETSPRINGBONEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_RESETSPRINGBONEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrTipPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrTipPos { static constexpr ::std::uintptr_t rva = 0xFED3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrTipPos"; using Fn = Fn_get_CurrTipPos; };
    ::UnityEngine::Vector3 get_CurrTipPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_GET_CURRTIPPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_GET_CURRTIPPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrevTipPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevTipPos { static constexpr ::std::uintptr_t rva = 0xFED3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrevTipPos"; using Fn = Fn_get_PrevTipPos; };
    ::UnityEngine::Vector3 get_PrevTipPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_GET_PREVTIPPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_GET_PREVTIPPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpringLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpringLength { static constexpr ::std::uintptr_t rva = 0xFED3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpringLength"; using Fn = Fn_get_SpringLength; };
    ::System::Single get_SpringLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_GET_SPRINGLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_GET_SPRINGLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomChildPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomChildPos { static constexpr ::std::uintptr_t rva = 0xFED3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomChildPos"; using Fn = Fn_get_CustomChildPos; };
    ::UnityEngine::Vector3 get_CustomChildPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_GET_CUSTOMCHILDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_GET_CUSTOMCHILDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFED3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PreUpdateSpring = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PreUpdateSpring { static constexpr ::std::uintptr_t rva = 0xFED3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreUpdateSpring"; using Fn = Fn_PreUpdateSpring; };
    ::System::Void PreUpdateSpring(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Vector3 a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_PREUPDATESPRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_PREUPDATESPRING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UpdateSpring = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateSpring { static constexpr ::std::uintptr_t rva = 0xFED3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpring"; using Fn = Fn_UpdateSpring; };
    ::System::Void UpdateSpring(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::Vector3 a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_UPDATESPRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_UPDATESPRING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xFED5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLPGFELFAIM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_BLPGFELFAIM { static constexpr ::std::uintptr_t rva = 0xFED52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPGFELFAIM"; using Fn = Fn_BLPGFELFAIM; };
    ::UnityEngine::Vector3 BLPGFELFAIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_BLPGFELFAIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_BLPGFELFAIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPHNNGBCGOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPHNNGBCGOC { static constexpr ::std::uintptr_t rva = 0xFED3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPHNNGBCGOC"; using Fn = Fn_MPHNNGBCGOC; };
    ::System::Void MPHNNGBCGOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYCHAN_SPRINGBONE_MPHNNGBCGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYCHAN_SPRINGBONE_MPHNNGBCGOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpringBone) == 0xC8, "SpringBone size mismatch");
static_assert(offsetof(SpringBone, boneTag) == 0x18, "SpringBone.boneTag offset mismatch");
static_assert(offsetof(SpringBone, child) == 0x20, "SpringBone.child offset mismatch");
static_assert(offsetof(SpringBone, customChildPosEnable) == 0x28, "SpringBone.customChildPosEnable offset mismatch");
static_assert(offsetof(SpringBone, customChildOffsetPos) == 0x2C, "SpringBone.customChildOffsetPos offset mismatch");
static_assert(offsetof(SpringBone, boneAxis) == 0x38, "SpringBone.boneAxis offset mismatch");
static_assert(offsetof(SpringBone, radius) == 0x44, "SpringBone.radius offset mismatch");
static_assert(offsetof(SpringBone, rootOffsetBlend) == 0x48, "SpringBone.rootOffsetBlend offset mismatch");
static_assert(offsetof(SpringBone, isUseEachBoneForceSettings) == 0x4C, "SpringBone.isUseEachBoneForceSettings offset mismatch");
static_assert(offsetof(SpringBone, stiffnessForce) == 0x50, "SpringBone.stiffnessForce offset mismatch");
static_assert(offsetof(SpringBone, dragForce) == 0x54, "SpringBone.dragForce offset mismatch");
static_assert(offsetof(SpringBone, springForce) == 0x58, "SpringBone.springForce offset mismatch");
static_assert(offsetof(SpringBone, colliders) == 0x68, "SpringBone.colliders offset mismatch");
static_assert(offsetof(SpringBone, dynamicRatio) == 0x70, "SpringBone.dynamicRatio offset mismatch");
static_assert(offsetof(SpringBone, debug) == 0x74, "SpringBone.debug offset mismatch");
static_assert(offsetof(SpringBone, threshold) == 0x78, "SpringBone.threshold offset mismatch");
static_assert(offsetof(SpringBone, CHOKBPFEBLP) == 0x7C, "SpringBone.CHOKBPFEBLP offset mismatch");
static_assert(offsetof(SpringBone, HGCDEOLOHBM) == 0x80, "SpringBone.HGCDEOLOHBM offset mismatch");
static_assert(offsetof(SpringBone, NKEJEHNBIKJ) == 0x88, "SpringBone.NKEJEHNBIKJ offset mismatch");
static_assert(offsetof(SpringBone, IEFCAGJOIAG) == 0x94, "SpringBone.IEFCAGJOIAG offset mismatch");
static_assert(offsetof(SpringBone, JJBGIAPBOGA) == 0xA0, "SpringBone.JJBGIAPBOGA offset mismatch");
static_assert(offsetof(SpringBone, BPOKJDAHLJE) == 0xB0, "SpringBone.BPOKJDAHLJE offset mismatch");
static_assert(offsetof(SpringBone, DDABPMMMIHJ) == 0xBC, "SpringBone.DDABPMMMIHJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityChan

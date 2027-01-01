#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CapsuleOcclusion__bonePos.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CAPSULEOCCLUSION_CAPSULETRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xF944400)
#define RPG_CUSTOMRP_CAPSULEOCCLUSION_CAPSULETRANSFORM_EOCEFJFIJLK_OFFSET UNITYSDK_OFFSET(0xF944430)

namespace RPG::CustomRP {
namespace offsets {
struct CapsuleOcclusion__CapsuleTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54083u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_length = 0x10u;
    static constexpr ::std::size_t kField_radius = 0x14u;
    static constexpr ::std::size_t kField_radiusZ = 0x18u;
    static constexpr ::std::size_t kField_center = 0x1Cu;
    static constexpr ::std::size_t kField_direction = 0x28u;
    static constexpr ::std::size_t kField_bone = 0x34u;
    static constexpr ::std::size_t kField_boneTrans = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF944400u;
    static constexpr ::std::uintptr_t kRva_EOCEFJFIJLK = 0xF944430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CapsuleOcclusion__CapsuleTransform_TypeDefinitionIndex = 54083u;
#pragma pack(push, 1)
class CapsuleOcclusion__CapsuleTransform : public ::Il2CppObject {
public:
    ::System::Single length; // 0x10
    ::System::Single radius; // 0x14
    ::System::Single radiusZ; // 0x18
    ::UnityEngine::Vector3 center; // 0x1C
    ::UnityEngine::Vector3 direction; // 0x28
    ::RPG::CustomRP::CapsuleOcclusion__bonePos bone; // 0x34
    ::UnityEngine::Transform* boneTrans; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF944400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_CAPSULETRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_CAPSULETRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOCEFJFIJLK = ::System::Void (*)(void*, ::RPG::CustomRP::CapsuleOcclusion__CapsuleTransform*, const ::MethodInfo*);
    struct Hook_EOCEFJFIJLK { static constexpr ::std::uintptr_t rva = 0xF944430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCEFJFIJLK"; using Fn = Fn_EOCEFJFIJLK; };
    ::System::Void EOCEFJFIJLK(::RPG::CustomRP::CapsuleOcclusion__CapsuleTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPSULEOCCLUSION_CAPSULETRANSFORM_EOCEFJFIJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::CapsuleOcclusion__CapsuleTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPSULEOCCLUSION_CAPSULETRANSFORM_EOCEFJFIJLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CapsuleOcclusion__CapsuleTransform) == 0x40, "CapsuleOcclusion__CapsuleTransform size mismatch");
static_assert(offsetof(CapsuleOcclusion__CapsuleTransform, length) == 0x10, "CapsuleOcclusion__CapsuleTransform.length offset mismatch");
static_assert(offsetof(CapsuleOcclusion__CapsuleTransform, radius) == 0x14, "CapsuleOcclusion__CapsuleTransform.radius offset mismatch");
static_assert(offsetof(CapsuleOcclusion__CapsuleTransform, radiusZ) == 0x18, "CapsuleOcclusion__CapsuleTransform.radiusZ offset mismatch");
static_assert(offsetof(CapsuleOcclusion__CapsuleTransform, center) == 0x1C, "CapsuleOcclusion__CapsuleTransform.center offset mismatch");
static_assert(offsetof(CapsuleOcclusion__CapsuleTransform, direction) == 0x28, "CapsuleOcclusion__CapsuleTransform.direction offset mismatch");
static_assert(offsetof(CapsuleOcclusion__CapsuleTransform, bone) == 0x34, "CapsuleOcclusion__CapsuleTransform.bone offset mismatch");
static_assert(offsetof(CapsuleOcclusion__CapsuleTransform, boneTrans) == 0x38, "CapsuleOcclusion__CapsuleTransform.boneTrans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP

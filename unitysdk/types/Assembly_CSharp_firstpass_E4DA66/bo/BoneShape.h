#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA69280)
#define MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA692E0)
#define MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xBA69380)
#define MIHOYOEMOTION_BONESHAPE_SETNEUTRAL_OFFSET UNITYSDK_OFFSET(0xBA690E0)

namespace miHoYoEmotion {
namespace offsets {
struct BoneShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47817u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bone = 0x10u;
    static constexpr ::std::size_t kField_endPosition = 0x18u;
    static constexpr ::std::size_t kField_endRotation = 0x24u;
    static constexpr ::std::size_t kField_endScale = 0x30u;
    static constexpr ::std::size_t kField_lockPosition = 0x3Cu;
    static constexpr ::std::size_t kField_lockRotation = 0x3Du;
    static constexpr ::std::size_t kField_neutralPosition = 0x40u;
    static constexpr ::std::size_t kField_neutralRotation = 0x4Cu;
    static constexpr ::std::size_t kField_neutralScale = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA69280u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA692E0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xBA69380u;
    static constexpr ::std::uintptr_t kRva_SetNeutral = 0xBA690E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoneShape_TypeDefinitionIndex = 47817u;
#pragma pack(push, 1)
class BoneShape : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* bone; // 0x10
    ::UnityEngine::Vector3 endPosition; // 0x18
    ::UnityEngine::Vector3 endRotation; // 0x24
    ::UnityEngine::Vector3 endScale; // 0x30
    ::System::Boolean lockPosition; // 0x3C
    ::System::Boolean lockRotation; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::UnityEngine::Vector3 neutralPosition; // 0x40
    ::UnityEngine::Vector3 neutralRotation; // 0x4C
    ::UnityEngine::Vector3 neutralScale; // 0x58
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA69280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA692E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xBA69380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BONESHAPE_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNeutral = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNeutral { static constexpr ::std::uintptr_t rva = 0xBA690E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeutral"; using Fn = Fn_SetNeutral; };
    ::System::Void SetNeutral(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYOEMOTION_BONESHAPE_SETNEUTRAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYOEMOTION_BONESHAPE_SETNEUTRAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoneShape) == 0x68, "BoneShape size mismatch");
static_assert(offsetof(BoneShape, bone) == 0x10, "BoneShape.bone offset mismatch");
static_assert(offsetof(BoneShape, endPosition) == 0x18, "BoneShape.endPosition offset mismatch");
static_assert(offsetof(BoneShape, endRotation) == 0x24, "BoneShape.endRotation offset mismatch");
static_assert(offsetof(BoneShape, endScale) == 0x30, "BoneShape.endScale offset mismatch");
static_assert(offsetof(BoneShape, lockPosition) == 0x3C, "BoneShape.lockPosition offset mismatch");
static_assert(offsetof(BoneShape, lockRotation) == 0x3D, "BoneShape.lockRotation offset mismatch");
static_assert(offsetof(BoneShape, neutralPosition) == 0x40, "BoneShape.neutralPosition offset mismatch");
static_assert(offsetof(BoneShape, neutralRotation) == 0x4C, "BoneShape.neutralRotation offset mismatch");
static_assert(offsetof(BoneShape, neutralScale) == 0x58, "BoneShape.neutralScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace miHoYoEmotion

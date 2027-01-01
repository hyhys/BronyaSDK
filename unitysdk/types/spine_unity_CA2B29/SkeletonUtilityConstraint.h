#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SPINE_UNITY_SKELETONUTILITYCONSTRAINT_CTOR_OFFSET UNITYSDK_OFFSET(0x20EDD5E0)
#define SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20EDD3D0)
#define SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x20EDD580)

namespace Spine::Unity {
namespace offsets {
struct SkeletonUtilityConstraint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46968u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bone = 0x18u;
    static constexpr ::std::size_t kField_hierarchy = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EDD5E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20EDD3D0u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x20EDD580u;
    static constexpr int kSlot_OnDisable = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonUtilityConstraint_TypeDefinitionIndex = 46968u;
#pragma pack(push, 1)
class SkeletonUtilityConstraint : public ::UnityEngine::MonoBehaviour {
public:
    ::Spine::Unity::SkeletonUtilityBone* bone; // 0x18
    ::Spine::Unity::SkeletonUtility* hierarchy; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EDD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYCONSTRAINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYCONSTRAINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20EDD3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x20EDD580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONUTILITYCONSTRAINT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonUtilityConstraint) == 0x28, "SkeletonUtilityConstraint size mismatch");
static_assert(offsetof(SkeletonUtilityConstraint, bone) == 0x18, "SkeletonUtilityConstraint.bone offset mismatch");
static_assert(offsetof(SkeletonUtilityConstraint, hierarchy) == 0x20, "SkeletonUtilityConstraint.hierarchy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_PHYSICMATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x2162AA80)
#define UNITYENGINE_PHYSICMATERIAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2162AAD0)
#define UNITYENGINE_PHYSICMATERIAL_INTERNAL_CREATEDYNAMICSMATERIAL_OFFSET UNITYSDK_OFFSET(0x2162AAC0)
#define UNITYENGINE_PHYSICMATERIAL_GET_BOUNCINESS_OFFSET UNITYSDK_OFFSET(0x2162AAE0)
#define UNITYENGINE_PHYSICMATERIAL_SET_BOUNCINESS_OFFSET UNITYSDK_OFFSET(0x2162AAF0)
#define UNITYENGINE_PHYSICMATERIAL_GET_DYNAMICFRICTION_OFFSET UNITYSDK_OFFSET(0x2162AB00)
#define UNITYENGINE_PHYSICMATERIAL_SET_DYNAMICFRICTION_OFFSET UNITYSDK_OFFSET(0x2162AB10)
#define UNITYENGINE_PHYSICMATERIAL_GET_STATICFRICTION_OFFSET UNITYSDK_OFFSET(0x2162AB20)
#define UNITYENGINE_PHYSICMATERIAL_SET_STATICFRICTION_OFFSET UNITYSDK_OFFSET(0x2162AB30)
#define UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONCOMBINE_OFFSET UNITYSDK_OFFSET(0x2162AB40)
#define UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONCOMBINE_OFFSET UNITYSDK_OFFSET(0x2162AB50)
#define UNITYENGINE_PHYSICMATERIAL_GET_BOUNCECOMBINE_OFFSET UNITYSDK_OFFSET(0x2162AB60)
#define UNITYENGINE_PHYSICMATERIAL_SET_BOUNCECOMBINE_OFFSET UNITYSDK_OFFSET(0x2162AB70)
#define UNITYENGINE_PHYSICMATERIAL_GET_BOUNCYNESS_OFFSET UNITYSDK_OFFSET(0x2162AB80)
#define UNITYENGINE_PHYSICMATERIAL_SET_BOUNCYNESS_OFFSET UNITYSDK_OFFSET(0x2162AB90)
#define UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONDIRECTION2_OFFSET UNITYSDK_OFFSET(0x2162ABA0)
#define UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONDIRECTION2_OFFSET UNITYSDK_OFFSET(0x2162ABC0)
#define UNITYENGINE_PHYSICMATERIAL_GET_DYNAMICFRICTION2_OFFSET UNITYSDK_OFFSET(0x2162ABD0)
#define UNITYENGINE_PHYSICMATERIAL_SET_DYNAMICFRICTION2_OFFSET UNITYSDK_OFFSET(0x2162ABE0)
#define UNITYENGINE_PHYSICMATERIAL_GET_STATICFRICTION2_OFFSET UNITYSDK_OFFSET(0x2162ABF0)
#define UNITYENGINE_PHYSICMATERIAL_SET_STATICFRICTION2_OFFSET UNITYSDK_OFFSET(0x2162AC00)
#define UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONDIRECTION_OFFSET UNITYSDK_OFFSET(0x2162AC10)
#define UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONDIRECTION_OFFSET UNITYSDK_OFFSET(0x2162AC30)

namespace UnityEngine {
namespace offsets {
struct PhysicMaterial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5328u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2162AA80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2162AAD0u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateDynamicsMaterial = 0x2162AAC0u;
    static constexpr ::std::uintptr_t kRva_get_bounciness = 0x2162AAE0u;
    static constexpr ::std::uintptr_t kRva_set_bounciness = 0x2162AAF0u;
    static constexpr ::std::uintptr_t kRva_get_dynamicFriction = 0x2162AB00u;
    static constexpr ::std::uintptr_t kRva_set_dynamicFriction = 0x2162AB10u;
    static constexpr ::std::uintptr_t kRva_get_staticFriction = 0x2162AB20u;
    static constexpr ::std::uintptr_t kRva_set_staticFriction = 0x2162AB30u;
    static constexpr ::std::uintptr_t kRva_get_frictionCombine = 0x2162AB40u;
    static constexpr ::std::uintptr_t kRva_set_frictionCombine = 0x2162AB50u;
    static constexpr ::std::uintptr_t kRva_get_bounceCombine = 0x2162AB60u;
    static constexpr ::std::uintptr_t kRva_set_bounceCombine = 0x2162AB70u;
    static constexpr ::std::uintptr_t kRva_get_bouncyness = 0x2162AB80u;
    static constexpr ::std::uintptr_t kRva_set_bouncyness = 0x2162AB90u;
    static constexpr ::std::uintptr_t kRva_get_frictionDirection2 = 0x2162ABA0u;
    static constexpr ::std::uintptr_t kRva_set_frictionDirection2 = 0x2162ABC0u;
    static constexpr ::std::uintptr_t kRva_get_dynamicFriction2 = 0x2162ABD0u;
    static constexpr ::std::uintptr_t kRva_set_dynamicFriction2 = 0x2162ABE0u;
    static constexpr ::std::uintptr_t kRva_get_staticFriction2 = 0x2162ABF0u;
    static constexpr ::std::uintptr_t kRva_set_staticFriction2 = 0x2162AC00u;
    static constexpr ::std::uintptr_t kRva_get_frictionDirection = 0x2162AC10u;
    static constexpr ::std::uintptr_t kRva_set_frictionDirection = 0x2162AC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhysicMaterial_TypeDefinitionIndex = 5328u;
#pragma pack(push, 1)
class PhysicMaterial : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2162AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2162AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_CreateDynamicsMaterial = ::System::Void (*)(::UnityEngine::PhysicMaterial*, ::System::String*, const ::MethodInfo*);
    struct Hook_Internal_CreateDynamicsMaterial { static constexpr ::std::uintptr_t rva = 0x2162AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateDynamicsMaterial"; using Fn = Fn_Internal_CreateDynamicsMaterial; };
    static ::System::Void Internal_CreateDynamicsMaterial(::UnityEngine::PhysicMaterial* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_INTERNAL_CREATEDYNAMICSMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::PhysicMaterial*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_INTERNAL_CREATEDYNAMICSMATERIAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_bounciness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounciness { static constexpr ::std::uintptr_t rva = 0x2162AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounciness"; using Fn = Fn_get_bounciness; };
    ::System::Single get_bounciness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_BOUNCINESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_BOUNCINESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bounciness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_bounciness { static constexpr ::std::uintptr_t rva = 0x2162AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bounciness"; using Fn = Fn_set_bounciness; };
    ::System::Void set_bounciness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_BOUNCINESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_BOUNCINESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dynamicFriction = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_dynamicFriction { static constexpr ::std::uintptr_t rva = 0x2162AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dynamicFriction"; using Fn = Fn_get_dynamicFriction; };
    ::System::Single get_dynamicFriction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_DYNAMICFRICTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_DYNAMICFRICTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dynamicFriction = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_dynamicFriction { static constexpr ::std::uintptr_t rva = 0x2162AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dynamicFriction"; using Fn = Fn_set_dynamicFriction; };
    ::System::Void set_dynamicFriction(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_DYNAMICFRICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_DYNAMICFRICTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_staticFriction = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_staticFriction { static constexpr ::std::uintptr_t rva = 0x2162AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_staticFriction"; using Fn = Fn_get_staticFriction; };
    ::System::Single get_staticFriction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_STATICFRICTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_STATICFRICTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_staticFriction = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_staticFriction { static constexpr ::std::uintptr_t rva = 0x2162AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_staticFriction"; using Fn = Fn_set_staticFriction; };
    ::System::Void set_staticFriction(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_STATICFRICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_STATICFRICTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_frictionCombine = ::UnityEngine::PhysicMaterialCombine (*)(void*, const ::MethodInfo*);
    struct Hook_get_frictionCombine { static constexpr ::std::uintptr_t rva = 0x2162AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frictionCombine"; using Fn = Fn_get_frictionCombine; };
    ::UnityEngine::PhysicMaterialCombine get_frictionCombine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONCOMBINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PhysicMaterialCombine (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONCOMBINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_frictionCombine = ::System::Void (*)(void*, ::UnityEngine::PhysicMaterialCombine, const ::MethodInfo*);
    struct Hook_set_frictionCombine { static constexpr ::std::uintptr_t rva = 0x2162AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_frictionCombine"; using Fn = Fn_set_frictionCombine; };
    ::System::Void set_frictionCombine(::UnityEngine::PhysicMaterialCombine a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONCOMBINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PhysicMaterialCombine, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONCOMBINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounceCombine = ::UnityEngine::PhysicMaterialCombine (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounceCombine { static constexpr ::std::uintptr_t rva = 0x2162AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounceCombine"; using Fn = Fn_get_bounceCombine; };
    ::UnityEngine::PhysicMaterialCombine get_bounceCombine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_BOUNCECOMBINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::PhysicMaterialCombine (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_BOUNCECOMBINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bounceCombine = ::System::Void (*)(void*, ::UnityEngine::PhysicMaterialCombine, const ::MethodInfo*);
    struct Hook_set_bounceCombine { static constexpr ::std::uintptr_t rva = 0x2162AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bounceCombine"; using Fn = Fn_set_bounceCombine; };
    ::System::Void set_bounceCombine(::UnityEngine::PhysicMaterialCombine a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_BOUNCECOMBINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PhysicMaterialCombine, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_BOUNCECOMBINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bouncyness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_bouncyness { static constexpr ::std::uintptr_t rva = 0x2162AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bouncyness"; using Fn = Fn_get_bouncyness; };
    ::System::Single get_bouncyness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_BOUNCYNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_BOUNCYNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bouncyness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_bouncyness { static constexpr ::std::uintptr_t rva = 0x2162AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bouncyness"; using Fn = Fn_set_bouncyness; };
    ::System::Void set_bouncyness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_BOUNCYNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_BOUNCYNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_frictionDirection2 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_frictionDirection2 { static constexpr ::std::uintptr_t rva = 0x2162ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frictionDirection2"; using Fn = Fn_get_frictionDirection2; };
    ::UnityEngine::Vector3 get_frictionDirection2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONDIRECTION2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONDIRECTION2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_frictionDirection2 = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_frictionDirection2 { static constexpr ::std::uintptr_t rva = 0x2162ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_frictionDirection2"; using Fn = Fn_set_frictionDirection2; };
    ::System::Void set_frictionDirection2(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONDIRECTION2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONDIRECTION2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dynamicFriction2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_dynamicFriction2 { static constexpr ::std::uintptr_t rva = 0x2162ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dynamicFriction2"; using Fn = Fn_get_dynamicFriction2; };
    ::System::Single get_dynamicFriction2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_DYNAMICFRICTION2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_DYNAMICFRICTION2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dynamicFriction2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_dynamicFriction2 { static constexpr ::std::uintptr_t rva = 0x2162ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dynamicFriction2"; using Fn = Fn_set_dynamicFriction2; };
    ::System::Void set_dynamicFriction2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_DYNAMICFRICTION2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_DYNAMICFRICTION2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_staticFriction2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_staticFriction2 { static constexpr ::std::uintptr_t rva = 0x2162ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_staticFriction2"; using Fn = Fn_get_staticFriction2; };
    ::System::Single get_staticFriction2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_STATICFRICTION2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_STATICFRICTION2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_staticFriction2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_staticFriction2 { static constexpr ::std::uintptr_t rva = 0x2162AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_staticFriction2"; using Fn = Fn_set_staticFriction2; };
    ::System::Void set_staticFriction2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_STATICFRICTION2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_STATICFRICTION2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_frictionDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_frictionDirection { static constexpr ::std::uintptr_t rva = 0x2162AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frictionDirection"; using Fn = Fn_get_frictionDirection; };
    ::UnityEngine::Vector3 get_frictionDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_GET_FRICTIONDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_frictionDirection = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_frictionDirection { static constexpr ::std::uintptr_t rva = 0x2162AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_frictionDirection"; using Fn = Fn_set_frictionDirection; };
    ::System::Void set_frictionDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PHYSICMATERIAL_SET_FRICTIONDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhysicMaterial) == 0x18, "PhysicMaterial size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

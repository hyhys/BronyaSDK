#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F4BE0)
#define HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_SETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8F4840)
#define HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_GETATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D8F4AE0)
#define HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1D8F4B50)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_OutputAttributesStore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42063u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__attributes = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8F4BE0u;
    static constexpr ::std::uintptr_t kRva_SetAttribute = 0x1D8F4840u;
    static constexpr ::std::uintptr_t kRva_GetAttribute = 0x1D8F4AE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1D8F4B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_OutputAttributesStore_TypeDefinitionIndex = 42063u;
#pragma pack(push, 1)
class HEU_OutputAttributesStore : public ::UnityEngine::MonoBehaviour {
public:
    ::HoudiniEngineUnity::HEU_OutputAttributeDictionary* _attributes; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8F4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttribute = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_OutputAttribute*, const ::MethodInfo*);
    struct Hook_SetAttribute { static constexpr ::std::uintptr_t rva = 0x1D8F4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttribute"; using Fn = Fn_SetAttribute; };
    ::System::Void SetAttribute(::HoudiniEngineUnity::HEU_OutputAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_SETATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_OutputAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_SETATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAttribute = ::HoudiniEngineUnity::HEU_OutputAttribute* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAttribute { static constexpr ::std::uintptr_t rva = 0x1D8F4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttribute"; using Fn = Fn_GetAttribute; };
    ::HoudiniEngineUnity::HEU_OutputAttribute* GetAttribute(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_GETATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_OutputAttribute* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_GETATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1D8F4B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OUTPUTATTRIBUTESSTORE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_OutputAttributesStore) == 0x20, "HEU_OutputAttributesStore size mismatch");
static_assert(offsetof(HEU_OutputAttributesStore, _attributes) == 0x18, "HEU_OutputAttributesStore._attributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

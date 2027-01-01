#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D895AF0)
#define HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUTDATA_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D89B9F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GeneratedOutputData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42022u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__gameObject = 0x10u;
    static constexpr ::std::size_t kField__renderMaterials = 0x18u;
    static constexpr ::std::size_t kField__colliders = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D895AF0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D89B9F0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GeneratedOutputData_TypeDefinitionIndex = 42022u;
#pragma pack(push, 1)
class HEU_GeneratedOutputData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* _gameObject; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* _renderMaterials; // 0x18
    ::Il2CppList<::UnityEngine::Collider*>* _colliders; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D895AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D89B9F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_GeneratedOutputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUTDATA_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_GeneratedOutputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEDOUTPUTDATA_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_GeneratedOutputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GeneratedOutputData) == 0x28, "HEU_GeneratedOutputData size mismatch");
static_assert(offsetof(HEU_GeneratedOutputData, _gameObject) == 0x10, "HEU_GeneratedOutputData._gameObject offset mismatch");
static_assert(offsetof(HEU_GeneratedOutputData, _renderMaterials) == 0x18, "HEU_GeneratedOutputData._renderMaterials offset mismatch");
static_assert(offsetof(HEU_GeneratedOutputData, _colliders) == 0x20, "HEU_GeneratedOutputData._colliders offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

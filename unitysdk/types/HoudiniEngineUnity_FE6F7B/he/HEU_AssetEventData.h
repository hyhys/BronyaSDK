#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_AssetEventType.h"

#define HOUDINIENGINEUNITY_HEU_ASSETEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86A340)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41989u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutputObjects = 0x10u;
    static constexpr ::std::size_t kField_Asset = 0x18u;
    static constexpr ::std::size_t kField_CookSuccess = 0x20u;
    static constexpr ::std::size_t kField_EventType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86A340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetEventData_TypeDefinitionIndex = 41989u;
#pragma pack(push, 1)
class HEU_AssetEventData : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* OutputObjects; // 0x10
    ::HoudiniEngineUnity::HEU_HoudiniAsset* Asset; // 0x18
    ::System::Boolean CookSuccess; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::HoudiniEngineUnity::HEU_AssetEventType EventType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::Boolean a2, ::Il2CppList<::UnityEngine::GameObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetEventData) == 0x28, "HEU_AssetEventData size mismatch");
static_assert(offsetof(HEU_AssetEventData, OutputObjects) == 0x10, "HEU_AssetEventData.OutputObjects offset mismatch");
static_assert(offsetof(HEU_AssetEventData, Asset) == 0x18, "HEU_AssetEventData.Asset offset mismatch");
static_assert(offsetof(HEU_AssetEventData, CookSuccess) == 0x20, "HEU_AssetEventData.CookSuccess offset mismatch");
static_assert(offsetof(HEU_AssetEventData, EventType) == 0x24, "HEU_AssetEventData.EventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_AssetEventType.h"

#define HOUDINIENGINEUNITY_HEU_PREASSETEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D920490)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PreAssetEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Asset = 0x10u;
    static constexpr ::std::size_t kField_AssetType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D920490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PreAssetEventData_TypeDefinitionIndex = 41993u;
#pragma pack(push, 1)
class HEU_PreAssetEventData : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_HoudiniAsset* Asset; // 0x10
    ::HoudiniEngineUnity::HEU_AssetEventType AssetType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::HoudiniEngineUnity::HEU_AssetEventType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D920490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::HoudiniEngineUnity::HEU_AssetEventType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PREASSETEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::HoudiniEngineUnity::HEU_AssetEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PREASSETEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PreAssetEventData) == 0x20, "HEU_PreAssetEventData size mismatch");
static_assert(offsetof(HEU_PreAssetEventData, Asset) == 0x10, "HEU_PreAssetEventData.Asset offset mismatch");
static_assert(offsetof(HEU_PreAssetEventData, AssetType) == 0x18, "HEU_PreAssetEventData.AssetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

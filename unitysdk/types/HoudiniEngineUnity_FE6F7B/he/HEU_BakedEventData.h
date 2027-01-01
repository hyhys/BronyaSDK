#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_AssetEventData.h"

#define HOUDINIENGINEUNITY_HEU_BAKEDEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D873610)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_BakedEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41992u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsNewBake = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D873610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_BakedEventData_TypeDefinitionIndex = 41992u;
#pragma pack(push, 1)
class HEU_BakedEventData : public ::HoudiniEngineUnity::HEU_AssetEventData {
public:
    ::System::Boolean IsNewBake; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D873610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::Boolean a2, ::Il2CppList<::UnityEngine::GameObject*>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_BAKEDEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::Il2CppList<::UnityEngine::GameObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_BAKEDEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_BakedEventData) == 0x30, "HEU_BakedEventData size mismatch");
static_assert(offsetof(HEU_BakedEventData, IsNewBake) == 0x28, "HEU_BakedEventData.IsNewBake offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

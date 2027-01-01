#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PDGCOOKEDEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F9AC0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGCookedEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42164u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TopNodeData = 0x10u;
    static constexpr ::std::size_t kField_CookSuccess = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8F9AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PDGCookedEventData_TypeDefinitionIndex = 42164u;
#pragma pack(push, 1)
class HEU_PDGCookedEventData : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_TOPNodeData* TopNodeData; // 0x10
    ::System::Boolean CookSuccess; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8F9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGCOOKEDEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGCOOKEDEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PDGCookedEventData) == 0x20, "HEU_PDGCookedEventData size mismatch");
static_assert(offsetof(HEU_PDGCookedEventData, TopNodeData) == 0x10, "HEU_PDGCookedEventData.TopNodeData offset mismatch");
static_assert(offsetof(HEU_PDGCookedEventData, CookSuccess) == 0x18, "HEU_PDGCookedEventData.CookSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_TOPNETWORKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92CB60)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TOPNetworkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42171u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nodeID = 0x10u;
    static constexpr ::std::size_t kField__nodeName = 0x18u;
    static constexpr ::std::size_t kField__topNodes = 0x20u;
    static constexpr ::std::size_t kField__topNodeNames = 0x28u;
    static constexpr ::std::size_t kField__selectedTOPIndex = 0x30u;
    static constexpr ::std::size_t kField__parentName = 0x38u;
    static constexpr ::std::size_t kField__tags = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92CB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_TOPNetworkData_TypeDefinitionIndex = 42171u;
#pragma pack(push, 1)
class HEU_TOPNetworkData : public ::Il2CppObject {
public:
    ::System::Int32 _nodeID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* _nodeName; // 0x18
    ::Il2CppList<::HoudiniEngineUnity::HEU_TOPNodeData*>* _topNodes; // 0x20
    ::Il2CppArray<::System::String*>* _topNodeNames; // 0x28
    ::System::Int32 _selectedTOPIndex; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* _parentName; // 0x38
    ::HoudiniEngineUnity::TOPNodeTags* _tags; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOPNETWORKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOPNETWORKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_TOPNetworkData) == 0x48, "HEU_TOPNetworkData size mismatch");
static_assert(offsetof(HEU_TOPNetworkData, _nodeID) == 0x10, "HEU_TOPNetworkData._nodeID offset mismatch");
static_assert(offsetof(HEU_TOPNetworkData, _nodeName) == 0x18, "HEU_TOPNetworkData._nodeName offset mismatch");
static_assert(offsetof(HEU_TOPNetworkData, _topNodes) == 0x20, "HEU_TOPNetworkData._topNodes offset mismatch");
static_assert(offsetof(HEU_TOPNetworkData, _topNodeNames) == 0x28, "HEU_TOPNetworkData._topNodeNames offset mismatch");
static_assert(offsetof(HEU_TOPNetworkData, _selectedTOPIndex) == 0x30, "HEU_TOPNetworkData._selectedTOPIndex offset mismatch");
static_assert(offsetof(HEU_TOPNetworkData, _parentName) == 0x38, "HEU_TOPNetworkData._parentName offset mismatch");
static_assert(offsetof(HEU_TOPNetworkData, _tags) == 0x40, "HEU_TOPNetworkData._tags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_TOPNodeData__PDGState.h"

#define HOUDINIENGINEUNITY_HEU_TOPNODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92CD10)
#define HOUDINIENGINEUNITY_HEU_TOPNODEDATA_RESET_OFFSET UNITYSDK_OFFSET(0x1D92CBD0)
#define HOUDINIENGINEUNITY_HEU_TOPNODEDATA_AREALLWORKITEMSCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D92CC10)
#define HOUDINIENGINEUNITY_HEU_TOPNODEDATA_ANYWORKITEMSFAILED_OFFSET UNITYSDK_OFFSET(0x1D92CC80)
#define HOUDINIENGINEUNITY_HEU_TOPNODEDATA_ANYWORKITEMSPENDING_OFFSET UNITYSDK_OFFSET(0x1D92CCB0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TOPNodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42172u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nodeID = 0x10u;
    static constexpr ::std::size_t kField__nodeName = 0x18u;
    static constexpr ::std::size_t kField__parentName = 0x20u;
    static constexpr ::std::size_t kField__workResultParentGO = 0x28u;
    static constexpr ::std::size_t kField__workResults = 0x30u;
    static constexpr ::std::size_t kField__tags = 0x38u;
    static constexpr ::std::size_t kField__showResults = 0x40u;
    static constexpr ::std::size_t kField__pdgState = 0x44u;
    static constexpr ::std::size_t kField__workItemTally = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92CD10u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1D92CBD0u;
    static constexpr ::std::uintptr_t kRva_AreAllWorkItemsComplete = 0x1D92CC10u;
    static constexpr ::std::uintptr_t kRva_AnyWorkItemsFailed = 0x1D92CC80u;
    static constexpr ::std::uintptr_t kRva_AnyWorkItemsPending = 0x1D92CCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_TOPNodeData_TypeDefinitionIndex = 42172u;
#pragma pack(push, 1)
class HEU_TOPNodeData : public ::Il2CppObject {
public:
    using PDGState = ::HoudiniEngineUnity::HEU_TOPNodeData__PDGState;
    ::System::Int32 _nodeID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* _nodeName; // 0x18
    ::System::String* _parentName; // 0x20
    ::UnityEngine::GameObject* _workResultParentGO; // 0x28
    ::Il2CppList<::HoudiniEngineUnity::HEU_TOPWorkResult*>* _workResults; // 0x30
    ::HoudiniEngineUnity::TOPNodeTags* _tags; // 0x38
    ::System::Boolean _showResults; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::HoudiniEngineUnity::HEU_TOPNodeData__PDGState _pdgState; // 0x44
    ::HoudiniEngineUnity::HEU_WorkItemTally* _workItemTally; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOPNODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOPNODEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1D92CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOPNODEDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOPNODEDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AreAllWorkItemsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AreAllWorkItemsComplete { static constexpr ::std::uintptr_t rva = 0x1D92CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreAllWorkItemsComplete"; using Fn = Fn_AreAllWorkItemsComplete; };
    ::System::Boolean AreAllWorkItemsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOPNODEDATA_AREALLWORKITEMSCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOPNODEDATA_AREALLWORKITEMSCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AnyWorkItemsFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyWorkItemsFailed { static constexpr ::std::uintptr_t rva = 0x1D92CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyWorkItemsFailed"; using Fn = Fn_AnyWorkItemsFailed; };
    ::System::Boolean AnyWorkItemsFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOPNODEDATA_ANYWORKITEMSFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOPNODEDATA_ANYWORKITEMSFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AnyWorkItemsPending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyWorkItemsPending { static constexpr ::std::uintptr_t rva = 0x1D92CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyWorkItemsPending"; using Fn = Fn_AnyWorkItemsPending; };
    ::System::Boolean AnyWorkItemsPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOPNODEDATA_ANYWORKITEMSPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOPNODEDATA_ANYWORKITEMSPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_TOPNodeData) == 0x50, "HEU_TOPNodeData size mismatch");
static_assert(offsetof(HEU_TOPNodeData, _nodeID) == 0x10, "HEU_TOPNodeData._nodeID offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _nodeName) == 0x18, "HEU_TOPNodeData._nodeName offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _parentName) == 0x20, "HEU_TOPNodeData._parentName offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _workResultParentGO) == 0x28, "HEU_TOPNodeData._workResultParentGO offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _workResults) == 0x30, "HEU_TOPNodeData._workResults offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _tags) == 0x38, "HEU_TOPNodeData._tags offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _showResults) == 0x40, "HEU_TOPNodeData._showResults offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _pdgState) == 0x44, "HEU_TOPNodeData._pdgState offset mismatch");
static_assert(offsetof(HEU_TOPNodeData, _workItemTally) == 0x48, "HEU_TOPNodeData._workItemTally offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

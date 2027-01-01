#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92CD90)
#define HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ZEROALL_OFFSET UNITYSDK_OFFSET(0x1D92CC00)
#define HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_AREALLWORKITEMSCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1D92CC50)
#define HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ANYWORKITEMSFAILED_OFFSET UNITYSDK_OFFSET(0x1D92CCA0)
#define HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ANYWORKITEMSPENDING_OFFSET UNITYSDK_OFFSET(0x1D92CCF0)
#define HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_PROGRESSRATIO_OFFSET UNITYSDK_OFFSET(0x1D943840)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_WorkItemTally_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42175u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__totalWorkItems = 0x10u;
    static constexpr ::std::size_t kField__waitingWorkItems = 0x14u;
    static constexpr ::std::size_t kField__scheduledWorkItems = 0x18u;
    static constexpr ::std::size_t kField__cookingWorkItems = 0x1Cu;
    static constexpr ::std::size_t kField__cookedWorkItems = 0x20u;
    static constexpr ::std::size_t kField__erroredWorkItems = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92CD90u;
    static constexpr ::std::uintptr_t kRva_ZeroAll = 0x1D92CC00u;
    static constexpr ::std::uintptr_t kRva_AreAllWorkItemsComplete = 0x1D92CC50u;
    static constexpr ::std::uintptr_t kRva_AnyWorkItemsFailed = 0x1D92CCA0u;
    static constexpr ::std::uintptr_t kRva_AnyWorkItemsPending = 0x1D92CCF0u;
    static constexpr ::std::uintptr_t kRva_ProgressRatio = 0x1D943840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_WorkItemTally_TypeDefinitionIndex = 42175u;
#pragma pack(push, 1)
class HEU_WorkItemTally : public ::Il2CppObject {
public:
    ::System::Int32 _totalWorkItems; // 0x10
    ::System::Int32 _waitingWorkItems; // 0x14
    ::System::Int32 _scheduledWorkItems; // 0x18
    ::System::Int32 _cookingWorkItems; // 0x1C
    ::System::Int32 _cookedWorkItems; // 0x20
    ::System::Int32 _erroredWorkItems; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ZeroAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ZeroAll { static constexpr ::std::uintptr_t rva = 0x1D92CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ZeroAll"; using Fn = Fn_ZeroAll; };
    ::System::Void ZeroAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ZEROALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ZEROALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AreAllWorkItemsComplete = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AreAllWorkItemsComplete { static constexpr ::std::uintptr_t rva = 0x1D92CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreAllWorkItemsComplete"; using Fn = Fn_AreAllWorkItemsComplete; };
    ::System::Boolean AreAllWorkItemsComplete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_AREALLWORKITEMSCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_AREALLWORKITEMSCOMPLETE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AnyWorkItemsFailed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyWorkItemsFailed { static constexpr ::std::uintptr_t rva = 0x1D92CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyWorkItemsFailed"; using Fn = Fn_AnyWorkItemsFailed; };
    ::System::Boolean AnyWorkItemsFailed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ANYWORKITEMSFAILED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ANYWORKITEMSFAILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AnyWorkItemsPending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyWorkItemsPending { static constexpr ::std::uintptr_t rva = 0x1D92CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyWorkItemsPending"; using Fn = Fn_AnyWorkItemsPending; };
    ::System::Boolean AnyWorkItemsPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ANYWORKITEMSPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_ANYWORKITEMSPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProgressRatio = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ProgressRatio { static constexpr ::std::uintptr_t rva = 0x1D943840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProgressRatio"; using Fn = Fn_ProgressRatio; };
    ::System::String* ProgressRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_PROGRESSRATIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_WORKITEMTALLY_PROGRESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_WorkItemTally) == 0x28, "HEU_WorkItemTally size mismatch");
static_assert(offsetof(HEU_WorkItemTally, _totalWorkItems) == 0x10, "HEU_WorkItemTally._totalWorkItems offset mismatch");
static_assert(offsetof(HEU_WorkItemTally, _waitingWorkItems) == 0x14, "HEU_WorkItemTally._waitingWorkItems offset mismatch");
static_assert(offsetof(HEU_WorkItemTally, _scheduledWorkItems) == 0x18, "HEU_WorkItemTally._scheduledWorkItems offset mismatch");
static_assert(offsetof(HEU_WorkItemTally, _cookingWorkItems) == 0x1C, "HEU_WorkItemTally._cookingWorkItems offset mismatch");
static_assert(offsetof(HEU_WorkItemTally, _cookedWorkItems) == 0x20, "HEU_WorkItemTally._cookedWorkItems offset mismatch");
static_assert(offsetof(HEU_WorkItemTally, _erroredWorkItems) == 0x24, "HEU_WorkItemTally._erroredWorkItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SPINE_UNITY_EVENTDATAREFERENCEASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x20EB1620)
#define SPINE_UNITY_EVENTDATAREFERENCEASSET_GET_EVENTDATA_OFFSET UNITYSDK_OFFSET(0x20EB13C0)
#define SPINE_UNITY_EVENTDATAREFERENCEASSET_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x20EB13F0)
#define SPINE_UNITY_EVENTDATAREFERENCEASSET_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20EB15E0)

namespace Spine::Unity {
namespace offsets {
struct EventDataReferenceAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46903u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skeletonDataAsset = 0x18u;
    static constexpr ::std::size_t kField_eventName = 0x20u;
    static constexpr ::std::size_t kField_eventData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EB1620u;
    static constexpr ::std::uintptr_t kRva_get_EventData = 0x20EB13C0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x20EB13F0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x20EB15E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDataReferenceAsset_TypeDefinitionIndex = 46903u;
#pragma pack(push, 1)
class EventDataReferenceAsset : public ::UnityEngine::ScriptableObject {
public:
    ::Spine::Unity::SkeletonDataAsset* skeletonDataAsset; // 0x18
    ::System::String* eventName; // 0x20
    ::Spine::EventData* eventData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EB1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_EVENTDATAREFERENCEASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_EVENTDATAREFERENCEASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventData = ::Spine::EventData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventData { static constexpr ::std::uintptr_t rva = 0x20EB13C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventData"; using Fn = Fn_get_EventData; };
    ::Spine::EventData* get_EventData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_EVENTDATAREFERENCEASSET_GET_EVENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::EventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_EVENTDATAREFERENCEASSET_GET_EVENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x20EB13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_EVENTDATAREFERENCEASSET_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_EVENTDATAREFERENCEASSET_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::Spine::EventData* (*)(::Spine::Unity::EventDataReferenceAsset*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x20EB15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::Spine::EventData* op_Implicit(::Spine::Unity::EventDataReferenceAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_EVENTDATAREFERENCEASSET_OP_IMPLICIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::EventData* (*)(::Spine::Unity::EventDataReferenceAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_EVENTDATAREFERENCEASSET_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDataReferenceAsset) == 0x30, "EventDataReferenceAsset size mismatch");
static_assert(offsetof(EventDataReferenceAsset, skeletonDataAsset) == 0x18, "EventDataReferenceAsset.skeletonDataAsset offset mismatch");
static_assert(offsetof(EventDataReferenceAsset, eventName) == 0x20, "EventDataReferenceAsset.eventName offset mismatch");
static_assert(offsetof(EventDataReferenceAsset, eventData) == 0x28, "EventDataReferenceAsset.eventData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity

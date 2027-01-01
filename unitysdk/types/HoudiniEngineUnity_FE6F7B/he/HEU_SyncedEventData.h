#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_SYNCEDEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92CB50)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_SyncedEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42227u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutputObject = 0x10u;
    static constexpr ::std::size_t kField_TopNodeData = 0x18u;
    static constexpr ::std::size_t kField_CookSuccess = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92CB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_SyncedEventData_TypeDefinitionIndex = 42227u;
#pragma pack(push, 1)
class HEU_SyncedEventData : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_BaseSync* OutputObject; // 0x10
    ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* TopNodeData; // 0x18
    ::System::Boolean CookSuccess; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, ::HoudiniEngineUnity::HEU_BaseSync*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData* a2, ::HoudiniEngineUnity::HEU_BaseSync* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SYNCEDEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::HoudiniEngineUnity::HEU_ThreadedTaskLoadGeo__HEU_LoadData*, ::HoudiniEngineUnity::HEU_BaseSync*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SYNCEDEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_SyncedEventData) == 0x28, "HEU_SyncedEventData size mismatch");
static_assert(offsetof(HEU_SyncedEventData, OutputObject) == 0x10, "HEU_SyncedEventData.OutputObject offset mismatch");
static_assert(offsetof(HEU_SyncedEventData, TopNodeData) == 0x18, "HEU_SyncedEventData.TopNodeData offset mismatch");
static_assert(offsetof(HEU_SyncedEventData, CookSuccess) == 0x20, "HEU_SyncedEventData.CookSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

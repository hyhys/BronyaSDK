#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_TOPWORKRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92CDA0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TOPWorkResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42174u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__workItemIndex = 0x10u;
    static constexpr ::std::size_t kField__workItemID = 0x14u;
    static constexpr ::std::size_t kField__generatedGOs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92CDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_TOPWorkResult_TypeDefinitionIndex = 42174u;
#pragma pack(push, 1)
class HEU_TOPWorkResult : public ::Il2CppObject {
public:
    ::System::Int32 _workItemIndex; // 0x10
    ::System::Int32 _workItemID; // 0x14
    ::Il2CppList<::UnityEngine::GameObject*>* _generatedGOs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TOPWORKRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TOPWORKRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_TOPWorkResult) == 0x20, "HEU_TOPWorkResult size mismatch");
static_assert(offsetof(HEU_TOPWorkResult, _workItemIndex) == 0x10, "HEU_TOPWorkResult._workItemIndex offset mismatch");
static_assert(offsetof(HEU_TOPWorkResult, _workItemID) == 0x14, "HEU_TOPWorkResult._workItemID offset mismatch");
static_assert(offsetof(HEU_TOPWorkResult, _generatedGOs) == 0x18, "HEU_TOPWorkResult._generatedGOs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity

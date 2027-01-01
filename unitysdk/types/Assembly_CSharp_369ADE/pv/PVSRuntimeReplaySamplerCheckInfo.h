#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYSAMPLERCHECKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE58470)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct PVSRuntimeReplaySamplerCheckInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77121u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_samplerName = 0x10u;
    static constexpr ::std::size_t kField_hasTargetVisibilityInfo = 0x18u;
    static constexpr ::std::size_t kField_visibility = 0x1Cu;
    static constexpr ::std::size_t kField_samplerType = 0x20u;
    static constexpr ::std::size_t kField_samplerIDInVolume = 0x28u;
    static constexpr ::std::size_t kField_volumeName = 0x30u;
    static constexpr ::std::size_t kField_samplerPosition = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE58470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PVSRuntimeReplaySamplerCheckInfo_TypeDefinitionIndex = 77121u;
#pragma pack(push, 1)
class PVSRuntimeReplaySamplerCheckInfo : public ::Il2CppObject {
public:
    ::System::String* samplerName; // 0x10
    ::System::Boolean hasTargetVisibilityInfo; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single visibility; // 0x1C
    ::System::String* samplerType; // 0x20
    ::System::Int32 samplerIDInVolume; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* volumeName; // 0x30
    ::UnityEngine::Vector3 samplerPosition; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE58470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYSAMPLERCHECKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_PVSRUNTIMEREPLAYSAMPLERCHECKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PVSRuntimeReplaySamplerCheckInfo) == 0x48, "PVSRuntimeReplaySamplerCheckInfo size mismatch");
static_assert(offsetof(PVSRuntimeReplaySamplerCheckInfo, samplerName) == 0x10, "PVSRuntimeReplaySamplerCheckInfo.samplerName offset mismatch");
static_assert(offsetof(PVSRuntimeReplaySamplerCheckInfo, hasTargetVisibilityInfo) == 0x18, "PVSRuntimeReplaySamplerCheckInfo.hasTargetVisibilityInfo offset mismatch");
static_assert(offsetof(PVSRuntimeReplaySamplerCheckInfo, visibility) == 0x1C, "PVSRuntimeReplaySamplerCheckInfo.visibility offset mismatch");
static_assert(offsetof(PVSRuntimeReplaySamplerCheckInfo, samplerType) == 0x20, "PVSRuntimeReplaySamplerCheckInfo.samplerType offset mismatch");
static_assert(offsetof(PVSRuntimeReplaySamplerCheckInfo, samplerIDInVolume) == 0x28, "PVSRuntimeReplaySamplerCheckInfo.samplerIDInVolume offset mismatch");
static_assert(offsetof(PVSRuntimeReplaySamplerCheckInfo, volumeName) == 0x30, "PVSRuntimeReplaySamplerCheckInfo.volumeName offset mismatch");
static_assert(offsetof(PVSRuntimeReplaySamplerCheckInfo, samplerPosition) == 0x38, "PVSRuntimeReplaySamplerCheckInfo.samplerPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld

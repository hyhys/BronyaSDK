#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_SETCOUNTINITVOLUMEJOBSPERFRAME_OFFSET UNITYSDK_OFFSET(0x215BA310)
#define UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_ACTIVATEBEFORECULLCOMPUTEFORTHISFRAME_OFFSET UNITYSDK_OFFSET(0x215BA320)
#define UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_SETGRASSCURRENTQUALITYLEVEL_OFFSET UNITYSDK_OFFSET(0x215BA330)

namespace UnityEngine {
namespace offsets {
struct RPGGrassBlockManagerInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetCountInitVolumeJobsPerFrame = 0x215BA310u;
    static constexpr ::std::uintptr_t kRva_ActivateBeforeCullComputeForThisFrame = 0x215BA320u;
    static constexpr ::std::uintptr_t kRva_SetGrassCurrentQualityLevel = 0x215BA330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGGrassBlockManagerInterface_TypeDefinitionIndex = 4288u;
#pragma pack(push, 1)
class RPGGrassBlockManagerInterface : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetCountInitVolumeJobsPerFrame = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetCountInitVolumeJobsPerFrame { static constexpr ::std::uintptr_t rva = 0x215BA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCountInitVolumeJobsPerFrame"; using Fn = Fn_SetCountInitVolumeJobsPerFrame; };
    static ::System::Void SetCountInitVolumeJobsPerFrame(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_SETCOUNTINITVOLUMEJOBSPERFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_SETCOUNTINITVOLUMEJOBSPERFRAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ActivateBeforeCullComputeForThisFrame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ActivateBeforeCullComputeForThisFrame { static constexpr ::std::uintptr_t rva = 0x215BA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateBeforeCullComputeForThisFrame"; using Fn = Fn_ActivateBeforeCullComputeForThisFrame; };
    static ::System::Void ActivateBeforeCullComputeForThisFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_ACTIVATEBEFORECULLCOMPUTEFORTHISFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_ACTIVATEBEFORECULLCOMPUTEFORTHISFRAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetGrassCurrentQualityLevel = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetGrassCurrentQualityLevel { static constexpr ::std::uintptr_t rva = 0x215BA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrassCurrentQualityLevel"; using Fn = Fn_SetGrassCurrentQualityLevel; };
    static ::System::Void SetGrassCurrentQualityLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_SETGRASSCURRENTQUALITYLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSBLOCKMANAGERINTERFACE_SETGRASSCURRENTQUALITYLEVEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGGrassBlockManagerInterface) == 0x10, "RPGGrassBlockManagerInterface size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_SDFSYSTEM_ADD_STREAMINGCALLBACK_OFFSET UNITYSDK_OFFSET(0x215D1320)
#define UNITYENGINE_SDFSYSTEM_REMOVE_STREAMINGCALLBACK_OFFSET UNITYSDK_OFFSET(0x215D13A0)
#define UNITYENGINE_SDFSYSTEM_NOTIFYSTREAMING_OFFSET UNITYSDK_OFFSET(0x215D1420)
#define UNITYENGINE_SDFSYSTEM_ADDSECTORDATA_OFFSET UNITYSDK_OFFSET(0x215D1440)
#define UNITYENGINE_SDFSYSTEM_UNLOADSECTORDATA_OFFSET UNITYSDK_OFFSET(0x215D1450)

namespace UnityEngine {
namespace offsets {
struct SDFSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_streamingCallback = 0x18u;
    static constexpr ::std::uintptr_t kRva_add_streamingCallback = 0x215D1320u;
    static constexpr ::std::uintptr_t kRva_remove_streamingCallback = 0x215D13A0u;
    static constexpr ::std::uintptr_t kRva_NotifyStreaming = 0x215D1420u;
    static constexpr ::std::uintptr_t kRva_AddSectorData = 0x215D1440u;
    static constexpr ::std::uintptr_t kRva_UnloadSectorData = 0x215D1450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFSystem_TypeDefinitionIndex = 4265u;
#pragma pack(push, 1)
class SDFSystem : public ::UnityEngine::Behaviour {
public:
    ::Il2CppObject* streamingCallback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_add_streamingCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_streamingCallback { static constexpr ::std::uintptr_t rva = 0x215D1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_streamingCallback"; using Fn = Fn_add_streamingCallback; };
    ::System::Void add_streamingCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SDFSYSTEM_ADD_STREAMINGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SDFSYSTEM_ADD_STREAMINGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_streamingCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_streamingCallback { static constexpr ::std::uintptr_t rva = 0x215D13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_streamingCallback"; using Fn = Fn_remove_streamingCallback; };
    ::System::Void remove_streamingCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SDFSYSTEM_REMOVE_STREAMINGCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SDFSYSTEM_REMOVE_STREAMINGCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyStreaming = ::System::Void (*)(void*, ::UnityEngine::SDFStreamingParams*, const ::MethodInfo*);
    struct Hook_NotifyStreaming { static constexpr ::std::uintptr_t rva = 0x215D1420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyStreaming"; using Fn = Fn_NotifyStreaming; };
    ::System::Void NotifyStreaming(::UnityEngine::SDFStreamingParams* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SDFSYSTEM_NOTIFYSTREAMING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SDFStreamingParams*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SDFSYSTEM_NOTIFYSTREAMING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSectorData = ::System::Void (*)(void*, ::UnityEngine::SDFSectorData*, const ::MethodInfo*);
    struct Hook_AddSectorData { static constexpr ::std::uintptr_t rva = 0x215D1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSectorData"; using Fn = Fn_AddSectorData; };
    ::System::Void AddSectorData(::UnityEngine::SDFSectorData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SDFSYSTEM_ADDSECTORDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SDFSectorData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SDFSYSTEM_ADDSECTORDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnloadSectorData = ::System::Void (*)(void*, ::UnityEngine::SDFSectorData*, const ::MethodInfo*);
    struct Hook_UnloadSectorData { static constexpr ::std::uintptr_t rva = 0x215D1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadSectorData"; using Fn = Fn_UnloadSectorData; };
    ::System::Void UnloadSectorData(::UnityEngine::SDFSectorData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SDFSYSTEM_UNLOADSECTORDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SDFSectorData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SDFSYSTEM_UNLOADSECTORDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFSystem) == 0x20, "SDFSystem size mismatch");
static_assert(offsetof(SDFSystem, streamingCallback) == 0x18, "SDFSystem.streamingCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

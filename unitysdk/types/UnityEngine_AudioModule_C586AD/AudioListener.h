#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AudioModule_C586AD/AudioBehaviour.h"

#define UNITYENGINE_AUDIOLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x2156BEB0)
#define UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATAHELPER_OFFSET UNITYSDK_OFFSET(0x2156BD90)
#define UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATAHELPER_OFFSET UNITYSDK_OFFSET(0x2156BDA0)
#define UNITYENGINE_AUDIOLISTENER_GET_VOLUME_OFFSET UNITYSDK_OFFSET(0x2156BDB0)
#define UNITYENGINE_AUDIOLISTENER_SET_VOLUME_OFFSET UNITYSDK_OFFSET(0x2156BDC0)
#define UNITYENGINE_AUDIOLISTENER_GET_PAUSE_OFFSET UNITYSDK_OFFSET(0x2156BDD0)
#define UNITYENGINE_AUDIOLISTENER_SET_PAUSE_OFFSET UNITYSDK_OFFSET(0x2156BDE0)
#define UNITYENGINE_AUDIOLISTENER_GET_VELOCITYUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x2156BDF0)
#define UNITYENGINE_AUDIOLISTENER_SET_VELOCITYUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x2156BE00)
#define UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATA_OFFSET UNITYSDK_OFFSET(0x2156BE10)
#define UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATA_OFFSET_2 UNITYSDK_OFFSET(0x2156BE50)
#define UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATA_OFFSET UNITYSDK_OFFSET(0x2156BE60)
#define UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATA_OFFSET_2 UNITYSDK_OFFSET(0x2156BEA0)

namespace UnityEngine {
namespace offsets {
struct AudioListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5165u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2156BEB0u;
    static constexpr ::std::uintptr_t kRva_GetOutputDataHelper = 0x2156BD90u;
    static constexpr ::std::uintptr_t kRva_GetSpectrumDataHelper = 0x2156BDA0u;
    static constexpr ::std::uintptr_t kRva_get_volume = 0x2156BDB0u;
    static constexpr ::std::uintptr_t kRva_set_volume = 0x2156BDC0u;
    static constexpr ::std::uintptr_t kRva_get_pause = 0x2156BDD0u;
    static constexpr ::std::uintptr_t kRva_set_pause = 0x2156BDE0u;
    static constexpr ::std::uintptr_t kRva_get_velocityUpdateMode = 0x2156BDF0u;
    static constexpr ::std::uintptr_t kRva_set_velocityUpdateMode = 0x2156BE00u;
    static constexpr ::std::uintptr_t kRva_GetOutputData = 0x2156BE10u;
    static constexpr ::std::uintptr_t kRva_GetOutputData_2 = 0x2156BE50u;
    static constexpr ::std::uintptr_t kRva_GetSpectrumData = 0x2156BE60u;
    static constexpr ::std::uintptr_t kRva_GetSpectrumData_2 = 0x2156BEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioListener_TypeDefinitionIndex = 5165u;
#pragma pack(push, 1)
class AudioListener : public ::UnityEngine::AudioBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2156BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOutputDataHelper = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOutputDataHelper { static constexpr ::std::uintptr_t rva = 0x2156BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputDataHelper"; using Fn = Fn_GetOutputDataHelper; };
    static ::System::Void GetOutputDataHelper(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATAHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATAHELPER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSpectrumDataHelper = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::UnityEngine::FFTWindow, const ::MethodInfo*);
    struct Hook_GetSpectrumDataHelper { static constexpr ::std::uintptr_t rva = 0x2156BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpectrumDataHelper"; using Fn = Fn_GetSpectrumDataHelper; };
    static ::System::Void GetSpectrumDataHelper(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, ::UnityEngine::FFTWindow a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATAHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::UnityEngine::FFTWindow, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATAHELPER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_volume = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_volume { static constexpr ::std::uintptr_t rva = 0x2156BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_volume"; using Fn = Fn_get_volume; };
    static ::System::Single get_volume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GET_VOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GET_VOLUME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_volume = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_volume { static constexpr ::std::uintptr_t rva = 0x2156BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_volume"; using Fn = Fn_set_volume; };
    static ::System::Void set_volume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_SET_VOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_SET_VOLUME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_pause = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_pause { static constexpr ::std::uintptr_t rva = 0x2156BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pause"; using Fn = Fn_get_pause; };
    static ::System::Boolean get_pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GET_PAUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GET_PAUSE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_pause = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_pause { static constexpr ::std::uintptr_t rva = 0x2156BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pause"; using Fn = Fn_set_pause; };
    static ::System::Void set_pause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_SET_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_SET_PAUSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_velocityUpdateMode = ::UnityEngine::AudioVelocityUpdateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_velocityUpdateMode { static constexpr ::std::uintptr_t rva = 0x2156BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_velocityUpdateMode"; using Fn = Fn_get_velocityUpdateMode; };
    ::UnityEngine::AudioVelocityUpdateMode get_velocityUpdateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GET_VELOCITYUPDATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AudioVelocityUpdateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GET_VELOCITYUPDATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_velocityUpdateMode = ::System::Void (*)(void*, ::UnityEngine::AudioVelocityUpdateMode, const ::MethodInfo*);
    struct Hook_set_velocityUpdateMode { static constexpr ::std::uintptr_t rva = 0x2156BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_velocityUpdateMode"; using Fn = Fn_set_velocityUpdateMode; };
    ::System::Void set_velocityUpdateMode(::UnityEngine::AudioVelocityUpdateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_SET_VELOCITYUPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AudioVelocityUpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_SET_VELOCITYUPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutputData = ::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOutputData { static constexpr ::std::uintptr_t rva = 0x2156BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputData"; using Fn = Fn_GetOutputData; };
    static ::Il2CppArray<::System::Single>* GetOutputData(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOutputData_2 = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOutputData_2 { static constexpr ::std::uintptr_t rva = 0x2156BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputData"; using Fn = Fn_GetOutputData_2; };
    static ::System::Void GetOutputData_2(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GETOUTPUTDATA_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSpectrumData = ::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::UnityEngine::FFTWindow, const ::MethodInfo*);
    struct Hook_GetSpectrumData { static constexpr ::std::uintptr_t rva = 0x2156BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpectrumData"; using Fn = Fn_GetSpectrumData; };
    static ::Il2CppArray<::System::Single>* GetSpectrumData(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::FFTWindow a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(::System::Int32, ::System::Int32, ::UnityEngine::FFTWindow, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSpectrumData_2 = ::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::UnityEngine::FFTWindow, const ::MethodInfo*);
    struct Hook_GetSpectrumData_2 { static constexpr ::std::uintptr_t rva = 0x2156BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpectrumData"; using Fn = Fn_GetSpectrumData_2; };
    static ::System::Void GetSpectrumData_2(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, ::UnityEngine::FFTWindow a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::UnityEngine::FFTWindow, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_AUDIOLISTENER_GETSPECTRUMDATA_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioListener) == 0x18, "AudioListener size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

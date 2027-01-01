#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RPGDEFORMATIONMANAGER_ADDDEFORMATIONCASTEDRENDER_OFFSET UNITYSDK_OFFSET(0x215BA240)
#define UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEDEFORMATIONCASTEDRENDER_OFFSET UNITYSDK_OFFSET(0x215BA250)
#define UNITYENGINE_RPGDEFORMATIONMANAGER_ADDDEFORMATIONRECEIVEDRENDER_OFFSET UNITYSDK_OFFSET(0x215BA260)
#define UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEDEFORMATIONRECEIVEDRENDER_OFFSET UNITYSDK_OFFSET(0x215BA270)
#define UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEINVALIDRENDER_OFFSET UNITYSDK_OFFSET(0x215BA280)
#define UNITYENGINE_RPGDEFORMATIONMANAGER_UPDATEDEFORMATIONCENTER_OFFSET UNITYSDK_OFFSET(0x215BA290)
#define UNITYENGINE_RPGDEFORMATIONMANAGER_UPDATEDEFORMATIONCENTER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA2A0)

namespace UnityEngine {
namespace offsets {
struct RPGDeformationManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AddDeformationCastedRender = 0x215BA240u;
    static constexpr ::std::uintptr_t kRva_RemoveDeformationCastedRender = 0x215BA250u;
    static constexpr ::std::uintptr_t kRva_AddDeformationReceivedRender = 0x215BA260u;
    static constexpr ::std::uintptr_t kRva_RemoveDeformationReceivedRender = 0x215BA270u;
    static constexpr ::std::uintptr_t kRva_RemoveInvalidRender = 0x215BA280u;
    static constexpr ::std::uintptr_t kRva_UpdateDeformationCenter = 0x215BA290u;
    static constexpr ::std::uintptr_t kRva_UpdateDeformationCenter_Injected = 0x215BA2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGDeformationManager_TypeDefinitionIndex = 4278u;
#pragma pack(push, 1)
class RPGDeformationManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddDeformationCastedRender = ::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_AddDeformationCastedRender { static constexpr ::std::uintptr_t rva = 0x215BA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDeformationCastedRender"; using Fn = Fn_AddDeformationCastedRender; };
    static ::System::Void AddDeformationCastedRender(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDEFORMATIONMANAGER_ADDDEFORMATIONCASTEDRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDEFORMATIONMANAGER_ADDDEFORMATIONCASTEDRENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveDeformationCastedRender = ::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_RemoveDeformationCastedRender { static constexpr ::std::uintptr_t rva = 0x215BA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDeformationCastedRender"; using Fn = Fn_RemoveDeformationCastedRender; };
    static ::System::Void RemoveDeformationCastedRender(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEDEFORMATIONCASTEDRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEDEFORMATIONCASTEDRENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddDeformationReceivedRender = ::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_AddDeformationReceivedRender { static constexpr ::std::uintptr_t rva = 0x215BA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDeformationReceivedRender"; using Fn = Fn_AddDeformationReceivedRender; };
    static ::System::Void AddDeformationReceivedRender(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDEFORMATIONMANAGER_ADDDEFORMATIONRECEIVEDRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDEFORMATIONMANAGER_ADDDEFORMATIONRECEIVEDRENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveDeformationReceivedRender = ::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_RemoveDeformationReceivedRender { static constexpr ::std::uintptr_t rva = 0x215BA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDeformationReceivedRender"; using Fn = Fn_RemoveDeformationReceivedRender; };
    static ::System::Void RemoveDeformationReceivedRender(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEDEFORMATIONRECEIVEDRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEDEFORMATIONRECEIVEDRENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveInvalidRender = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveInvalidRender { static constexpr ::std::uintptr_t rva = 0x215BA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInvalidRender"; using Fn = Fn_RemoveInvalidRender; };
    static ::System::Void RemoveInvalidRender(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEINVALIDRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDEFORMATIONMANAGER_REMOVEINVALIDRENDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDeformationCenter = ::System::Void (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateDeformationCenter { static constexpr ::std::uintptr_t rva = 0x215BA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDeformationCenter"; using Fn = Fn_UpdateDeformationCenter; };
    static ::System::Void UpdateDeformationCenter(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDEFORMATIONMANAGER_UPDATEDEFORMATIONCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDEFORMATIONMANAGER_UPDATEDEFORMATIONCENTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDeformationCenter_Injected = ::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_UpdateDeformationCenter_Injected { static constexpr ::std::uintptr_t rva = 0x215BA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDeformationCenter_Injected"; using Fn = Fn_UpdateDeformationCenter_Injected; };
    static ::System::Void UpdateDeformationCenter_Injected(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGDEFORMATIONMANAGER_UPDATEDEFORMATIONCENTER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGDEFORMATIONMANAGER_UPDATEDEFORMATIONCENTER_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGDeformationManager) == 0x10, "RPGDeformationManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

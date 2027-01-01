#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define UNITYENGINE_RENDERING_CRPACTOR_ADDACTOR_OFFSET UNITYSDK_OFFSET(0x215C4A80)
#define UNITYENGINE_RENDERING_CRPACTOR_REMOVEACTOR_OFFSET UNITYSDK_OFFSET(0x215C4A90)
#define UNITYENGINE_RENDERING_CRPACTOR_REFRESHACTOR_OFFSET UNITYSDK_OFFSET(0x215C4AA0)
#define UNITYENGINE_RENDERING_CRPACTOR_REFRESHACTORRENDER_OFFSET UNITYSDK_OFFSET(0x215C4AB0)
#define UNITYENGINE_RENDERING_CRPACTOR_ATTACHRENDERS_OFFSET UNITYSDK_OFFSET(0x215C4AC0)
#define UNITYENGINE_RENDERING_CRPACTOR_SETABOVEOFFSET_OFFSET UNITYSDK_OFFSET(0x215C4AD0)
#define UNITYENGINE_RENDERING_CRPACTOR_ADDFLAG_OFFSET UNITYSDK_OFFSET(0x215C4AE0)
#define UNITYENGINE_RENDERING_CRPACTOR_REMOVEFLAG_OFFSET UNITYSDK_OFFSET(0x215C4AF0)
#define UNITYENGINE_RENDERING_CRPACTOR_SETOVERRIDECACHEPOS_OFFSET UNITYSDK_OFFSET(0x215C4B00)
#define UNITYENGINE_RENDERING_CRPACTOR_SETOBJLOCALLIGHT_OFFSET UNITYSDK_OFFSET(0x215C4B20)
#define UNITYENGINE_RENDERING_CRPACTOR_QUERYACTOR_OFFSET UNITYSDK_OFFSET(0x215C4B30)
#define UNITYENGINE_RENDERING_CRPACTOR_SETOVERRIDECACHEPOS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4B10)

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPActor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4876u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actorPtr = 0x0u;
    static constexpr ::std::size_t kField_id = 0x8u;
    static constexpr ::std::size_t kField_lastAffactLightVec = 0xCu;
    static constexpr ::std::size_t kField_lightType = 0x18u;
    static constexpr ::std::uintptr_t kRva_AddActor = 0x215C4A80u;
    static constexpr ::std::uintptr_t kRva_RemoveActor = 0x215C4A90u;
    static constexpr ::std::uintptr_t kRva_RefreshActor = 0x215C4AA0u;
    static constexpr ::std::uintptr_t kRva_RefreshActorRender = 0x215C4AB0u;
    static constexpr ::std::uintptr_t kRva_AttachRenders = 0x215C4AC0u;
    static constexpr ::std::uintptr_t kRva_SetAboveOffset = 0x215C4AD0u;
    static constexpr ::std::uintptr_t kRva_AddFlag = 0x215C4AE0u;
    static constexpr ::std::uintptr_t kRva_RemoveFlag = 0x215C4AF0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideCachePos = 0x215C4B00u;
    static constexpr ::std::uintptr_t kRva_SetObjLocalLight = 0x215C4B20u;
    static constexpr ::std::uintptr_t kRva_QueryActor = 0x215C4B30u;
    static constexpr ::std::uintptr_t kRva_SetOverrideCachePos_Injected = 0x215C4B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPActor_TypeDefinitionIndex = 4876u;
#pragma pack(push, 1)
struct CRPActor {
    ::System::IntPtr actorPtr; // 0x0
    ::System::Int32 id; // 0x8
    ::UnityEngine::Vector3 lastAffactLightVec; // 0xC
    ::System::Int32 lightType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AddActor = ::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddActor { static constexpr ::std::uintptr_t rva = 0x215C4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddActor"; using Fn = Fn_AddActor; };
    static ::System::Void AddActor(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_ADDACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_ADDACTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveActor = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveActor { static constexpr ::std::uintptr_t rva = 0x215C4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveActor"; using Fn = Fn_RemoveActor; };
    static ::System::Void RemoveActor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_REMOVEACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_REMOVEACTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshActor = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RefreshActor { static constexpr ::std::uintptr_t rva = 0x215C4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActor"; using Fn = Fn_RefreshActor; };
    static ::System::Void RefreshActor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_REFRESHACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_REFRESHACTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshActorRender = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_RefreshActorRender { static constexpr ::std::uintptr_t rva = 0x215C4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActorRender"; using Fn = Fn_RefreshActorRender; };
    static ::System::Void RefreshActorRender(::UnityEngine::GameObject* a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_REFRESHACTORRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_REFRESHACTORRENDER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AttachRenders = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AttachRenders { static constexpr ::std::uintptr_t rva = 0x215C4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachRenders"; using Fn = Fn_AttachRenders; };
    static ::System::Void AttachRenders(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_ATTACHRENDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_ATTACHRENDERS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetAboveOffset = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAboveOffset { static constexpr ::std::uintptr_t rva = 0x215C4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAboveOffset"; using Fn = Fn_SetAboveOffset; };
    static ::System::Void SetAboveOffset(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_SETABOVEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_SETABOVEOFFSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddFlag = ::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddFlag { static constexpr ::std::uintptr_t rva = 0x215C4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFlag"; using Fn = Fn_AddFlag; };
    static ::System::Void AddFlag(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_ADDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_ADDFLAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveFlag = ::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveFlag { static constexpr ::std::uintptr_t rva = 0x215C4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFlag"; using Fn = Fn_RemoveFlag; };
    static ::System::Void RemoveFlag(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_REMOVEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_REMOVEFLAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideCachePos = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOverrideCachePos { static constexpr ::std::uintptr_t rva = 0x215C4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideCachePos"; using Fn = Fn_SetOverrideCachePos; };
    static ::System::Void SetOverrideCachePos(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_SETOVERRIDECACHEPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_SETOVERRIDECACHEPOS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetObjLocalLight = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_SetObjLocalLight { static constexpr ::std::uintptr_t rva = 0x215C4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjLocalLight"; using Fn = Fn_SetObjLocalLight; };
    static ::System::Void SetObjLocalLight(::UnityEngine::GameObject* a1, ::UnityEngine::Light* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_SETOBJLOCALLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_SETOBJLOCALLIGHT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_QueryActor = ::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPActor*, const ::MethodInfo*);
    struct Hook_QueryActor { static constexpr ::std::uintptr_t rva = 0x215C4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryActor"; using Fn = Fn_QueryActor; };
    static ::System::Boolean QueryActor(::UnityEngine::GameObject* a1, ::UnityEngine::Rendering::CRPActor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_QUERYACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPActor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_QUERYACTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideCachePos_Injected = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOverrideCachePos_Injected { static constexpr ::std::uintptr_t rva = 0x215C4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideCachePos_Injected"; using Fn = Fn_SetOverrideCachePos_Injected; };
    static ::System::Void SetOverrideCachePos_Injected(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3* a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPACTOR_SETOVERRIDECACHEPOS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPACTOR_SETOVERRIDECACHEPOS_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPActor) == 0x20, "CRPActor size mismatch");
static_assert(offsetof(CRPActor, actorPtr) == 0x0, "CRPActor.actorPtr offset mismatch");
static_assert(offsetof(CRPActor, id) == 0x8, "CRPActor.id offset mismatch");
static_assert(offsetof(CRPActor, lastAffactLightVec) == 0xC, "CRPActor.lastAffactLightVec offset mismatch");
static_assert(offsetof(CRPActor, lightType) == 0x18, "CRPActor.lightType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering

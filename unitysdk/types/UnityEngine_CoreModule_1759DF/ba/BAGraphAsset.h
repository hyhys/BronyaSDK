#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"

#define UNITYENGINE_RENDERING_BAGRAPHASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x215C37F0)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C37E0)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_ALLOCNODE_OFFSET UNITYSDK_OFFSET(0x215C3800)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_ADDNODE_OFFSET UNITYSDK_OFFSET(0x215C3810)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_ADDINPUT_OFFSET UNITYSDK_OFFSET(0x215C3820)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_ADDOUTPUT_OFFSET UNITYSDK_OFFSET(0x215C3830)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_ENDALLOC_OFFSET UNITYSDK_OFFSET(0x215C3840)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_CALCNODEHASH_OFFSET UNITYSDK_OFFSET(0x215C3850)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_ENABLENODE_OFFSET UNITYSDK_OFFSET(0x215C3860)
#define UNITYENGINE_RENDERING_BAGRAPHASSET_PLAYERLAYER_OFFSET UNITYSDK_OFFSET(0x215C3870)

namespace UnityEngine::Rendering {
namespace offsets {
struct BAGraphAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4805u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215C37F0u;
    static constexpr ::std::uintptr_t kRva_Create_Internal = 0x215C37E0u;
    static constexpr ::std::uintptr_t kRva_AllocNode = 0x215C3800u;
    static constexpr ::std::uintptr_t kRva_AddNode = 0x215C3810u;
    static constexpr ::std::uintptr_t kRva_AddInput = 0x215C3820u;
    static constexpr ::std::uintptr_t kRva_AddOutput = 0x215C3830u;
    static constexpr ::std::uintptr_t kRva_EndAlloc = 0x215C3840u;
    static constexpr ::std::uintptr_t kRva_CalcNodeHash = 0x215C3850u;
    static constexpr ::std::uintptr_t kRva_EnableNode = 0x215C3860u;
    static constexpr ::std::uintptr_t kRva_PlayerLayer = 0x215C3870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAGraphAsset_TypeDefinitionIndex = 4805u;
#pragma pack(push, 1)
class BAGraphAsset : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215C37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create_Internal = ::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, const ::MethodInfo*);
    struct Hook_Create_Internal { static constexpr ::std::uintptr_t rva = 0x215C37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create_Internal"; using Fn = Fn_Create_Internal; };
    static ::System::Void Create_Internal(::UnityEngine::Rendering::BAGraphAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_CREATE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BAGraphAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_CREATE_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AllocNode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AllocNode { static constexpr ::std::uintptr_t rva = 0x215C3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocNode"; using Fn = Fn_AllocNode; };
    ::System::Void AllocNode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_ALLOCNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_ALLOCNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNode = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0x215C3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Void AddNode(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_ADDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_ADDNODE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddInput = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddInput { static constexpr ::std::uintptr_t rva = 0x215C3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInput"; using Fn = Fn_AddInput; };
    ::System::Void AddInput(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_ADDINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_ADDINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddOutput = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddOutput { static constexpr ::std::uintptr_t rva = 0x215C3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOutput"; using Fn = Fn_AddOutput; };
    ::System::Void AddOutput(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_ADDOUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_ADDOUTPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndAlloc { static constexpr ::std::uintptr_t rva = 0x215C3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAlloc"; using Fn = Fn_EndAlloc; };
    ::System::Void EndAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_ENDALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_ENDALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalcNodeHash = ::System::Boolean (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::System::String*, const ::MethodInfo*);
    struct Hook_CalcNodeHash { static constexpr ::std::uintptr_t rva = 0x215C3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcNodeHash"; using Fn = Fn_CalcNodeHash; };
    static ::System::Boolean CalcNodeHash(::UnityEngine::Rendering::BAGraphAsset* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_CALCNODEHASH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Rendering::BAGraphAsset*, ::UnityEngine::Rendering::BANodeHash*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_CALCNODEHASH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnableNode = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::UnityEngine::Rendering::BANodeHash*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnableNode { static constexpr ::std::uintptr_t rva = 0x215C3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNode"; using Fn = Fn_EnableNode; };
    static ::System::Void EnableNode(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::UnityEngine::Rendering::BANodeHash* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_ENABLENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::UnityEngine::Rendering::BANodeHash*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_ENABLENODE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayerLayer = ::System::Void (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayerLayer { static constexpr ::std::uintptr_t rva = 0x215C3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayerLayer"; using Fn = Fn_PlayerLayer; };
    static ::System::Void PlayerLayer(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_BAGRAPHASSET_PLAYERLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_BAGRAPHASSET_PLAYERLAYER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAGraphAsset) == 0x18, "BAGraphAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering

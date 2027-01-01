#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHARACTERATLASFACE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC62C50)
#define RPG_CLIENT_CHARACTERATLASFACE_AWAKE_OFFSET UNITYSDK_OFFSET(0xDC62690)
#define RPG_CLIENT_CHARACTERATLASFACE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDC62700)
#define RPG_CLIENT_CHARACTERATLASFACE_UPDATE_OFFSET UNITYSDK_OFFSET(0xDC62830)
#define RPG_CLIENT_CHARACTERATLASFACE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDC62950)
#define RPG_CLIENT_CHARACTERATLASFACE_REFRESHFACERENDERANDMAT_OFFSET UNITYSDK_OFFSET(0xDC62A90)
#define RPG_CLIENT_CHARACTERATLASFACE_ONMATERIALRESET_OFFSET UNITYSDK_OFFSET(0xDC62B50)
#define RPG_CLIENT_CHARACTERATLASFACE_GET_ORIGINALEMOTIONINDEX_OFFSET UNITYSDK_OFFSET(0xDC62C30)
#define RPG_CLIENT_CHARACTERATLASFACE_SET_ORIGINALEMOTIONINDEX_OFFSET UNITYSDK_OFFSET(0xDC62C40)

namespace RPG::Client {
namespace offsets {
struct CharacterAtlasFace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73436u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmotionIndex = 0x18u;
    static constexpr ::std::size_t kField_m_OriginalEmotionIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Behavior = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC62C50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDC62690u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDC62700u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDC62830u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDC62950u;
    static constexpr ::std::uintptr_t kRva_RefreshFaceRenderAndMat = 0xDC62A90u;
    static constexpr ::std::uintptr_t kRva_OnMaterialReset = 0xDC62B50u;
    static constexpr ::std::uintptr_t kRva_get_OriginalEmotionIndex = 0xDC62C30u;
    static constexpr ::std::uintptr_t kRva_set_OriginalEmotionIndex = 0xDC62C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterAtlasFace_TypeDefinitionIndex = 73436u;
#pragma pack(push, 1)
class CharacterAtlasFace : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 EmotionIndex; // 0x18
    ::System::Int32 m_OriginalEmotionIndex_k_u_BackingField; // 0x1C
    ::RPG::Client::CharacterAtlasFaceBehaviour* m_Behavior; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC62C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDC62690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDC62700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDC62830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDC62950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshFaceRenderAndMat = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFaceRenderAndMat { static constexpr ::std::uintptr_t rva = 0xDC62A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFaceRenderAndMat"; using Fn = Fn_RefreshFaceRenderAndMat; };
    ::System::Void RefreshFaceRenderAndMat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_REFRESHFACERENDERANDMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_REFRESHFACERENDERANDMAT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMaterialReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMaterialReset { static constexpr ::std::uintptr_t rva = 0xDC62B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMaterialReset"; using Fn = Fn_OnMaterialReset; };
    ::System::Void OnMaterialReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_ONMATERIALRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_ONMATERIALRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginalEmotionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalEmotionIndex { static constexpr ::std::uintptr_t rva = 0xDC62C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalEmotionIndex"; using Fn = Fn_get_OriginalEmotionIndex; };
    ::System::Int32 get_OriginalEmotionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_GET_ORIGINALEMOTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_GET_ORIGINALEMOTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginalEmotionIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_OriginalEmotionIndex { static constexpr ::std::uintptr_t rva = 0xDC62C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginalEmotionIndex"; using Fn = Fn_set_OriginalEmotionIndex; };
    ::System::Void set_OriginalEmotionIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERATLASFACE_SET_ORIGINALEMOTIONINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERATLASFACE_SET_ORIGINALEMOTIONINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterAtlasFace) == 0x28, "CharacterAtlasFace size mismatch");
static_assert(offsetof(CharacterAtlasFace, EmotionIndex) == 0x18, "CharacterAtlasFace.EmotionIndex offset mismatch");
static_assert(offsetof(CharacterAtlasFace, m_OriginalEmotionIndex_k_u_BackingField) == 0x1C, "CharacterAtlasFace.m_OriginalEmotionIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CharacterAtlasFace, m_Behavior) == 0x20, "CharacterAtlasFace.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

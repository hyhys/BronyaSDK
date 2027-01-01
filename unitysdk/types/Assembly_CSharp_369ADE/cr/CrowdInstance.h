#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE80D40)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_VISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xDE7EDC0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_SET_VISIBLESTATE_OFFSET UNITYSDK_OFFSET(0xDE7EDD0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xDE7F2E0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_SET_CUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xDE7F2F0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_INSTANCED_OFFSET UNITYSDK_OFFSET(0xDE7EEA0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_JAPNHNLEKOF_OFFSET UNITYSDK_OFFSET(0xDE7F4E0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_OEIIDHFBKHG_OFFSET UNITYSDK_OFFSET(0xDE7F520)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GOJOANMAEHE_OFFSET UNITYSDK_OFFSET(0xDE7F560)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_REGISTER_OFFSET UNITYSDK_OFFSET(0xDE7F5B0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xDE7F9D0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDE7FF50)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_BBHBPOKBFGO_OFFSET UNITYSDK_OFFSET(0xDE7FFA0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_MBNPFPCOHHD_OFFSET UNITYSDK_OFFSET(0xDE7FFF0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_JBMDMBAFCEB_OFFSET UNITYSDK_OFFSET(0xDE80040)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xDE80090)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GETCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0xDE80910)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CURRENTPLAYINGCLIPINDEX_OFFSET UNITYSDK_OFFSET(0xDE809C0)
#define RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CURRENTPLAYINGCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0xDE80BA0)

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77072u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Variant = 0x18u;
    static constexpr ::std::size_t kField_Prototype = 0x20u;
    static constexpr ::std::size_t kField_DefaultClipIndex = 0x28u;
    static constexpr ::std::size_t kField_MFGAHMAGBGH = 0x30u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x38u;
    static constexpr ::std::size_t kField_OFEPHLEKKCD = 0x3Cu;
    static constexpr ::std::size_t kField_OJPFPJGMIFM = 0x3Du;
    static constexpr ::std::size_t kField_HIJOAMLICNE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE80D40u;
    static constexpr ::std::uintptr_t kRva_get_VisibleState = 0xDE7EDC0u;
    static constexpr ::std::uintptr_t kRva_set_VisibleState = 0xDE7EDD0u;
    static constexpr ::std::uintptr_t kRva_get_CustomData = 0xDE7F2E0u;
    static constexpr ::std::uintptr_t kRva_set_CustomData = 0xDE7F2F0u;
    static constexpr ::std::uintptr_t kRva_get_Instanced = 0xDE7EEA0u;
    static constexpr ::std::uintptr_t kRva_JAPNHNLEKOF = 0xDE7F4E0u;
    static constexpr ::std::uintptr_t kRva_OEIIDHFBKHG = 0xDE7F520u;
    static constexpr ::std::uintptr_t kRva_GOJOANMAEHE = 0xDE7F560u;
    static constexpr ::std::uintptr_t kRva_Register = 0xDE7F5B0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0xDE7F9D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDE7FF50u;
    static constexpr ::std::uintptr_t kRva_BBHBPOKBFGO = 0xDE7FFA0u;
    static constexpr ::std::uintptr_t kRva_MBNPFPCOHHD = 0xDE7FFF0u;
    static constexpr ::std::uintptr_t kRva_JBMDMBAFCEB = 0xDE80040u;
    static constexpr ::std::uintptr_t kRva_PlayAnimation = 0xDE80090u;
    static constexpr ::std::uintptr_t kRva_GetClipLength = 0xDE80910u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlayingClipIndex = 0xDE809C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPlayingClipLength = 0xDE80BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdInstance_TypeDefinitionIndex = 77072u;
#pragma pack(push, 1)
class CrowdInstance : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::CrowdAnimator::CrowdVariant* Variant; // 0x18
    ::RPG::Client::CrowdAnimator::CrowdPrototype* Prototype; // 0x20
    ::System::Int32 DefaultClipIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::OEIPELDMAAE* MFGAHMAGBGH; // 0x30
    ::System::Int32 JGGDKOCIEGH; // 0x38
    ::System::Boolean OFEPHLEKKCD; // 0x3C
    ::System::Boolean OJPFPJGMIFM; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::UnityEngine::Vector4 HIJOAMLICNE; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE80D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VisibleState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_VisibleState { static constexpr ::std::uintptr_t rva = 0xDE7EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VisibleState"; using Fn = Fn_get_VisibleState; };
    ::System::Boolean get_VisibleState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_VISIBLESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_VISIBLESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VisibleState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_VisibleState { static constexpr ::std::uintptr_t rva = 0xDE7EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VisibleState"; using Fn = Fn_set_VisibleState; };
    ::System::Void set_VisibleState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_SET_VISIBLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_SET_VISIBLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomData = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomData { static constexpr ::std::uintptr_t rva = 0xDE7F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomData"; using Fn = Fn_get_CustomData; };
    ::UnityEngine::Vector4 get_CustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CUSTOMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomData = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_CustomData { static constexpr ::std::uintptr_t rva = 0xDE7F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomData"; using Fn = Fn_set_CustomData; };
    ::System::Void set_CustomData(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_SET_CUSTOMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_SET_CUSTOMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instanced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instanced { static constexpr ::std::uintptr_t rva = 0xDE7EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instanced"; using Fn = Fn_get_Instanced; };
    ::System::Boolean get_Instanced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_INSTANCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_INSTANCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAPNHNLEKOF = ::OEIPELDMAAE* (*)(void*, const ::MethodInfo*);
    struct Hook_JAPNHNLEKOF { static constexpr ::std::uintptr_t rva = 0xDE7F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPNHNLEKOF"; using Fn = Fn_JAPNHNLEKOF; };
    ::OEIPELDMAAE* JAPNHNLEKOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_JAPNHNLEKOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEIPELDMAAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_JAPNHNLEKOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEIIDHFBKHG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEIIDHFBKHG { static constexpr ::std::uintptr_t rva = 0xDE7F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEIIDHFBKHG"; using Fn = Fn_OEIIDHFBKHG; };
    ::System::Int32 OEIIDHFBKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_OEIIDHFBKHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_OEIIDHFBKHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GOJOANMAEHE = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GOJOANMAEHE { static constexpr ::std::uintptr_t rva = 0xDE7F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOJOANMAEHE"; using Fn = Fn_GOJOANMAEHE; };
    ::UnityEngine::Transform* GOJOANMAEHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GOJOANMAEHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GOJOANMAEHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xDE7F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0xDE7F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_UNREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDE7FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBHBPOKBFGO = ::System::Void (*)(void*, ::OEIPELDMAAE*, const ::MethodInfo*);
    struct Hook_BBHBPOKBFGO { static constexpr ::std::uintptr_t rva = 0xDE7FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBHBPOKBFGO"; using Fn = Fn_BBHBPOKBFGO; };
    ::System::Void BBHBPOKBFGO(::OEIPELDMAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_BBHBPOKBFGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEIPELDMAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_BBHBPOKBFGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBNPFPCOHHD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBNPFPCOHHD { static constexpr ::std::uintptr_t rva = 0xDE7FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNPFPCOHHD"; using Fn = Fn_MBNPFPCOHHD; };
    ::System::Void MBNPFPCOHHD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_MBNPFPCOHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_MBNPFPCOHHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBMDMBAFCEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBMDMBAFCEB { static constexpr ::std::uintptr_t rva = 0xDE80040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMDMBAFCEB"; using Fn = Fn_JBMDMBAFCEB; };
    ::System::Void JBMDMBAFCEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_JBMDMBAFCEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_JBMDMBAFCEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayAnimation = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xDE80090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnimation"; using Fn = Fn_PlayAnimation; };
    ::System::Void PlayAnimation(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_PLAYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_PLAYANIMATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetClipLength = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetClipLength { static constexpr ::std::uintptr_t rva = 0xDE80910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipLength"; using Fn = Fn_GetClipLength; };
    ::System::Single GetClipLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GETCLIPLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GETCLIPLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPlayingClipIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlayingClipIndex { static constexpr ::std::uintptr_t rva = 0xDE809C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlayingClipIndex"; using Fn = Fn_get_CurrentPlayingClipIndex; };
    ::System::Int32 get_CurrentPlayingClipIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CURRENTPLAYINGCLIPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CURRENTPLAYINGCLIPINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPlayingClipLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPlayingClipLength { static constexpr ::std::uintptr_t rva = 0xDE80BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPlayingClipLength"; using Fn = Fn_get_CurrentPlayingClipLength; };
    ::System::Single get_CurrentPlayingClipLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CURRENTPLAYINGCLIPLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDANIMATOR_CROWDINSTANCE_GET_CURRENTPLAYINGCLIPLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdInstance) == 0x50, "CrowdInstance size mismatch");
static_assert(offsetof(CrowdInstance, Variant) == 0x18, "CrowdInstance.Variant offset mismatch");
static_assert(offsetof(CrowdInstance, Prototype) == 0x20, "CrowdInstance.Prototype offset mismatch");
static_assert(offsetof(CrowdInstance, DefaultClipIndex) == 0x28, "CrowdInstance.DefaultClipIndex offset mismatch");
static_assert(offsetof(CrowdInstance, MFGAHMAGBGH) == 0x30, "CrowdInstance.MFGAHMAGBGH offset mismatch");
static_assert(offsetof(CrowdInstance, JGGDKOCIEGH) == 0x38, "CrowdInstance.JGGDKOCIEGH offset mismatch");
static_assert(offsetof(CrowdInstance, OFEPHLEKKCD) == 0x3C, "CrowdInstance.OFEPHLEKKCD offset mismatch");
static_assert(offsetof(CrowdInstance, OJPFPJGMIFM) == 0x3D, "CrowdInstance.OJPFPJGMIFM offset mismatch");
static_assert(offsetof(CrowdInstance, HIJOAMLICNE) == 0x40, "CrowdInstance.HIJOAMLICNE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator

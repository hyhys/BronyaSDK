#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_DETAILPROTOTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x21645350)
#define UNITYENGINE_DETAILPROTOTYPE_SET_PROTOTYPE_OFFSET UNITYSDK_OFFSET(0x216451F0)
#define UNITYENGINE_DETAILPROTOTYPE_SET_PROTOTYPETEXTURE_OFFSET UNITYSDK_OFFSET(0x21645200)
#define UNITYENGINE_DETAILPROTOTYPE_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x21645210)
#define UNITYENGINE_DETAILPROTOTYPE_SET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x21645220)
#define UNITYENGINE_DETAILPROTOTYPE_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x21645230)
#define UNITYENGINE_DETAILPROTOTYPE_SET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x21645240)
#define UNITYENGINE_DETAILPROTOTYPE_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x21645250)
#define UNITYENGINE_DETAILPROTOTYPE_SET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x21645260)
#define UNITYENGINE_DETAILPROTOTYPE_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x21645270)
#define UNITYENGINE_DETAILPROTOTYPE_SET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x21645280)
#define UNITYENGINE_DETAILPROTOTYPE_GET_NOISESPREAD_OFFSET UNITYSDK_OFFSET(0x21645290)
#define UNITYENGINE_DETAILPROTOTYPE_SET_NOISESPREAD_OFFSET UNITYSDK_OFFSET(0x216452A0)
#define UNITYENGINE_DETAILPROTOTYPE_GET_BENDFACTOR_OFFSET UNITYSDK_OFFSET(0x216452B0)
#define UNITYENGINE_DETAILPROTOTYPE_SET_BENDFACTOR_OFFSET UNITYSDK_OFFSET(0x216452C0)
#define UNITYENGINE_DETAILPROTOTYPE_GET_HEALTHYCOLOR_OFFSET UNITYSDK_OFFSET(0x216452D0)
#define UNITYENGINE_DETAILPROTOTYPE_SET_HEALTHYCOLOR_OFFSET UNITYSDK_OFFSET(0x216452E0)
#define UNITYENGINE_DETAILPROTOTYPE_GET_DRYCOLOR_OFFSET UNITYSDK_OFFSET(0x216452F0)
#define UNITYENGINE_DETAILPROTOTYPE_SET_DRYCOLOR_OFFSET UNITYSDK_OFFSET(0x21645300)
#define UNITYENGINE_DETAILPROTOTYPE_GET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x21645310)
#define UNITYENGINE_DETAILPROTOTYPE_SET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x21645320)
#define UNITYENGINE_DETAILPROTOTYPE_SET_USEPROTOTYPEMESH_OFFSET UNITYSDK_OFFSET(0x21645330)
#define UNITYENGINE_DETAILPROTOTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x21645390)
#define UNITYENGINE_DETAILPROTOTYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21645600)
#define UNITYENGINE_DETAILPROTOTYPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x216453F0)

namespace UnityEngine {
namespace offsets {
struct DetailPrototype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5348u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prototype = 0x10u;
    static constexpr ::std::size_t kField_m_PrototypeTexture = 0x18u;
    static constexpr ::std::size_t kField_m_HealthyColor = 0x20u;
    static constexpr ::std::size_t kField_m_DryColor = 0x30u;
    static constexpr ::std::size_t kField_m_MinWidth = 0x40u;
    static constexpr ::std::size_t kField_m_MaxWidth = 0x44u;
    static constexpr ::std::size_t kField_m_MinHeight = 0x48u;
    static constexpr ::std::size_t kField_m_MaxHeight = 0x4Cu;
    static constexpr ::std::size_t kField_m_NoiseSpread = 0x50u;
    static constexpr ::std::size_t kField_m_BendFactor = 0x54u;
    static constexpr ::std::size_t kField_m_RenderMode = 0x58u;
    static constexpr ::std::size_t kField_m_UsePrototypeMesh = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21645350u;
    static constexpr ::std::uintptr_t kRva_set_prototype = 0x216451F0u;
    static constexpr ::std::uintptr_t kRva_set_prototypeTexture = 0x21645200u;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x21645210u;
    static constexpr ::std::uintptr_t kRva_set_minWidth = 0x21645220u;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x21645230u;
    static constexpr ::std::uintptr_t kRva_set_maxWidth = 0x21645240u;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x21645250u;
    static constexpr ::std::uintptr_t kRva_set_minHeight = 0x21645260u;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x21645270u;
    static constexpr ::std::uintptr_t kRva_set_maxHeight = 0x21645280u;
    static constexpr ::std::uintptr_t kRva_get_noiseSpread = 0x21645290u;
    static constexpr ::std::uintptr_t kRva_set_noiseSpread = 0x216452A0u;
    static constexpr ::std::uintptr_t kRva_get_bendFactor = 0x216452B0u;
    static constexpr ::std::uintptr_t kRva_set_bendFactor = 0x216452C0u;
    static constexpr ::std::uintptr_t kRva_get_healthyColor = 0x216452D0u;
    static constexpr ::std::uintptr_t kRva_set_healthyColor = 0x216452E0u;
    static constexpr ::std::uintptr_t kRva_get_dryColor = 0x216452F0u;
    static constexpr ::std::uintptr_t kRva_set_dryColor = 0x21645300u;
    static constexpr ::std::uintptr_t kRva_get_renderMode = 0x21645310u;
    static constexpr ::std::uintptr_t kRva_set_renderMode = 0x21645320u;
    static constexpr ::std::uintptr_t kRva_set_usePrototypeMesh = 0x21645330u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x21645390u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21645600u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x216453F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DetailPrototype_TypeDefinitionIndex = 5348u;
#pragma pack(push, 1)
class DetailPrototype : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_Prototype; // 0x10
    ::UnityEngine::Texture2D* m_PrototypeTexture; // 0x18
    ::UnityEngine::Color m_HealthyColor; // 0x20
    ::UnityEngine::Color m_DryColor; // 0x30
    ::System::Single m_MinWidth; // 0x40
    ::System::Single m_MaxWidth; // 0x44
    ::System::Single m_MinHeight; // 0x48
    ::System::Single m_MaxHeight; // 0x4C
    ::System::Single m_NoiseSpread; // 0x50
    ::System::Single m_BendFactor; // 0x54
    ::System::Int32 m_RenderMode; // 0x58
    ::System::Int32 m_UsePrototypeMesh; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21645350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_prototype = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_prototype { static constexpr ::std::uintptr_t rva = 0x216451F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_prototype"; using Fn = Fn_set_prototype; };
    ::System::Void set_prototype(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_PROTOTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_PROTOTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_prototypeTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_set_prototypeTexture { static constexpr ::std::uintptr_t rva = 0x21645200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_prototypeTexture"; using Fn = Fn_set_prototypeTexture; };
    ::System::Void set_prototypeTexture(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_PROTOTYPETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_PROTOTYPETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x21645210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_minWidth { static constexpr ::std::uintptr_t rva = 0x21645220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minWidth"; using Fn = Fn_set_minWidth; };
    ::System::Void set_minWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_MINWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_MINWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x21645230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxWidth { static constexpr ::std::uintptr_t rva = 0x21645240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxWidth"; using Fn = Fn_set_maxWidth; };
    ::System::Void set_maxWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_MAXWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_MAXWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x21645250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_minHeight { static constexpr ::std::uintptr_t rva = 0x21645260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minHeight"; using Fn = Fn_set_minHeight; };
    ::System::Void set_minHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_MINHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_MINHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x21645270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxHeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_maxHeight { static constexpr ::std::uintptr_t rva = 0x21645280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxHeight"; using Fn = Fn_set_maxHeight; };
    ::System::Void set_maxHeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_MAXHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_MAXHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_noiseSpread = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_noiseSpread { static constexpr ::std::uintptr_t rva = 0x21645290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_noiseSpread"; using Fn = Fn_get_noiseSpread; };
    ::System::Single get_noiseSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_NOISESPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_NOISESPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_noiseSpread = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_noiseSpread { static constexpr ::std::uintptr_t rva = 0x216452A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_noiseSpread"; using Fn = Fn_set_noiseSpread; };
    ::System::Void set_noiseSpread(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_NOISESPREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_NOISESPREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bendFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_bendFactor { static constexpr ::std::uintptr_t rva = 0x216452B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bendFactor"; using Fn = Fn_get_bendFactor; };
    ::System::Single get_bendFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_BENDFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_BENDFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bendFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_bendFactor { static constexpr ::std::uintptr_t rva = 0x216452C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bendFactor"; using Fn = Fn_set_bendFactor; };
    ::System::Void set_bendFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_BENDFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_BENDFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_healthyColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_healthyColor { static constexpr ::std::uintptr_t rva = 0x216452D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_healthyColor"; using Fn = Fn_get_healthyColor; };
    ::UnityEngine::Color get_healthyColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_HEALTHYCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_HEALTHYCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_healthyColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_healthyColor { static constexpr ::std::uintptr_t rva = 0x216452E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_healthyColor"; using Fn = Fn_set_healthyColor; };
    ::System::Void set_healthyColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_HEALTHYCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_HEALTHYCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_dryColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_dryColor { static constexpr ::std::uintptr_t rva = 0x216452F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dryColor"; using Fn = Fn_get_dryColor; };
    ::UnityEngine::Color get_dryColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_DRYCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_DRYCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_dryColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_dryColor { static constexpr ::std::uintptr_t rva = 0x21645300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_dryColor"; using Fn = Fn_set_dryColor; };
    ::System::Void set_dryColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_DRYCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_DRYCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderMode = ::UnityEngine::DetailRenderMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderMode { static constexpr ::std::uintptr_t rva = 0x21645310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderMode"; using Fn = Fn_get_renderMode; };
    ::UnityEngine::DetailRenderMode get_renderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GET_RENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::DetailRenderMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GET_RENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderMode = ::System::Void (*)(void*, ::UnityEngine::DetailRenderMode, const ::MethodInfo*);
    struct Hook_set_renderMode { static constexpr ::std::uintptr_t rva = 0x21645320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderMode"; using Fn = Fn_set_renderMode; };
    ::System::Void set_renderMode(::UnityEngine::DetailRenderMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_RENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::DetailRenderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_RENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_usePrototypeMesh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usePrototypeMesh { static constexpr ::std::uintptr_t rva = 0x21645330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usePrototypeMesh"; using Fn = Fn_set_usePrototypeMesh; };
    ::System::Void set_usePrototypeMesh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_SET_USEPROTOTYPEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_SET_USEPROTOTYPEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x21645390u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21645600u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::DetailPrototype*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x216453F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::DetailPrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_DETAILPROTOTYPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::DetailPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_DETAILPROTOTYPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DetailPrototype) == 0x60, "DetailPrototype size mismatch");
static_assert(offsetof(DetailPrototype, m_Prototype) == 0x10, "DetailPrototype.m_Prototype offset mismatch");
static_assert(offsetof(DetailPrototype, m_PrototypeTexture) == 0x18, "DetailPrototype.m_PrototypeTexture offset mismatch");
static_assert(offsetof(DetailPrototype, m_HealthyColor) == 0x20, "DetailPrototype.m_HealthyColor offset mismatch");
static_assert(offsetof(DetailPrototype, m_DryColor) == 0x30, "DetailPrototype.m_DryColor offset mismatch");
static_assert(offsetof(DetailPrototype, m_MinWidth) == 0x40, "DetailPrototype.m_MinWidth offset mismatch");
static_assert(offsetof(DetailPrototype, m_MaxWidth) == 0x44, "DetailPrototype.m_MaxWidth offset mismatch");
static_assert(offsetof(DetailPrototype, m_MinHeight) == 0x48, "DetailPrototype.m_MinHeight offset mismatch");
static_assert(offsetof(DetailPrototype, m_MaxHeight) == 0x4C, "DetailPrototype.m_MaxHeight offset mismatch");
static_assert(offsetof(DetailPrototype, m_NoiseSpread) == 0x50, "DetailPrototype.m_NoiseSpread offset mismatch");
static_assert(offsetof(DetailPrototype, m_BendFactor) == 0x54, "DetailPrototype.m_BendFactor offset mismatch");
static_assert(offsetof(DetailPrototype, m_RenderMode) == 0x58, "DetailPrototype.m_RenderMode offset mismatch");
static_assert(offsetof(DetailPrototype, m_UsePrototypeMesh) == 0x5C, "DetailPrototype.m_UsePrototypeMesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine

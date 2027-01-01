#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MINIMAPLIMITAREA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAF8BC0)
#define RPG_CLIENT_MINIMAPLIMITAREA_REFRESH_OFFSET UNITYSDK_OFFSET(0xEAF8610)
#define RPG_CLIENT_MINIMAPLIMITAREA_JKGNFGFLJBN_OFFSET UNITYSDK_OFFSET(0xEAF8920)
#define RPG_CLIENT_MINIMAPLIMITAREA_IGHKHOCMINE_OFFSET UNITYSDK_OFFSET(0xEAF8A10)
#define RPG_CLIENT_MINIMAPLIMITAREA_HGKLDBNGKHD_OFFSET UNITYSDK_OFFSET(0xEAF8AC0)

namespace RPG::Client {
namespace offsets {
struct MiniMapLimitArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72114u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGAFBMEJBPI = 0x18u;
    static constexpr ::std::size_t kField_m_LimitAreaNormal = 0x20u;
    static constexpr ::std::size_t kField_m_LimitAreaEdge = 0x28u;
    static constexpr ::std::size_t kField_m_LimitAreaPercentNormal = 0x30u;
    static constexpr ::std::size_t kField_m_LimitAreaPercentEdge = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAF8BC0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEAF8610u;
    static constexpr ::std::uintptr_t kRva_JKGNFGFLJBN = 0xEAF8920u;
    static constexpr ::std::uintptr_t kRva_IGHKHOCMINE = 0xEAF8A10u;
    static constexpr ::std::uintptr_t kRva_HGKLDBNGKHD = 0xEAF8AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapLimitArea_TypeDefinitionIndex = 72114u;
#pragma pack(push, 1)
class MiniMapLimitArea : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* LGAFBMEJBPI; // 0x18
    ::UnityEngine::GameObject* m_LimitAreaNormal; // 0x20
    ::UnityEngine::GameObject* m_LimitAreaEdge; // 0x28
    ::System::Single m_LimitAreaPercentNormal; // 0x30
    ::System::Single m_LimitAreaPercentEdge; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAF8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLIMITAREA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLIMITAREA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::DDBOKLCFEEA*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEAF8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::DDBOKLCFEEA* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLIMITAREA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDBOKLCFEEA*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLIMITAREA_REFRESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKGNFGFLJBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKGNFGFLJBN { static constexpr ::std::uintptr_t rva = 0xEAF8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGNFGFLJBN"; using Fn = Fn_JKGNFGFLJBN; };
    ::System::Void JKGNFGFLJBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLIMITAREA_JKGNFGFLJBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLIMITAREA_JKGNFGFLJBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGHKHOCMINE = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IGHKHOCMINE { static constexpr ::std::uintptr_t rva = 0xEAF8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHKHOCMINE"; using Fn = Fn_IGHKHOCMINE; };
    ::System::Boolean IGHKHOCMINE(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLIMITAREA_IGHKHOCMINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLIMITAREA_IGHKHOCMINE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HGKLDBNGKHD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HGKLDBNGKHD { static constexpr ::std::uintptr_t rva = 0xEAF8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKLDBNGKHD"; using Fn = Fn_HGKLDBNGKHD; };
    ::System::Void HGKLDBNGKHD(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPLIMITAREA_HGKLDBNGKHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPLIMITAREA_HGKLDBNGKHD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapLimitArea) == 0x38, "MiniMapLimitArea size mismatch");
static_assert(offsetof(MiniMapLimitArea, LGAFBMEJBPI) == 0x18, "MiniMapLimitArea.LGAFBMEJBPI offset mismatch");
static_assert(offsetof(MiniMapLimitArea, m_LimitAreaNormal) == 0x20, "MiniMapLimitArea.m_LimitAreaNormal offset mismatch");
static_assert(offsetof(MiniMapLimitArea, m_LimitAreaEdge) == 0x28, "MiniMapLimitArea.m_LimitAreaEdge offset mismatch");
static_assert(offsetof(MiniMapLimitArea, m_LimitAreaPercentNormal) == 0x30, "MiniMapLimitArea.m_LimitAreaPercentNormal offset mismatch");
static_assert(offsetof(MiniMapLimitArea, m_LimitAreaPercentEdge) == 0x34, "MiniMapLimitArea.m_LimitAreaPercentEdge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

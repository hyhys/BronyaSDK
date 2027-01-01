#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F5770)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE7F5690)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_SET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE7F56A0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xE7F56B0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_SETSUPPORT_OFFSET UNITYSDK_OFFSET(0xE7F5710)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceSupportIndicatorMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82477u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NormalSupport = 0x18u;
    static constexpr ::std::size_t kField_m_FullSupport = 0x20u;
    static constexpr ::std::size_t kField_Arrow = 0x28u;
    static constexpr ::std::size_t kField_m_RectTransform_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F5770u;
    static constexpr ::std::uintptr_t kRva_get_RectTransform = 0xE7F5690u;
    static constexpr ::std::uintptr_t kRva_set_RectTransform = 0xE7F56A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE7F56B0u;
    static constexpr ::std::uintptr_t kRva_SetSupport = 0xE7F5710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceSupportIndicatorMonoView_TypeDefinitionIndex = 82477u;
#pragma pack(push, 1)
class CakeRaceSupportIndicatorMonoView : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* m_NormalSupport; // 0x18
    ::UnityEngine::Transform* m_FullSupport; // 0x20
    ::UnityEngine::RectTransform* Arrow; // 0x28
    ::UnityEngine::RectTransform* m_RectTransform_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RectTransform { static constexpr ::std::uintptr_t rva = 0xE7F5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RectTransform"; using Fn = Fn_get_RectTransform; };
    ::UnityEngine::RectTransform* get_RectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RectTransform = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_set_RectTransform { static constexpr ::std::uintptr_t rva = 0xE7F56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RectTransform"; using Fn = Fn_set_RectTransform; };
    ::System::Void set_RectTransform(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_SET_RECTTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_SET_RECTTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE7F56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSupport = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSupport { static constexpr ::std::uintptr_t rva = 0xE7F5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSupport"; using Fn = Fn_SetSupport; };
    ::System::Void SetSupport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_SETSUPPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACESUPPORTINDICATORMONOVIEW_SETSUPPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceSupportIndicatorMonoView) == 0x38, "CakeRaceSupportIndicatorMonoView size mismatch");
static_assert(offsetof(CakeRaceSupportIndicatorMonoView, m_NormalSupport) == 0x18, "CakeRaceSupportIndicatorMonoView.m_NormalSupport offset mismatch");
static_assert(offsetof(CakeRaceSupportIndicatorMonoView, m_FullSupport) == 0x20, "CakeRaceSupportIndicatorMonoView.m_FullSupport offset mismatch");
static_assert(offsetof(CakeRaceSupportIndicatorMonoView, Arrow) == 0x28, "CakeRaceSupportIndicatorMonoView.Arrow offset mismatch");
static_assert(offsetof(CakeRaceSupportIndicatorMonoView, m_RectTransform_k_u_BackingField) == 0x30, "CakeRaceSupportIndicatorMonoView.m_RectTransform_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace

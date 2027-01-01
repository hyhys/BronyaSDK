#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xD999F90)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_UPDATEQTEVIEW_OFFSET UNITYSDK_OFFSET(0xD999C20)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_CLEKGHNINFP_OFFSET UNITYSDK_OFFSET(0xD999D30)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_AKEEPPEHBIF_OFFSET UNITYSDK_OFFSET(0xD999DC0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_MGDDOJDDHCA_OFFSET UNITYSDK_OFFSET(0xD999F20)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGamePlayUltimateQTEView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87333u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_QTEEnd = 0x18u;
    static constexpr ::std::size_t kField_m_QTEDuration = 0x1Cu;
    static constexpr ::std::size_t kField_m_HandleTransform = 0x20u;
    static constexpr ::std::size_t kField_m_FullProgressHandleWidth = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD999F90u;
    static constexpr ::std::uintptr_t kRva_UpdateQTEView = 0xD999C20u;
    static constexpr ::std::uintptr_t kRva_CLEKGHNINFP = 0xD999D30u;
    static constexpr ::std::uintptr_t kRva_AKEEPPEHBIF = 0xD999DC0u;
    static constexpr ::std::uintptr_t kRva_MGDDOJDDHCA = 0xD999F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGamePlayUltimateQTEView_TypeDefinitionIndex = 87333u;
#pragma pack(push, 1)
class B51RacingGamePlayUltimateQTEView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single m_QTEEnd; // 0x18
    ::System::Single m_QTEDuration; // 0x1C
    ::UnityEngine::RectTransform* m_HandleTransform; // 0x20
    ::System::Single m_FullProgressHandleWidth; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD999F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateQTEView = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateQTEView { static constexpr ::std::uintptr_t rva = 0xD999C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateQTEView"; using Fn = Fn_UpdateQTEView; };
    ::System::Void UpdateQTEView(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_UPDATEQTEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_UPDATEQTEVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CLEKGHNINFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLEKGHNINFP { static constexpr ::std::uintptr_t rva = 0xD999D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEKGHNINFP"; using Fn = Fn_CLEKGHNINFP; };
    ::System::Void CLEKGHNINFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_CLEKGHNINFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_CLEKGHNINFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKEEPPEHBIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKEEPPEHBIF { static constexpr ::std::uintptr_t rva = 0xD999DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKEEPPEHBIF"; using Fn = Fn_AKEEPPEHBIF; };
    ::System::Void AKEEPPEHBIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_AKEEPPEHBIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_AKEEPPEHBIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGDDOJDDHCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGDDOJDDHCA { static constexpr ::std::uintptr_t rva = 0xD999F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGDDOJDDHCA"; using Fn = Fn_MGDDOJDDHCA; };
    ::System::Void MGDDOJDDHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_MGDDOJDDHCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYULTIMATEQTEVIEW_MGDDOJDDHCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGamePlayUltimateQTEView) == 0x30, "B51RacingGamePlayUltimateQTEView size mismatch");
static_assert(offsetof(B51RacingGamePlayUltimateQTEView, m_QTEEnd) == 0x18, "B51RacingGamePlayUltimateQTEView.m_QTEEnd offset mismatch");
static_assert(offsetof(B51RacingGamePlayUltimateQTEView, m_QTEDuration) == 0x1C, "B51RacingGamePlayUltimateQTEView.m_QTEDuration offset mismatch");
static_assert(offsetof(B51RacingGamePlayUltimateQTEView, m_HandleTransform) == 0x20, "B51RacingGamePlayUltimateQTEView.m_HandleTransform offset mismatch");
static_assert(offsetof(B51RacingGamePlayUltimateQTEView, m_FullProgressHandleWidth) == 0x28, "B51RacingGamePlayUltimateQTEView.m_FullProgressHandleWidth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing

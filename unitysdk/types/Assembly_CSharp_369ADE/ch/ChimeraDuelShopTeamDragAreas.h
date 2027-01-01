#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C5D90)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_DRAGMOVE_OFFSET UNITYSDK_OFFSET(0xF0C5690)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_ISINSTALLDRAGAREA_OFFSET UNITYSDK_OFFSET(0xF0C5BA0)
#define RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_SETSTALLAREADISABLED_OFFSET UNITYSDK_OFFSET(0xF0C5D40)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopTeamDragAreas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82980u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamDragArea = 0x18u;
    static constexpr ::std::size_t kField_m_StallDragArea = 0x20u;
    static constexpr ::std::size_t kField_m_IsStallAreaDisabled = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C5D90u;
    static constexpr ::std::uintptr_t kRva_DragMove = 0xF0C5690u;
    static constexpr ::std::uintptr_t kRva_m_IsInStallDragArea = 0xF0C5BA0u;
    static constexpr ::std::uintptr_t kRva_SetStallAreaDisabled = 0xF0C5D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopTeamDragAreas_TypeDefinitionIndex = 82980u;
#pragma pack(push, 1)
class ChimeraDuelShopTeamDragAreas : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* m_TeamDragArea; // 0x18
    ::UnityEngine::RectTransform* m_StallDragArea; // 0x20
    ::System::Boolean m_IsStallAreaDisabled; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DragMove = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DragMove { static constexpr ::std::uintptr_t rva = 0xF0C5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DragMove"; using Fn = Fn_DragMove; };
    ::System::Void DragMove(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_DRAGMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_DRAGMOVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsInStallDragArea = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_IsInStallDragArea { static constexpr ::std::uintptr_t rva = 0xF0C5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInStallDragArea"; using Fn = Fn_m_IsInStallDragArea; };
    ::System::Boolean m_IsInStallDragArea(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_ISINSTALLDRAGAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_ISINSTALLDRAGAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStallAreaDisabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStallAreaDisabled { static constexpr ::std::uintptr_t rva = 0xF0C5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStallAreaDisabled"; using Fn = Fn_SetStallAreaDisabled; };
    ::System::Void SetStallAreaDisabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_SETSTALLAREADISABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPTEAMDRAGAREAS_SETSTALLAREADISABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopTeamDragAreas) == 0x30, "ChimeraDuelShopTeamDragAreas size mismatch");
static_assert(offsetof(ChimeraDuelShopTeamDragAreas, m_TeamDragArea) == 0x18, "ChimeraDuelShopTeamDragAreas.m_TeamDragArea offset mismatch");
static_assert(offsetof(ChimeraDuelShopTeamDragAreas, m_StallDragArea) == 0x20, "ChimeraDuelShopTeamDragAreas.m_StallDragArea offset mismatch");
static_assert(offsetof(ChimeraDuelShopTeamDragAreas, m_IsStallAreaDisabled) == 0x28, "ChimeraDuelShopTeamDragAreas.m_IsStallAreaDisabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

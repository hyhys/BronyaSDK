#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0xEE4A510)
#define RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEE49F90)
#define RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_DRAWBOUNDSGIZMO_OFFSET UNITYSDK_OFFSET(0xEE4A0E0)

namespace RPG::Client::OpenWorld {
namespace offsets {
struct GrassStreamingItemDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77147u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Boundary = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE4A510u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEE49F90u;
    static constexpr ::std::uintptr_t kRva_DrawBoundsGizmo = 0xEE4A0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrassStreamingItemDebug_TypeDefinitionIndex = 77147u;
#pragma pack(push, 1)
class GrassStreamingItemDebug : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Bounds Boundary; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE4A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEE49F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DrawBoundsGizmo = ::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*);
    struct Hook_DrawBoundsGizmo { static constexpr ::std::uintptr_t rva = 0xEE4A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawBoundsGizmo"; using Fn = Fn_DrawBoundsGizmo; };
    static ::System::Void DrawBoundsGizmo(::UnityEngine::Bounds a1, ::UnityEngine::Color a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_DRAWBOUNDSGIZMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Bounds, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPENWORLD_GRASSSTREAMINGITEMDEBUG_DRAWBOUNDSGIZMO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrassStreamingItemDebug) == 0x30, "GrassStreamingItemDebug size mismatch");
static_assert(offsetof(GrassStreamingItemDebug, Boundary) == 0x18, "GrassStreamingItemDebug.Boundary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::OpenWorld

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xF83D1F0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_GET_OFFSET UNITYSDK_OFFSET(0xF83C8E0)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_GIVEBACK_OFFSET UNITYSDK_OFFSET(0xF83CA10)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_PRELOAD_OFFSET UNITYSDK_OFFSET(0xF83D250)
#define RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_NEW_OFFSET UNITYSDK_OFFSET(0xF83D630)

namespace RPG::Client {
namespace offsets {
struct UINPCWarningTipsContainer__WaypointPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72265u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_Prefab = 0x18u;
    static constexpr ::std::size_t kField_Waypoints = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF83D1F0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xF83C8E0u;
    static constexpr ::std::uintptr_t kRva_GiveBack = 0xF83CA10u;
    static constexpr ::std::uintptr_t kRva_Preload = 0xF83D250u;
    static constexpr ::std::uintptr_t kRva_New = 0xF83D630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINPCWarningTipsContainer__WaypointPool_TypeDefinitionIndex = 72265u;
#pragma pack(push, 1)
class UINPCWarningTipsContainer__WaypointPool : public ::Il2CppObject {
public:
    ::System::String* PrefabPath; // 0x10
    ::UnityEngine::Object* Prefab; // 0x18
    ::Il2CppObject* Waypoints; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF83D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::UINPCWarningTipsContainer__Waypoint* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xF83C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::UINPCWarningTipsContainer__Waypoint* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UINPCWarningTipsContainer__Waypoint* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GiveBack = ::System::Void (*)(void*, ::RPG::Client::UINPCWarningTipsContainer__Waypoint*, const ::MethodInfo*);
    struct Hook_GiveBack { static constexpr ::std::uintptr_t rva = 0xF83CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GiveBack"; using Fn = Fn_GiveBack; };
    ::System::Void GiveBack(::RPG::Client::UINPCWarningTipsContainer__Waypoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_GIVEBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UINPCWarningTipsContainer__Waypoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_GIVEBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Preload = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Preload { static constexpr ::std::uintptr_t rva = 0xF83D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Preload"; using Fn = Fn_Preload; };
    ::System::Void Preload(::System::Int32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_PRELOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_PRELOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_New = ::RPG::Client::UINPCWarningTipsContainer__Waypoint* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_New { static constexpr ::std::uintptr_t rva = 0xF83D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "New"; using Fn = Fn_New; };
    ::RPG::Client::UINPCWarningTipsContainer__Waypoint* New(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_NEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UINPCWarningTipsContainer__Waypoint* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UINPCWARNINGTIPSCONTAINER_WAYPOINTPOOL_NEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINPCWarningTipsContainer__WaypointPool) == 0x28, "UINPCWarningTipsContainer__WaypointPool size mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__WaypointPool, PrefabPath) == 0x10, "UINPCWarningTipsContainer__WaypointPool.PrefabPath offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__WaypointPool, Prefab) == 0x18, "UINPCWarningTipsContainer__WaypointPool.Prefab offset mismatch");
static_assert(offsetof(UINPCWarningTipsContainer__WaypointPool, Waypoints) == 0x20, "UINPCWarningTipsContainer__WaypointPool.Waypoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

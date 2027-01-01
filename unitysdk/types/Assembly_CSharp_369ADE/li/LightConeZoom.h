#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LIGHTCONEZOOM_CTOR_OFFSET UNITYSDK_OFFSET(0xE77A160)
#define RPG_CLIENT_LIGHTCONEZOOM_ADD_UPDATEEVENT_OFFSET UNITYSDK_OFFSET(0xE779FE0)
#define RPG_CLIENT_LIGHTCONEZOOM_REMOVE_UPDATEEVENT_OFFSET UNITYSDK_OFFSET(0xE77A040)
#define RPG_CLIENT_LIGHTCONEZOOM_SETEVENT_OFFSET UNITYSDK_OFFSET(0xE77A0A0)
#define RPG_CLIENT_LIGHTCONEZOOM_UPDATE_OFFSET UNITYSDK_OFFSET(0xE77A0F0)

namespace RPG::Client {
namespace offsets {
struct LightConeZoom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UpdateEvent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77A160u;
    static constexpr ::std::uintptr_t kRva_add_UpdateEvent = 0xE779FE0u;
    static constexpr ::std::uintptr_t kRva_remove_UpdateEvent = 0xE77A040u;
    static constexpr ::std::uintptr_t kRva_SetEvent_ = 0xE77A0A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE77A0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeZoom_TypeDefinitionIndex = 75846u;
#pragma pack(push, 1)
class LightConeZoom : public ::UnityEngine::MonoBehaviour {
public:
    using UpdateFunc = ::RPG::Client::LightConeZoom__UpdateFunc;
    ::RPG::Client::LightConeZoom__UpdateFunc* UpdateEvent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEZOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEZOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_UpdateEvent = ::System::Void (*)(void*, ::RPG::Client::LightConeZoom__UpdateFunc*, const ::MethodInfo*);
    struct Hook_add_UpdateEvent { static constexpr ::std::uintptr_t rva = 0xE779FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_UpdateEvent"; using Fn = Fn_add_UpdateEvent; };
    ::System::Void add_UpdateEvent(::RPG::Client::LightConeZoom__UpdateFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEZOOM_ADD_UPDATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightConeZoom__UpdateFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEZOOM_ADD_UPDATEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_UpdateEvent = ::System::Void (*)(void*, ::RPG::Client::LightConeZoom__UpdateFunc*, const ::MethodInfo*);
    struct Hook_remove_UpdateEvent { static constexpr ::std::uintptr_t rva = 0xE77A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_UpdateEvent"; using Fn = Fn_remove_UpdateEvent; };
    ::System::Void remove_UpdateEvent(::RPG::Client::LightConeZoom__UpdateFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEZOOM_REMOVE_UPDATEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightConeZoom__UpdateFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEZOOM_REMOVE_UPDATEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEvent_ = ::System::Void (*)(void*, ::RPG::Client::LightConeZoom__UpdateFunc*, const ::MethodInfo*);
    struct Hook_SetEvent_ { static constexpr ::std::uintptr_t rva = 0xE77A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEvent"; using Fn = Fn_SetEvent_; };
    ::System::Void SetEvent_(::RPG::Client::LightConeZoom__UpdateFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEZOOM_SETEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LightConeZoom__UpdateFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEZOOM_SETEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE77A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEZOOM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEZOOM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeZoom) == 0x20, "LightConeZoom size mismatch");
static_assert(offsetof(LightConeZoom, UpdateEvent) == 0x18, "LightConeZoom.UpdateEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

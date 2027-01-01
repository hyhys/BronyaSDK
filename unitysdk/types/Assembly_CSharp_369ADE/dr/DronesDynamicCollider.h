#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0ED370)
#define RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF0ED170)
#define RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_SWITCH_OFFSET UNITYSDK_OFFSET(0xF0ED210)

namespace RPG::Client::Prop {
namespace offsets {
struct DronesDynamicCollider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83202u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colliders = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0ED370u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF0ED170u;
    static constexpr ::std::uintptr_t kRva_Switch = 0xF0ED210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DronesDynamicCollider_TypeDefinitionIndex = 83202u;
#pragma pack(push, 1)
class DronesDynamicCollider : public ::UnityEngine::MonoBehaviour {
public:
    using DynamicCollider = ::RPG::Client::Prop::DronesDynamicCollider__DynamicCollider;
    ::Il2CppArray<::RPG::Client::Prop::DronesDynamicCollider__DynamicCollider>* colliders; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0ED370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF0ED170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Switch = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Switch { static constexpr ::std::uintptr_t rva = 0xF0ED210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Switch"; using Fn = Fn_Switch; };
    ::System::Void Switch(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_SWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_DRONESDYNAMICCOLLIDER_SWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DronesDynamicCollider) == 0x20, "DronesDynamicCollider size mismatch");
static_assert(offsetof(DronesDynamicCollider, colliders) == 0x18, "DronesDynamicCollider.colliders offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

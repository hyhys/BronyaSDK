#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONFIGURE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE11F80)
#define RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONFIGURE_CREATEMANAGER_OFFSET UNITYSDK_OFFSET(0xDE11EF0)

namespace RPG::Client::CityCarFlow {
namespace offsets {
struct MonoCityCarConfigure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88453u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorldUpAxis = 0x18u;
    static constexpr ::std::size_t kField_IRI = 0x28u;
    static constexpr ::std::size_t kField_Emitters = 0x30u;
    static constexpr ::std::size_t kField_Roads = 0x38u;
    static constexpr ::std::size_t kField_Intersections = 0x40u;
    static constexpr ::std::size_t kField_QualitySettings = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE11F80u;
    static constexpr ::std::uintptr_t kRva_CreateManager = 0xDE11EF0u;
    static constexpr int kSlot_CreateManager = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCityCarConfigure_TypeDefinitionIndex = 88453u;
#pragma pack(push, 1)
class MonoCityCarConfigure : public ::UnityEngine::MonoBehaviour {
public:
    using QualitySetting = ::RPG::Client::CityCarFlow::MonoCityCarConfigure__QualitySetting;
    ::UnityEngine::Vector3 WorldUpAxis; // 0x18
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::CityCarFlow::MonoCityCarIRI* IRI; // 0x28
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarEmitter*>* Emitters; // 0x30
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarFlowRoad*>* Roads; // 0x38
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection*>* Intersections; // 0x40
    ::Il2CppArray<::RPG::Client::CityCarFlow::MonoCityCarConfigure__QualitySetting>* QualitySettings; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE11F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONFIGURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONFIGURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateManager = ::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateManager { static constexpr ::std::uintptr_t rva = 0xDE11EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateManager"; using Fn = Fn_CreateManager; };
    ::CBABAAOHGHH* CreateManager(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONFIGURE_CREATEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CITYCARFLOW_MONOCITYCARCONFIGURE_CREATEMANAGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::CBABAAOHGHH* CallVirtual_CreateManager(::System::UInt32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::CBABAAOHGHH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCityCarConfigure) == 0x50, "MonoCityCarConfigure size mismatch");
static_assert(offsetof(MonoCityCarConfigure, WorldUpAxis) == 0x18, "MonoCityCarConfigure.WorldUpAxis offset mismatch");
static_assert(offsetof(MonoCityCarConfigure, IRI) == 0x28, "MonoCityCarConfigure.IRI offset mismatch");
static_assert(offsetof(MonoCityCarConfigure, Emitters) == 0x30, "MonoCityCarConfigure.Emitters offset mismatch");
static_assert(offsetof(MonoCityCarConfigure, Roads) == 0x38, "MonoCityCarConfigure.Roads offset mismatch");
static_assert(offsetof(MonoCityCarConfigure, Intersections) == 0x40, "MonoCityCarConfigure.Intersections offset mismatch");
static_assert(offsetof(MonoCityCarConfigure, QualitySettings) == 0x48, "MonoCityCarConfigure.QualitySettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CityCarFlow

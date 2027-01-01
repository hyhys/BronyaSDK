#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AIRSHIPBIRDAUDIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD897960)
#define RPG_CLIENT_AIRSHIPBIRDAUDIO_TRIGGERLOADCARGOEVENT_OFFSET UNITYSDK_OFFSET(0xD897660)
#define RPG_CLIENT_AIRSHIPBIRDAUDIO_TRIGGERUNLOADCARGOEVENT_OFFSET UNITYSDK_OFFSET(0xD895D00)
#define RPG_CLIENT_AIRSHIPBIRDAUDIO_CJCHJIHIMDH_OFFSET UNITYSDK_OFFSET(0xD897850)

namespace RPG::Client {
namespace offsets {
struct AirshipBirdAudio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62217u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadCargoEvent = 0x18u;
    static constexpr ::std::size_t kField_unloadCargoEvent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD897960u;
    static constexpr ::std::uintptr_t kRva_TriggerLoadCargoEvent = 0xD897660u;
    static constexpr ::std::uintptr_t kRva_TriggerUnloadCargoEvent = 0xD895D00u;
    static constexpr ::std::uintptr_t kRva_CJCHJIHIMDH = 0xD897850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipBirdAudio_TypeDefinitionIndex = 62217u;
#pragma pack(push, 1)
class AirshipBirdAudio : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* loadCargoEvent; // 0x18
    ::System::String* unloadCargoEvent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD897960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDAUDIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDAUDIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerLoadCargoEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerLoadCargoEvent { static constexpr ::std::uintptr_t rva = 0xD897660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerLoadCargoEvent"; using Fn = Fn_TriggerLoadCargoEvent; };
    ::System::Void TriggerLoadCargoEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDAUDIO_TRIGGERLOADCARGOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDAUDIO_TRIGGERLOADCARGOEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerUnloadCargoEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerUnloadCargoEvent { static constexpr ::std::uintptr_t rva = 0xD895D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerUnloadCargoEvent"; using Fn = Fn_TriggerUnloadCargoEvent; };
    ::System::Void TriggerUnloadCargoEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDAUDIO_TRIGGERUNLOADCARGOEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDAUDIO_TRIGGERUNLOADCARGOEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJCHJIHIMDH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CJCHJIHIMDH { static constexpr ::std::uintptr_t rva = 0xD897850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCHJIHIMDH"; using Fn = Fn_CJCHJIHIMDH; };
    ::System::Void CJCHJIHIMDH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDAUDIO_CJCHJIHIMDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDAUDIO_CJCHJIHIMDH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipBirdAudio) == 0x28, "AirshipBirdAudio size mismatch");
static_assert(offsetof(AirshipBirdAudio, loadCargoEvent) == 0x18, "AirshipBirdAudio.loadCargoEvent offset mismatch");
static_assert(offsetof(AirshipBirdAudio, unloadCargoEvent) == 0x20, "AirshipBirdAudio.unloadCargoEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

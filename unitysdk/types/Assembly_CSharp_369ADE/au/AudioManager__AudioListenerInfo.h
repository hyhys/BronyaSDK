#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioListenerMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AUDIOMANAGER_AUDIOLISTENERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD90CA60)
#define RPG_CLIENT_AUDIOMANAGER_AUDIOLISTENERINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD9080F0)

namespace RPG::Client {
namespace offsets {
struct AudioManager__AudioListenerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62146u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ListenerFollowTarget = 0x10u;
    static constexpr ::std::size_t kField_ListenerWithinDist = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x1Cu;
    static constexpr ::std::size_t kField_ListenerOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD90CA60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD9080F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudioManager__AudioListenerInfo_TypeDefinitionIndex = 62146u;
#pragma pack(push, 1)
class AudioManager__AudioListenerInfo : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* ListenerFollowTarget; // 0x10
    ::System::Single ListenerWithinDist; // 0x18
    ::RPG::Client::AudioListenerMode Mode; // 0x1C
    ::UnityEngine::Vector3 ListenerOffset; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD90CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_AUDIOLISTENERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_AUDIOLISTENERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, ::UnityEngine::Transform*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD9080F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::AudioListenerMode a1, ::UnityEngine::Transform* a2, ::System::Single a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AUDIOMANAGER_AUDIOLISTENERINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudioListenerMode, ::UnityEngine::Transform*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AUDIOMANAGER_AUDIOLISTENERINFO_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudioManager__AudioListenerInfo) == 0x30, "AudioManager__AudioListenerInfo size mismatch");
static_assert(offsetof(AudioManager__AudioListenerInfo, ListenerFollowTarget) == 0x10, "AudioManager__AudioListenerInfo.ListenerFollowTarget offset mismatch");
static_assert(offsetof(AudioManager__AudioListenerInfo, ListenerWithinDist) == 0x18, "AudioManager__AudioListenerInfo.ListenerWithinDist offset mismatch");
static_assert(offsetof(AudioManager__AudioListenerInfo, Mode) == 0x1C, "AudioManager__AudioListenerInfo.Mode offset mismatch");
static_assert(offsetof(AudioManager__AudioListenerInfo, ListenerOffset) == 0x20, "AudioManager__AudioListenerInfo.ListenerOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

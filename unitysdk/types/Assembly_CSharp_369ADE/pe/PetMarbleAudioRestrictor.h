#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEEDE450)
#define RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_CREATE_OFFSET UNITYSDK_OFFSET(0xEEDE4D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_REQUIREPLAYAUDIO_OFFSET UNITYSDK_OFFSET(0xEEDE5B0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleAudioRestrictor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78114u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastPlayedAudioTimeStamp = 0x10u;
    static constexpr ::std::size_t kField_m_LimitCooldownSeconds = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEDE450u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEDE4D0u;
    static constexpr ::std::uintptr_t kRva_RequirePlayAudio = 0xEEDE5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleAudioRestrictor_TypeDefinitionIndex = 78114u;
#pragma pack(push, 1)
class PetMarbleAudioRestrictor : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::UInt64>* m_LastPlayedAudioTimeStamp; // 0x10
    ::System::UInt32 m_LimitCooldownSeconds; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEDE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarbleAudioRestrictor* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEDE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarbleAudioRestrictor* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleAudioRestrictor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RequirePlayAudio = ::System::Boolean (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*);
    struct Hook_RequirePlayAudio { static constexpr ::std::uintptr_t rva = 0xEEDE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequirePlayAudio"; using Fn = Fn_RequirePlayAudio; };
    ::System::Boolean RequirePlayAudio(::RPG::Client::PetMarble::PetMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_REQUIREPLAYAUDIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetMarble::PetMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEAUDIORESTRICTOR_REQUIREPLAYAUDIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleAudioRestrictor) == 0x20, "PetMarbleAudioRestrictor size mismatch");
static_assert(offsetof(PetMarbleAudioRestrictor, m_LastPlayedAudioTimeStamp) == 0x10, "PetMarbleAudioRestrictor.m_LastPlayedAudioTimeStamp offset mismatch");
static_assert(offsetof(PetMarbleAudioRestrictor, m_LimitCooldownSeconds) == 0x18, "PetMarbleAudioRestrictor.m_LimitCooldownSeconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble

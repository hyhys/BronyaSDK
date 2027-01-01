#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_VOICEATLASROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD4DAA0)
#define RPG_GAMECORE_VOICEATLASROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD4D610)

namespace RPG::GameCore {
namespace offsets {
struct VoiceAtlasRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13112u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AudioEvent = 0x10u;
    static constexpr ::std::size_t kField_VoiceTitle = 0x18u;
    static constexpr ::std::size_t kField_Voice_F = 0x28u;
    static constexpr ::std::size_t kField_IsBattleVoice = 0x38u;
    static constexpr ::std::size_t kField_VoiceID = 0x3Cu;
    static constexpr ::std::size_t kField_Unlock = 0x40u;
    static constexpr ::std::size_t kField_Voice_M = 0x48u;
    static constexpr ::std::size_t kField_AudioID = 0x58u;
    static constexpr ::std::size_t kField_ReplaceID = 0x5Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x60u;
    static constexpr ::std::size_t kField_SortID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD4DAA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD4D610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoiceAtlasRow_TypeDefinitionIndex = 13112u;
#pragma pack(push, 1)
class VoiceAtlasRow : public ::Il2CppObject {
public:
    ::System::String* AudioEvent; // 0x10
    ::RPG::Client::TextID VoiceTitle; // 0x18
    ::RPG::Client::TextID Voice_F; // 0x28
    ::System::Boolean IsBattleVoice; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 VoiceID; // 0x3C
    ::System::UInt32 Unlock; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID Voice_M; // 0x48
    ::System::UInt32 AudioID; // 0x58
    ::System::UInt32 ReplaceID; // 0x5C
    ::System::UInt32 AvatarID; // 0x60
    ::System::Int32 SortID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD4DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VOICEATLASROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VOICEATLASROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VoiceAtlasRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD4D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::VoiceAtlasRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VOICEATLASROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VoiceAtlasRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VOICEATLASROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoiceAtlasRow) == 0x68, "VoiceAtlasRow size mismatch");
static_assert(offsetof(VoiceAtlasRow, AudioEvent) == 0x10, "VoiceAtlasRow.AudioEvent offset mismatch");
static_assert(offsetof(VoiceAtlasRow, VoiceTitle) == 0x18, "VoiceAtlasRow.VoiceTitle offset mismatch");
static_assert(offsetof(VoiceAtlasRow, Voice_F) == 0x28, "VoiceAtlasRow.Voice_F offset mismatch");
static_assert(offsetof(VoiceAtlasRow, IsBattleVoice) == 0x38, "VoiceAtlasRow.IsBattleVoice offset mismatch");
static_assert(offsetof(VoiceAtlasRow, VoiceID) == 0x3C, "VoiceAtlasRow.VoiceID offset mismatch");
static_assert(offsetof(VoiceAtlasRow, Unlock) == 0x40, "VoiceAtlasRow.Unlock offset mismatch");
static_assert(offsetof(VoiceAtlasRow, Voice_M) == 0x48, "VoiceAtlasRow.Voice_M offset mismatch");
static_assert(offsetof(VoiceAtlasRow, AudioID) == 0x58, "VoiceAtlasRow.AudioID offset mismatch");
static_assert(offsetof(VoiceAtlasRow, ReplaceID) == 0x5C, "VoiceAtlasRow.ReplaceID offset mismatch");
static_assert(offsetof(VoiceAtlasRow, AvatarID) == 0x60, "VoiceAtlasRow.AvatarID offset mismatch");
static_assert(offsetof(VoiceAtlasRow, SortID) == 0x64, "VoiceAtlasRow.SortID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

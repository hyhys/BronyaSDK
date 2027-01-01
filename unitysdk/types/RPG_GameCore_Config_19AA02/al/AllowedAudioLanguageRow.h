#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLOWEDAUDIOLANGUAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A9C90)
#define RPG_GAMECORE_ALLOWEDAUDIOLANGUAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A9630)

namespace RPG::GameCore {
namespace offsets {
struct AllowedAudioLanguageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13080u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WwiseLanguageKey = 0x10u;
    static constexpr ::std::size_t kField_AudioLanguageKey = 0x18u;
    static constexpr ::std::size_t kField_AudioTrackIndex = 0x20u;
    static constexpr ::std::size_t kField_ShowString = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A9C90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A9630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AllowedAudioLanguageRow_TypeDefinitionIndex = 13080u;
#pragma pack(push, 1)
class AllowedAudioLanguageRow : public ::Il2CppObject {
public:
    ::System::String* WwiseLanguageKey; // 0x10
    ::System::String* AudioLanguageKey; // 0x18
    ::System::UInt32 AudioTrackIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID ShowString; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLOWEDAUDIOLANGUAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLOWEDAUDIOLANGUAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AllowedAudioLanguageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AllowedAudioLanguageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLOWEDAUDIOLANGUAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AllowedAudioLanguageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLOWEDAUDIOLANGUAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AllowedAudioLanguageRow) == 0x38, "AllowedAudioLanguageRow size mismatch");
static_assert(offsetof(AllowedAudioLanguageRow, WwiseLanguageKey) == 0x10, "AllowedAudioLanguageRow.WwiseLanguageKey offset mismatch");
static_assert(offsetof(AllowedAudioLanguageRow, AudioLanguageKey) == 0x18, "AllowedAudioLanguageRow.AudioLanguageKey offset mismatch");
static_assert(offsetof(AllowedAudioLanguageRow, AudioTrackIndex) == 0x20, "AllowedAudioLanguageRow.AudioTrackIndex offset mismatch");
static_assert(offsetof(AllowedAudioLanguageRow, ShowString) == 0x28, "AllowedAudioLanguageRow.ShowString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

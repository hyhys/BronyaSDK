#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MultiVoiceSelectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYMULTIVOICETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F19E0)
#define RPG_GAMECORE_PLAYMULTIVOICETALK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9F19A0)
#define RPG_GAMECORE_PLAYMULTIVOICETALK_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F9F19F0)

namespace RPG::GameCore {
namespace offsets {
struct PlayMultiVoiceTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22112u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x18u;
    static constexpr ::std::size_t kField_SelectType = 0x1Cu;
    static constexpr ::std::size_t kField_KeepDisplay = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F19E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9F19A0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F9F19F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayMultiVoiceTalk_TypeDefinitionIndex = 22112u;
#pragma pack(push, 1)
class PlayMultiVoiceTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 TalkSentenceID; // 0x18
    ::RPG::GameCore::MultiVoiceSelectType SelectType; // 0x1C
    ::System::Boolean KeepDisplay; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMULTIVOICETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMULTIVOICETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMultiVoiceTalk**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9F19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMultiVoiceTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMULTIVOICETALK_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMultiVoiceTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMULTIVOICETALK_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMultiVoiceTalk*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F9F19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMultiVoiceTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMULTIVOICETALK_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMultiVoiceTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMULTIVOICETALK_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayMultiVoiceTalk) == 0x28, "PlayMultiVoiceTalk size mismatch");
static_assert(offsetof(PlayMultiVoiceTalk, TalkSentenceID) == 0x18, "PlayMultiVoiceTalk.TalkSentenceID offset mismatch");
static_assert(offsetof(PlayMultiVoiceTalk, SelectType) == 0x1C, "PlayMultiVoiceTalk.SelectType offset mismatch");
static_assert(offsetof(PlayMultiVoiceTalk, KeepDisplay) == 0x20, "PlayMultiVoiceTalk.KeepDisplay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

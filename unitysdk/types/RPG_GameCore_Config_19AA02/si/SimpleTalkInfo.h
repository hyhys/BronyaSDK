#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TextMotionTyperType.h"

#define RPG_GAMECORE_SIMPLETALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC43550)
#define RPG_GAMECORE_SIMPLETALKINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC43360)

namespace RPG::GameCore {
namespace offsets {
struct SimpleTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextSpeed = 0x10u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x14u;
    static constexpr ::std::size_t kField_ProtectTime = 0x18u;
    static constexpr ::std::size_t kField_ForceToNextTime = 0x1Cu;
    static constexpr ::std::size_t kField_TyperType = 0x20u;
    static constexpr ::std::size_t kField_ProtectByVoice = 0x24u;
    static constexpr ::std::size_t kField_ForceToNextOnProtectEnd = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC43550u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC43360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTalkInfo_TypeDefinitionIndex = 25502u;
#pragma pack(push, 1)
class SimpleTalkInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single TextSpeed; // 0x10
    ::System::UInt32 TalkSentenceID; // 0x14
    ::System::Single ProtectTime; // 0x18
    ::System::Single ForceToNextTime; // 0x1C
    ::RPG::GameCore::TextMotionTyperType TyperType; // 0x20
    ::System::Boolean ProtectByVoice; // 0x24
    ::System::Boolean ForceToNextOnProtectEnd; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC43550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMPLETALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMPLETALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimpleTalkInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC43360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SimpleTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SIMPLETALKINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SimpleTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SIMPLETALKINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTalkInfo) == 0x28, "SimpleTalkInfo size mismatch");
static_assert(offsetof(SimpleTalkInfo, TextSpeed) == 0x10, "SimpleTalkInfo.TextSpeed offset mismatch");
static_assert(offsetof(SimpleTalkInfo, TalkSentenceID) == 0x14, "SimpleTalkInfo.TalkSentenceID offset mismatch");
static_assert(offsetof(SimpleTalkInfo, ProtectTime) == 0x18, "SimpleTalkInfo.ProtectTime offset mismatch");
static_assert(offsetof(SimpleTalkInfo, ForceToNextTime) == 0x1C, "SimpleTalkInfo.ForceToNextTime offset mismatch");
static_assert(offsetof(SimpleTalkInfo, TyperType) == 0x20, "SimpleTalkInfo.TyperType offset mismatch");
static_assert(offsetof(SimpleTalkInfo, ProtectByVoice) == 0x24, "SimpleTalkInfo.ProtectByVoice offset mismatch");
static_assert(offsetof(SimpleTalkInfo, ForceToNextOnProtectEnd) == 0x25, "SimpleTalkInfo.ForceToNextOnProtectEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

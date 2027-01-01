#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumTalkTriggerType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumTalkType.h"

#define RPG_GAMECORE_MUSEUMDESKTALKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98A5E0)
#define RPG_GAMECORE_MUSEUMDESKTALKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F989E50)

namespace RPG::GameCore {
namespace offsets {
struct MuseumDeskTalkConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14777u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkTypeParameter = 0x10u;
    static constexpr ::std::size_t kField_TextIDList = 0x18u;
    static constexpr ::std::size_t kField_CustomString = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x28u;
    static constexpr ::std::size_t kField_IsMustTriggered = 0x2Cu;
    static constexpr ::std::size_t kField_TalkType = 0x30u;
    static constexpr ::std::size_t kField_TalkID = 0x34u;
    static constexpr ::std::size_t kField_TriggerType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98A5E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F989E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumDeskTalkConfigRow_TypeDefinitionIndex = 14777u;
#pragma pack(push, 1)
class MuseumDeskTalkConfigRow : public ::Il2CppObject {
public:
    ::System::String* TalkTypeParameter; // 0x10
    ::Il2CppArray<::RPG::Client::TextID>* TextIDList; // 0x18
    ::System::String* CustomString; // 0x20
    ::System::UInt32 Priority; // 0x28
    ::System::Boolean IsMustTriggered; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::MuseumTalkType TalkType; // 0x30
    ::System::UInt32 TalkID; // 0x34
    ::RPG::GameCore::MuseumTalkTriggerType TriggerType; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMDESKTALKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMDESKTALKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumDeskTalkConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F989E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumDeskTalkConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMDESKTALKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumDeskTalkConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMDESKTALKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumDeskTalkConfigRow) == 0x40, "MuseumDeskTalkConfigRow size mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, TalkTypeParameter) == 0x10, "MuseumDeskTalkConfigRow.TalkTypeParameter offset mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, TextIDList) == 0x18, "MuseumDeskTalkConfigRow.TextIDList offset mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, CustomString) == 0x20, "MuseumDeskTalkConfigRow.CustomString offset mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, Priority) == 0x28, "MuseumDeskTalkConfigRow.Priority offset mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, IsMustTriggered) == 0x2C, "MuseumDeskTalkConfigRow.IsMustTriggered offset mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, TalkType) == 0x30, "MuseumDeskTalkConfigRow.TalkType offset mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, TalkID) == 0x34, "MuseumDeskTalkConfigRow.TalkID offset mismatch");
static_assert(offsetof(MuseumDeskTalkConfigRow, TriggerType) == 0x38, "MuseumDeskTalkConfigRow.TriggerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

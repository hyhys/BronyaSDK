#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA3200)
#define RPG_GAMECORE_SWORDTRAININGEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA2E40)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12898u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionIDList = 0x10u;
    static constexpr ::std::size_t kField_EventImage = 0x18u;
    static constexpr ::std::size_t kField_TalkEventText1 = 0x20u;
    static constexpr ::std::size_t kField_EventDesc = 0x30u;
    static constexpr ::std::size_t kField_TalkEventText3 = 0x40u;
    static constexpr ::std::size_t kField_EventID = 0x50u;
    static constexpr ::std::size_t kField_TalkEventText2 = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA3200u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA2E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingEventRow_TypeDefinitionIndex = 12898u;
#pragma pack(push, 1)
class SwordTrainingEventRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* OptionIDList; // 0x10
    ::System::String* EventImage; // 0x18
    ::RPG::Client::TextID TalkEventText1; // 0x20
    ::RPG::Client::TextID EventDesc; // 0x30
    ::RPG::Client::TextID TalkEventText3; // 0x40
    ::System::UInt32 EventID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID TalkEventText2; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingEventRow) == 0x68, "SwordTrainingEventRow size mismatch");
static_assert(offsetof(SwordTrainingEventRow, OptionIDList) == 0x10, "SwordTrainingEventRow.OptionIDList offset mismatch");
static_assert(offsetof(SwordTrainingEventRow, EventImage) == 0x18, "SwordTrainingEventRow.EventImage offset mismatch");
static_assert(offsetof(SwordTrainingEventRow, TalkEventText1) == 0x20, "SwordTrainingEventRow.TalkEventText1 offset mismatch");
static_assert(offsetof(SwordTrainingEventRow, EventDesc) == 0x30, "SwordTrainingEventRow.EventDesc offset mismatch");
static_assert(offsetof(SwordTrainingEventRow, TalkEventText3) == 0x40, "SwordTrainingEventRow.TalkEventText3 offset mismatch");
static_assert(offsetof(SwordTrainingEventRow, EventID) == 0x50, "SwordTrainingEventRow.EventID offset mismatch");
static_assert(offsetof(SwordTrainingEventRow, TalkEventText2) == 0x58, "SwordTrainingEventRow.TalkEventText2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

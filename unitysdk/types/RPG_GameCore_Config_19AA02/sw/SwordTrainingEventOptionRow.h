#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGEVENTOPTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA2E30)
#define RPG_GAMECORE_SWORDTRAININGEVENTOPTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA2B40)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingEventOptionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12896u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResultAudio = 0x10u;
    static constexpr ::std::size_t kField_ResultImage = 0x18u;
    static constexpr ::std::size_t kField_EffectIDList = 0x20u;
    static constexpr ::std::size_t kField_OptionDesc = 0x28u;
    static constexpr ::std::size_t kField_OptionID = 0x38u;
    static constexpr ::std::size_t kField_ResultDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA2E30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA2B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingEventOptionRow_TypeDefinitionIndex = 12896u;
#pragma pack(push, 1)
class SwordTrainingEventOptionRow : public ::Il2CppObject {
public:
    ::System::String* ResultAudio; // 0x10
    ::System::String* ResultImage; // 0x18
    ::Il2CppArray<::System::UInt32>* EffectIDList; // 0x20
    ::RPG::Client::TextID OptionDesc; // 0x28
    ::System::UInt32 OptionID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID ResultDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEVENTOPTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEVENTOPTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEventOptionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA2B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingEventOptionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGEVENTOPTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingEventOptionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGEVENTOPTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingEventOptionRow) == 0x50, "SwordTrainingEventOptionRow size mismatch");
static_assert(offsetof(SwordTrainingEventOptionRow, ResultAudio) == 0x10, "SwordTrainingEventOptionRow.ResultAudio offset mismatch");
static_assert(offsetof(SwordTrainingEventOptionRow, ResultImage) == 0x18, "SwordTrainingEventOptionRow.ResultImage offset mismatch");
static_assert(offsetof(SwordTrainingEventOptionRow, EffectIDList) == 0x20, "SwordTrainingEventOptionRow.EffectIDList offset mismatch");
static_assert(offsetof(SwordTrainingEventOptionRow, OptionDesc) == 0x28, "SwordTrainingEventOptionRow.OptionDesc offset mismatch");
static_assert(offsetof(SwordTrainingEventOptionRow, OptionID) == 0x38, "SwordTrainingEventOptionRow.OptionID offset mismatch");
static_assert(offsetof(SwordTrainingEventOptionRow, ResultDesc) == 0x40, "SwordTrainingEventOptionRow.ResultDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

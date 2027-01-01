#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGSTORYLINEBONUSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA7F20)
#define RPG_GAMECORE_SWORDTRAININGSTORYLINEBONUSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA7C40)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStoryLineBonusRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12888u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectDescList = 0x10u;
    static constexpr ::std::size_t kField_EffectDesc2 = 0x18u;
    static constexpr ::std::size_t kField_StoryLineNum = 0x28u;
    static constexpr ::std::size_t kField_EffectDesc3 = 0x30u;
    static constexpr ::std::size_t kField_EffectDesc1 = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA7F20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA7C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStoryLineBonusRow_TypeDefinitionIndex = 12888u;
#pragma pack(push, 1)
class SwordTrainingStoryLineBonusRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TextID>* EffectDescList; // 0x10
    ::RPG::Client::TextID EffectDesc2; // 0x18
    ::System::UInt32 StoryLineNum; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID EffectDesc3; // 0x30
    ::RPG::Client::TextID EffectDesc1; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTORYLINEBONUSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTORYLINEBONUSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStoryLineBonusRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingStoryLineBonusRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTORYLINEBONUSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStoryLineBonusRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTORYLINEBONUSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStoryLineBonusRow) == 0x50, "SwordTrainingStoryLineBonusRow size mismatch");
static_assert(offsetof(SwordTrainingStoryLineBonusRow, EffectDescList) == 0x10, "SwordTrainingStoryLineBonusRow.EffectDescList offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineBonusRow, EffectDesc2) == 0x18, "SwordTrainingStoryLineBonusRow.EffectDesc2 offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineBonusRow, StoryLineNum) == 0x28, "SwordTrainingStoryLineBonusRow.StoryLineNum offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineBonusRow, EffectDesc3) == 0x30, "SwordTrainingStoryLineBonusRow.EffectDesc3 offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineBonusRow, EffectDesc1) == 0x40, "SwordTrainingStoryLineBonusRow.EffectDesc1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

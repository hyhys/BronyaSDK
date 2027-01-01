#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERGUIDECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F979F20)
#define RPG_GAMECORE_MONSTERGUIDECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F979780)

namespace RPG::GameCore {
namespace offsets {
struct MonsterGuideConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14720u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DifficultyGuideList = 0x10u;
    static constexpr ::std::size_t kField_TextGuideList = 0x18u;
    static constexpr ::std::size_t kField_PhaseList = 0x20u;
    static constexpr ::std::size_t kField_TagList = 0x28u;
    static constexpr ::std::size_t kField_DifficultyList = 0x30u;
    static constexpr ::std::size_t kField_MonsterID = 0x38u;
    static constexpr ::std::size_t kField_Difficulty = 0x3Cu;
    static constexpr ::std::size_t kField_BriefGuide = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F979F20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F979780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuideConfigRow_TypeDefinitionIndex = 14720u;
#pragma pack(push, 1)
class MonsterGuideConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* DifficultyGuideList; // 0x10
    ::Il2CppArray<::System::UInt32>* TextGuideList; // 0x18
    ::Il2CppArray<::System::UInt32>* PhaseList; // 0x20
    ::Il2CppArray<::System::UInt32>* TagList; // 0x28
    ::Il2CppArray<::System::UInt32>* DifficultyList; // 0x30
    ::System::UInt32 MonsterID; // 0x38
    ::System::UInt32 Difficulty; // 0x3C
    ::RPG::Client::TextID BriefGuide; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F979F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F979780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterGuideConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuideConfigRow) == 0x50, "MonsterGuideConfigRow size mismatch");
static_assert(offsetof(MonsterGuideConfigRow, DifficultyGuideList) == 0x10, "MonsterGuideConfigRow.DifficultyGuideList offset mismatch");
static_assert(offsetof(MonsterGuideConfigRow, TextGuideList) == 0x18, "MonsterGuideConfigRow.TextGuideList offset mismatch");
static_assert(offsetof(MonsterGuideConfigRow, PhaseList) == 0x20, "MonsterGuideConfigRow.PhaseList offset mismatch");
static_assert(offsetof(MonsterGuideConfigRow, TagList) == 0x28, "MonsterGuideConfigRow.TagList offset mismatch");
static_assert(offsetof(MonsterGuideConfigRow, DifficultyList) == 0x30, "MonsterGuideConfigRow.DifficultyList offset mismatch");
static_assert(offsetof(MonsterGuideConfigRow, MonsterID) == 0x38, "MonsterGuideConfigRow.MonsterID offset mismatch");
static_assert(offsetof(MonsterGuideConfigRow, Difficulty) == 0x3C, "MonsterGuideConfigRow.Difficulty offset mismatch");
static_assert(offsetof(MonsterGuideConfigRow, BriefGuide) == 0x40, "MonsterGuideConfigRow.BriefGuide offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

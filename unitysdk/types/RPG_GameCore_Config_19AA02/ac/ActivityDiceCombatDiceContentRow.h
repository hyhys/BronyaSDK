#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYDICECOMBATDICECONTENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FAD70)
#define RPG_GAMECORE_ACTIVITYDICECOMBATDICECONTENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FA8D0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityDiceCombatDiceContentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11626u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DiceSkillJsonPath = 0x10u;
    static constexpr ::std::size_t kField_SKillImgPath = 0x18u;
    static constexpr ::std::size_t kField_ImgPath = 0x20u;
    static constexpr ::std::size_t kField_SKillImgPathUI3D = 0x28u;
    static constexpr ::std::size_t kField_GlossaryIDList = 0x30u;
    static constexpr ::std::size_t kField_SkillParam = 0x38u;
    static constexpr ::std::size_t kField_SKillImagePathSmall = 0x40u;
    static constexpr ::std::size_t kField_SKillDesc = 0x48u;
    static constexpr ::std::size_t kField_ImageTextmap = 0x58u;
    static constexpr ::std::size_t kField_ContentID = 0x68u;
    static constexpr ::std::size_t kField_AIEffectWeight = 0x6Cu;
    static constexpr ::std::size_t kField_Content = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FAD70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FA8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityDiceCombatDiceContentRow_TypeDefinitionIndex = 11626u;
#pragma pack(push, 1)
class ActivityDiceCombatDiceContentRow : public ::Il2CppObject {
public:
    ::System::String* DiceSkillJsonPath; // 0x10
    ::System::String* SKillImgPath; // 0x18
    ::System::String* ImgPath; // 0x20
    ::System::String* SKillImgPathUI3D; // 0x28
    ::Il2CppArray<::System::UInt32>* GlossaryIDList; // 0x30
    ::Il2CppArray<::System::UInt32>* SkillParam; // 0x38
    ::System::String* SKillImagePathSmall; // 0x40
    ::RPG::Client::TextID SKillDesc; // 0x48
    ::RPG::Client::TextID ImageTextmap; // 0x58
    ::System::UInt32 ContentID; // 0x68
    ::System::Single AIEffectWeight; // 0x6C
    ::System::UInt32 Content; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATDICECONTENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATDICECONTENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatDiceContentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityDiceCombatDiceContentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYDICECOMBATDICECONTENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityDiceCombatDiceContentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYDICECOMBATDICECONTENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityDiceCombatDiceContentRow) == 0x78, "ActivityDiceCombatDiceContentRow size mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, DiceSkillJsonPath) == 0x10, "ActivityDiceCombatDiceContentRow.DiceSkillJsonPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, SKillImgPath) == 0x18, "ActivityDiceCombatDiceContentRow.SKillImgPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, ImgPath) == 0x20, "ActivityDiceCombatDiceContentRow.ImgPath offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, SKillImgPathUI3D) == 0x28, "ActivityDiceCombatDiceContentRow.SKillImgPathUI3D offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, GlossaryIDList) == 0x30, "ActivityDiceCombatDiceContentRow.GlossaryIDList offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, SkillParam) == 0x38, "ActivityDiceCombatDiceContentRow.SkillParam offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, SKillImagePathSmall) == 0x40, "ActivityDiceCombatDiceContentRow.SKillImagePathSmall offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, SKillDesc) == 0x48, "ActivityDiceCombatDiceContentRow.SKillDesc offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, ImageTextmap) == 0x58, "ActivityDiceCombatDiceContentRow.ImageTextmap offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, ContentID) == 0x68, "ActivityDiceCombatDiceContentRow.ContentID offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, AIEffectWeight) == 0x6C, "ActivityDiceCombatDiceContentRow.AIEffectWeight offset mismatch");
static_assert(offsetof(ActivityDiceCombatDiceContentRow, Content) == 0x70, "ActivityDiceCombatDiceContentRow.Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

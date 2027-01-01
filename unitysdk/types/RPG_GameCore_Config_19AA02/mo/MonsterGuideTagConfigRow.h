#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONSTERGUIDETAGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97AB60)
#define RPG_GAMECORE_MONSTERGUIDETAGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F97A800)

namespace RPG::GameCore {
namespace offsets {
struct MonsterGuideTagConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14722u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectID = 0x10u;
    static constexpr ::std::size_t kField_ParameterList = 0x18u;
    static constexpr ::std::size_t kField_TagBriefDescription = 0x20u;
    static constexpr ::std::size_t kField_TagDetailDescription = 0x30u;
    static constexpr ::std::size_t kField_TagID = 0x40u;
    static constexpr ::std::size_t kField_SkillID = 0x44u;
    static constexpr ::std::size_t kField_TagName = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97AB60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F97A800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterGuideTagConfigRow_TypeDefinitionIndex = 14722u;
#pragma pack(push, 1)
class MonsterGuideTagConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EffectID; // 0x10
    ::Il2CppArray<::System::Single>* ParameterList; // 0x18
    ::RPG::Client::TextID TagBriefDescription; // 0x20
    ::RPG::Client::TextID TagDetailDescription; // 0x30
    ::System::UInt32 TagID; // 0x40
    ::System::UInt32 SkillID; // 0x44
    ::RPG::Client::TextID TagName; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDETAGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDETAGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideTagConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F97A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterGuideTagConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERGUIDETAGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterGuideTagConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERGUIDETAGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterGuideTagConfigRow) == 0x58, "MonsterGuideTagConfigRow size mismatch");
static_assert(offsetof(MonsterGuideTagConfigRow, EffectID) == 0x10, "MonsterGuideTagConfigRow.EffectID offset mismatch");
static_assert(offsetof(MonsterGuideTagConfigRow, ParameterList) == 0x18, "MonsterGuideTagConfigRow.ParameterList offset mismatch");
static_assert(offsetof(MonsterGuideTagConfigRow, TagBriefDescription) == 0x20, "MonsterGuideTagConfigRow.TagBriefDescription offset mismatch");
static_assert(offsetof(MonsterGuideTagConfigRow, TagDetailDescription) == 0x30, "MonsterGuideTagConfigRow.TagDetailDescription offset mismatch");
static_assert(offsetof(MonsterGuideTagConfigRow, TagID) == 0x40, "MonsterGuideTagConfigRow.TagID offset mismatch");
static_assert(offsetof(MonsterGuideTagConfigRow, SkillID) == 0x44, "MonsterGuideTagConfigRow.SkillID offset mismatch");
static_assert(offsetof(MonsterGuideTagConfigRow, TagName) == 0x48, "MonsterGuideTagConfigRow.TagName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

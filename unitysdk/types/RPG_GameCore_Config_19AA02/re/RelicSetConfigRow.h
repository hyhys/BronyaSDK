#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RELICSETCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA71580)
#define RPG_GAMECORE_RELICSETCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA70D00)

namespace RPG::GameCore {
namespace offsets {
struct RelicSetConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15164u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetIconPath = 0x10u;
    static constexpr ::std::size_t kField_ReleaseVersion = 0x18u;
    static constexpr ::std::size_t kField_SetIconFigurePath = 0x20u;
    static constexpr ::std::size_t kField_SetSkillList = 0x28u;
    static constexpr ::std::size_t kField_IsPlanarSuit = 0x30u;
    static constexpr ::std::size_t kField_Release = 0x31u;
    static constexpr ::std::size_t kField_DisplayItemID = 0x34u;
    static constexpr ::std::size_t kField_SetName = 0x38u;
    static constexpr ::std::size_t kField_SetID = 0x48u;
    static constexpr ::std::size_t kField_DisplayItemIDRarity4 = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA71580u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA70D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSetConfigRow_TypeDefinitionIndex = 15164u;
#pragma pack(push, 1)
class RelicSetConfigRow : public ::Il2CppObject {
public:
    ::System::String* SetIconPath; // 0x10
    ::System::String* ReleaseVersion; // 0x18
    ::System::String* SetIconFigurePath; // 0x20
    ::Il2CppArray<::System::UInt32>* SetSkillList; // 0x28
    ::System::Boolean IsPlanarSuit; // 0x30
    ::System::Boolean Release; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 DisplayItemID; // 0x34
    ::RPG::Client::TextID SetName; // 0x38
    ::System::UInt32 SetID; // 0x48
    ::System::UInt32 DisplayItemIDRarity4; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA71580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSETCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSETCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSetConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA70D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RelicSetConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RELICSETCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RelicSetConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RELICSETCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSetConfigRow) == 0x50, "RelicSetConfigRow size mismatch");
static_assert(offsetof(RelicSetConfigRow, SetIconPath) == 0x10, "RelicSetConfigRow.SetIconPath offset mismatch");
static_assert(offsetof(RelicSetConfigRow, ReleaseVersion) == 0x18, "RelicSetConfigRow.ReleaseVersion offset mismatch");
static_assert(offsetof(RelicSetConfigRow, SetIconFigurePath) == 0x20, "RelicSetConfigRow.SetIconFigurePath offset mismatch");
static_assert(offsetof(RelicSetConfigRow, SetSkillList) == 0x28, "RelicSetConfigRow.SetSkillList offset mismatch");
static_assert(offsetof(RelicSetConfigRow, IsPlanarSuit) == 0x30, "RelicSetConfigRow.IsPlanarSuit offset mismatch");
static_assert(offsetof(RelicSetConfigRow, Release) == 0x31, "RelicSetConfigRow.Release offset mismatch");
static_assert(offsetof(RelicSetConfigRow, DisplayItemID) == 0x34, "RelicSetConfigRow.DisplayItemID offset mismatch");
static_assert(offsetof(RelicSetConfigRow, SetName) == 0x38, "RelicSetConfigRow.SetName offset mismatch");
static_assert(offsetof(RelicSetConfigRow, SetID) == 0x48, "RelicSetConfigRow.SetID offset mismatch");
static_assert(offsetof(RelicSetConfigRow, DisplayItemIDRarity4) == 0x4C, "RelicSetConfigRow.DisplayItemIDRarity4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

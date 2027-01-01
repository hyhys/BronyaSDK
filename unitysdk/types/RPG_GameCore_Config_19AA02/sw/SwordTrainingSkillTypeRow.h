#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGSKILLTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA6B30)
#define RPG_GAMECORE_SWORDTRAININGSKILLTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA67D0)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingSkillTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12875u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTypeIcon = 0x10u;
    static constexpr ::std::size_t kField_SkillTypeID = 0x18u;
    static constexpr ::std::size_t kField_StatusID = 0x1Cu;
    static constexpr ::std::size_t kField_SkillTypeDesc = 0x20u;
    static constexpr ::std::size_t kField_SkillTypeName = 0x30u;
    static constexpr ::std::size_t kField_UnlockID = 0x40u;
    static constexpr ::std::size_t kField_SkillTypeTag = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA6B30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA67D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingSkillTypeRow_TypeDefinitionIndex = 12875u;
#pragma pack(push, 1)
class SwordTrainingSkillTypeRow : public ::Il2CppObject {
public:
    ::System::String* SkillTypeIcon; // 0x10
    ::System::UInt32 SkillTypeID; // 0x18
    ::System::UInt32 StatusID; // 0x1C
    ::RPG::Client::TextID SkillTypeDesc; // 0x20
    ::RPG::Client::TextID SkillTypeName; // 0x30
    ::System::UInt32 UnlockID; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::TextID SkillTypeTag; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSKILLTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSKILLTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingSkillTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingSkillTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSKILLTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingSkillTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSKILLTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingSkillTypeRow) == 0x58, "SwordTrainingSkillTypeRow size mismatch");
static_assert(offsetof(SwordTrainingSkillTypeRow, SkillTypeIcon) == 0x10, "SwordTrainingSkillTypeRow.SkillTypeIcon offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeRow, SkillTypeID) == 0x18, "SwordTrainingSkillTypeRow.SkillTypeID offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeRow, StatusID) == 0x1C, "SwordTrainingSkillTypeRow.StatusID offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeRow, SkillTypeDesc) == 0x20, "SwordTrainingSkillTypeRow.SkillTypeDesc offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeRow, SkillTypeName) == 0x30, "SwordTrainingSkillTypeRow.SkillTypeName offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeRow, UnlockID) == 0x40, "SwordTrainingSkillTypeRow.UnlockID offset mismatch");
static_assert(offsetof(SwordTrainingSkillTypeRow, SkillTypeTag) == 0x48, "SwordTrainingSkillTypeRow.SkillTypeTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

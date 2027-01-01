#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MARBLESEALSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90CEF0)
#define RPG_GAMECORE_MARBLESEALSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F90CB80)

namespace RPG::GameCore {
namespace offsets {
struct MarbleSealSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12273u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_SkillParamList = 0x18u;
    static constexpr ::std::size_t kField_SkillName = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::size_t kField_SkillDesc = 0x38u;
    static constexpr ::std::size_t kField_Level = 0x48u;
    static constexpr ::std::size_t kField_SkillHintType = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90CEF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F90CB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealSkillConfigRow_TypeDefinitionIndex = 12273u;
#pragma pack(push, 1)
class MarbleSealSkillConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* SkillParamList; // 0x18
    ::RPG::Client::TextID SkillName; // 0x20
    ::System::UInt32 ID; // 0x30
    ::System::UInt32 GroupID; // 0x34
    ::RPG::Client::TextID SkillDesc; // 0x38
    ::System::UInt32 Level; // 0x48
    ::System::UInt32 SkillHintType; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESEALSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESEALSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSealSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F90CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleSealSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLESEALSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleSealSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLESEALSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealSkillConfigRow) == 0x50, "MarbleSealSkillConfigRow size mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, IconPath) == 0x10, "MarbleSealSkillConfigRow.IconPath offset mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, SkillParamList) == 0x18, "MarbleSealSkillConfigRow.SkillParamList offset mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, SkillName) == 0x20, "MarbleSealSkillConfigRow.SkillName offset mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, ID) == 0x30, "MarbleSealSkillConfigRow.ID offset mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, GroupID) == 0x34, "MarbleSealSkillConfigRow.GroupID offset mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, SkillDesc) == 0x38, "MarbleSealSkillConfigRow.SkillDesc offset mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, Level) == 0x48, "MarbleSealSkillConfigRow.Level offset mismatch");
static_assert(offsetof(MarbleSealSkillConfigRow, SkillHintType) == 0x4C, "MarbleSealSkillConfigRow.SkillHintType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

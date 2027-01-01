#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGPRIVILEGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F652950)
#define RPG_GAMECORE_CHENLINGPRIVILEGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F652650)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingPrivilegeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11432u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_NextIDList = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_SkillDesc = 0x28u;
    static constexpr ::std::size_t kField_EffectID = 0x38u;
    static constexpr ::std::size_t kField_Cost = 0x3Cu;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F652950u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F652650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPrivilegeRow_TypeDefinitionIndex = 11432u;
#pragma pack(push, 1)
class ChenLingPrivilegeRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* NextIDList; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID SkillDesc; // 0x28
    ::System::UInt32 EffectID; // 0x38
    ::System::UInt32 Cost; // 0x3C
    ::RPG::Client::TextID Name; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F652950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGPRIVILEGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGPRIVILEGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingPrivilegeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F652650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingPrivilegeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGPRIVILEGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingPrivilegeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGPRIVILEGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPrivilegeRow) == 0x50, "ChenLingPrivilegeRow size mismatch");
static_assert(offsetof(ChenLingPrivilegeRow, IconPath) == 0x10, "ChenLingPrivilegeRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingPrivilegeRow, NextIDList) == 0x18, "ChenLingPrivilegeRow.NextIDList offset mismatch");
static_assert(offsetof(ChenLingPrivilegeRow, ID) == 0x20, "ChenLingPrivilegeRow.ID offset mismatch");
static_assert(offsetof(ChenLingPrivilegeRow, SkillDesc) == 0x28, "ChenLingPrivilegeRow.SkillDesc offset mismatch");
static_assert(offsetof(ChenLingPrivilegeRow, EffectID) == 0x38, "ChenLingPrivilegeRow.EffectID offset mismatch");
static_assert(offsetof(ChenLingPrivilegeRow, Cost) == 0x3C, "ChenLingPrivilegeRow.Cost offset mismatch");
static_assert(offsetof(ChenLingPrivilegeRow, Name) == 0x40, "ChenLingPrivilegeRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

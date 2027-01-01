#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIONGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3EEA60)
#define RPG_GAMECORE_ACTIONGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3EE240)

namespace RPG::GameCore {
namespace offsets {
struct ActionGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14338u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionName = 0x10u;
    static constexpr ::std::size_t kField_KeyMouseImagePath = 0x18u;
    static constexpr ::std::size_t kField_XboxImagePath = 0x20u;
    static constexpr ::std::size_t kField_GermanyKeyMouseImagePath = 0x28u;
    static constexpr ::std::size_t kField_PsImagePath = 0x30u;
    static constexpr ::std::size_t kField_ActionListForAnd = 0x38u;
    static constexpr ::std::size_t kField_FranceKeyMouseImagePath = 0x40u;
    static constexpr ::std::size_t kField_ActionListForOr = 0x48u;
    static constexpr ::std::size_t kField_ActionGroupName = 0x50u;
    static constexpr ::std::size_t kField_ActionGroupTextmapID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3EEA60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3EE240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionGroupRow_TypeDefinitionIndex = 14338u;
#pragma pack(push, 1)
class ActionGroupRow : public ::Il2CppObject {
public:
    ::System::String* ActionName; // 0x10
    ::System::String* KeyMouseImagePath; // 0x18
    ::System::String* XboxImagePath; // 0x20
    ::System::String* GermanyKeyMouseImagePath; // 0x28
    ::System::String* PsImagePath; // 0x30
    ::Il2CppArray<::System::String*>* ActionListForAnd; // 0x38
    ::System::String* FranceKeyMouseImagePath; // 0x40
    ::Il2CppArray<::System::String*>* ActionListForOr; // 0x48
    ::System::String* ActionGroupName; // 0x50
    ::RPG::Client::TextID ActionGroupTextmapID; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3EEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3EE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionGroupRow) == 0x68, "ActionGroupRow size mismatch");
static_assert(offsetof(ActionGroupRow, ActionName) == 0x10, "ActionGroupRow.ActionName offset mismatch");
static_assert(offsetof(ActionGroupRow, KeyMouseImagePath) == 0x18, "ActionGroupRow.KeyMouseImagePath offset mismatch");
static_assert(offsetof(ActionGroupRow, XboxImagePath) == 0x20, "ActionGroupRow.XboxImagePath offset mismatch");
static_assert(offsetof(ActionGroupRow, GermanyKeyMouseImagePath) == 0x28, "ActionGroupRow.GermanyKeyMouseImagePath offset mismatch");
static_assert(offsetof(ActionGroupRow, PsImagePath) == 0x30, "ActionGroupRow.PsImagePath offset mismatch");
static_assert(offsetof(ActionGroupRow, ActionListForAnd) == 0x38, "ActionGroupRow.ActionListForAnd offset mismatch");
static_assert(offsetof(ActionGroupRow, FranceKeyMouseImagePath) == 0x40, "ActionGroupRow.FranceKeyMouseImagePath offset mismatch");
static_assert(offsetof(ActionGroupRow, ActionListForOr) == 0x48, "ActionGroupRow.ActionListForOr offset mismatch");
static_assert(offsetof(ActionGroupRow, ActionGroupName) == 0x50, "ActionGroupRow.ActionGroupName offset mismatch");
static_assert(offsetof(ActionGroupRow, ActionGroupTextmapID) == 0x58, "ActionGroupRow.ActionGroupTextmapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

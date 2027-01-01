#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIONSETTINGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F1960)
#define RPG_GAMECORE_ACTIONSETTINGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F12B0)

namespace RPG::GameCore {
namespace offsets {
struct ActionSettingRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14334u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionName = 0x10u;
    static constexpr ::std::size_t kField_BlackListKeys = 0x18u;
    static constexpr ::std::size_t kField_SettableInControlTypes = 0x20u;
    static constexpr ::std::size_t kField_ShowType = 0x28u;
    static constexpr ::std::size_t kField_GroupType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F1960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F12B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionSettingRow_TypeDefinitionIndex = 14334u;
#pragma pack(push, 1)
class ActionSettingRow : public ::Il2CppObject {
public:
    ::System::String* ActionName; // 0x10
    ::Il2CppArray<::System::String*>* BlackListKeys; // 0x18
    ::Il2CppArray<::System::String*>* SettableInControlTypes; // 0x20
    ::System::UInt32 ShowType; // 0x28
    ::System::UInt32 GroupType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONSETTINGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONSETTINGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSettingRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActionSettingRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIONSETTINGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActionSettingRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIONSETTINGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionSettingRow) == 0x30, "ActionSettingRow size mismatch");
static_assert(offsetof(ActionSettingRow, ActionName) == 0x10, "ActionSettingRow.ActionName offset mismatch");
static_assert(offsetof(ActionSettingRow, BlackListKeys) == 0x18, "ActionSettingRow.BlackListKeys offset mismatch");
static_assert(offsetof(ActionSettingRow, SettableInControlTypes) == 0x20, "ActionSettingRow.SettableInControlTypes offset mismatch");
static_assert(offsetof(ActionSettingRow, ShowType) == 0x28, "ActionSettingRow.ShowType offset mismatch");
static_assert(offsetof(ActionSettingRow, GroupType) == 0x2C, "ActionSettingRow.GroupType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

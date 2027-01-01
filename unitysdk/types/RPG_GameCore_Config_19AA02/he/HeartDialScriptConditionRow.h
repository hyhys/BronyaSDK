#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_HEARTDIALSCRIPTCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8462D0)
#define RPG_GAMECORE_HEARTDIALSCRIPTCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8460D0)

namespace RPG::GameCore {
namespace offsets {
struct HeartDialScriptConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14247u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnLockConditionID = 0x10u;
    static constexpr ::std::size_t kField_FullConditionID = 0x14u;
    static constexpr ::std::size_t kField_ControlConditionID = 0x18u;
    static constexpr ::std::size_t kField_LockConditionID = 0x1Cu;
    static constexpr ::std::size_t kField_MissingConditionID = 0x20u;
    static constexpr ::std::size_t kField_ScriptID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8462D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8460D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialScriptConditionRow_TypeDefinitionIndex = 14247u;
#pragma pack(push, 1)
class HeartDialScriptConditionRow : public ::Il2CppObject {
public:
    ::System::UInt32 UnLockConditionID; // 0x10
    ::System::UInt32 FullConditionID; // 0x14
    ::System::UInt32 ControlConditionID; // 0x18
    ::System::UInt32 LockConditionID; // 0x1C
    ::System::UInt32 MissingConditionID; // 0x20
    ::System::UInt32 ScriptID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8462D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALSCRIPTCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALSCRIPTCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialScriptConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8460D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeartDialScriptConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HEARTDIALSCRIPTCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeartDialScriptConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HEARTDIALSCRIPTCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialScriptConditionRow) == 0x28, "HeartDialScriptConditionRow size mismatch");
static_assert(offsetof(HeartDialScriptConditionRow, UnLockConditionID) == 0x10, "HeartDialScriptConditionRow.UnLockConditionID offset mismatch");
static_assert(offsetof(HeartDialScriptConditionRow, FullConditionID) == 0x14, "HeartDialScriptConditionRow.FullConditionID offset mismatch");
static_assert(offsetof(HeartDialScriptConditionRow, ControlConditionID) == 0x18, "HeartDialScriptConditionRow.ControlConditionID offset mismatch");
static_assert(offsetof(HeartDialScriptConditionRow, LockConditionID) == 0x1C, "HeartDialScriptConditionRow.LockConditionID offset mismatch");
static_assert(offsetof(HeartDialScriptConditionRow, MissingConditionID) == 0x20, "HeartDialScriptConditionRow.MissingConditionID offset mismatch");
static_assert(offsetof(HeartDialScriptConditionRow, ScriptID) == 0x24, "HeartDialScriptConditionRow.ScriptID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

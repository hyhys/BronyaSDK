#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEEVENTBUTTONTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F516390)
#define RPG_GAMECORE_BATTLEEVENTBUTTONTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5161B0)

namespace RPG::GameCore {
namespace offsets {
struct BattleEventButtonTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13300u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ButtonPath = 0x10u;
    static constexpr ::std::size_t kField_CutinPath = 0x18u;
    static constexpr ::std::size_t kField_ButtonReadyPath = 0x20u;
    static constexpr ::std::size_t kField_SkillButtonEffPath = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F516390u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5161B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEventButtonTypeConfigRow_TypeDefinitionIndex = 13300u;
#pragma pack(push, 1)
class BattleEventButtonTypeConfigRow : public ::Il2CppObject {
public:
    ::System::String* ButtonPath; // 0x10
    ::System::String* CutinPath; // 0x18
    ::System::String* ButtonReadyPath; // 0x20
    ::System::String* SkillButtonEffPath; // 0x28
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F516390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTBUTTONTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTBUTTONTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventButtonTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleEventButtonTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTBUTTONTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleEventButtonTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTBUTTONTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEventButtonTypeConfigRow) == 0x38, "BattleEventButtonTypeConfigRow size mismatch");
static_assert(offsetof(BattleEventButtonTypeConfigRow, ButtonPath) == 0x10, "BattleEventButtonTypeConfigRow.ButtonPath offset mismatch");
static_assert(offsetof(BattleEventButtonTypeConfigRow, CutinPath) == 0x18, "BattleEventButtonTypeConfigRow.CutinPath offset mismatch");
static_assert(offsetof(BattleEventButtonTypeConfigRow, ButtonReadyPath) == 0x20, "BattleEventButtonTypeConfigRow.ButtonReadyPath offset mismatch");
static_assert(offsetof(BattleEventButtonTypeConfigRow, SkillButtonEffPath) == 0x28, "BattleEventButtonTypeConfigRow.SkillButtonEffPath offset mismatch");
static_assert(offsetof(BattleEventButtonTypeConfigRow, ID) == 0x30, "BattleEventButtonTypeConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

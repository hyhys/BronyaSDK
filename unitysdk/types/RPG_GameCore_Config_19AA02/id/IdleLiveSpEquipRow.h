#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVESPEQUIPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86C280)
#define RPG_GAMECORE_IDLELIVESPEQUIPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86C050)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveSpEquipRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12182u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_DefenceParam = 0x18u;
    static constexpr ::std::size_t kField_HpParam = 0x20u;
    static constexpr ::std::size_t kField_AttackParam = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86C280u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86C050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveSpEquipRow_TypeDefinitionIndex = 12182u;
#pragma pack(push, 1)
class IdleLiveSpEquipRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::AKACCHPPLPG* DefenceParam; // 0x18
    ::AKACCHPPLPG* HpParam; // 0x20
    ::AKACCHPPLPG* AttackParam; // 0x28
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPEQUIPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPEQUIPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpEquipRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveSpEquipRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVESPEQUIPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveSpEquipRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVESPEQUIPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveSpEquipRow) == 0x48, "IdleLiveSpEquipRow size mismatch");
static_assert(offsetof(IdleLiveSpEquipRow, IconPath) == 0x10, "IdleLiveSpEquipRow.IconPath offset mismatch");
static_assert(offsetof(IdleLiveSpEquipRow, DefenceParam) == 0x18, "IdleLiveSpEquipRow.DefenceParam offset mismatch");
static_assert(offsetof(IdleLiveSpEquipRow, HpParam) == 0x20, "IdleLiveSpEquipRow.HpParam offset mismatch");
static_assert(offsetof(IdleLiveSpEquipRow, AttackParam) == 0x28, "IdleLiveSpEquipRow.AttackParam offset mismatch");
static_assert(offsetof(IdleLiveSpEquipRow, ID) == 0x30, "IdleLiveSpEquipRow.ID offset mismatch");
static_assert(offsetof(IdleLiveSpEquipRow, Name) == 0x38, "IdleLiveSpEquipRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

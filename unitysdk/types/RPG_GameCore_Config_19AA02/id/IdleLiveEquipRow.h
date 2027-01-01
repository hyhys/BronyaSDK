#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVEEQUIPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F867F00)
#define RPG_GAMECORE_IDLELIVEEQUIPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F867D40)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEquipRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12175u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_SlotID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F867F00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F867D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEquipRow_TypeDefinitionIndex = 12175u;
#pragma pack(push, 1)
class IdleLiveEquipRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* Name; // 0x18
    ::System::UInt32 SlotID; // 0x20
    ::System::UInt32 ID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F867F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F867D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveEquipRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEQUIPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEquipRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEQUIPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEquipRow) == 0x28, "IdleLiveEquipRow size mismatch");
static_assert(offsetof(IdleLiveEquipRow, IconPath) == 0x10, "IdleLiveEquipRow.IconPath offset mismatch");
static_assert(offsetof(IdleLiveEquipRow, Name) == 0x18, "IdleLiveEquipRow.Name offset mismatch");
static_assert(offsetof(IdleLiveEquipRow, SlotID) == 0x20, "IdleLiveEquipRow.SlotID offset mismatch");
static_assert(offsetof(IdleLiveEquipRow, ID) == 0x24, "IdleLiveEquipRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

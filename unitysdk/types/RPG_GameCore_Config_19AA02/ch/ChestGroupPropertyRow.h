#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHESTGROUPPROPERTYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6546A0)
#define RPG_GAMECORE_CHESTGROUPPROPERTYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F654460)

namespace RPG::GameCore {
namespace offsets {
struct ChestGroupPropertyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14912u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupProperty = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x18u;
    static constexpr ::std::size_t kField_ChestID = 0x1Cu;
    static constexpr ::std::size_t kField_InstanceID = 0x20u;
    static constexpr ::std::size_t kField_LittleGameEntityID = 0x24u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_GPValue = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6546A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F654460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChestGroupPropertyRow_TypeDefinitionIndex = 14912u;
#pragma pack(push, 1)
class ChestGroupPropertyRow : public ::Il2CppObject {
public:
    ::System::String* GroupProperty; // 0x10
    ::System::UInt32 FloorID; // 0x18
    ::System::UInt32 ChestID; // 0x1C
    ::System::UInt32 InstanceID; // 0x20
    ::System::UInt32 LittleGameEntityID; // 0x24
    ::System::UInt32 GroupID; // 0x28
    ::System::UInt32 GPValue; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6546A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHESTGROUPPROPERTYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHESTGROUPPROPERTYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChestGroupPropertyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F654460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChestGroupPropertyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHESTGROUPPROPERTYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChestGroupPropertyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHESTGROUPPROPERTYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChestGroupPropertyRow) == 0x30, "ChestGroupPropertyRow size mismatch");
static_assert(offsetof(ChestGroupPropertyRow, GroupProperty) == 0x10, "ChestGroupPropertyRow.GroupProperty offset mismatch");
static_assert(offsetof(ChestGroupPropertyRow, FloorID) == 0x18, "ChestGroupPropertyRow.FloorID offset mismatch");
static_assert(offsetof(ChestGroupPropertyRow, ChestID) == 0x1C, "ChestGroupPropertyRow.ChestID offset mismatch");
static_assert(offsetof(ChestGroupPropertyRow, InstanceID) == 0x20, "ChestGroupPropertyRow.InstanceID offset mismatch");
static_assert(offsetof(ChestGroupPropertyRow, LittleGameEntityID) == 0x24, "ChestGroupPropertyRow.LittleGameEntityID offset mismatch");
static_assert(offsetof(ChestGroupPropertyRow, GroupID) == 0x28, "ChestGroupPropertyRow.GroupID offset mismatch");
static_assert(offsetof(ChestGroupPropertyRow, GPValue) == 0x2C, "ChestGroupPropertyRow.GPValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

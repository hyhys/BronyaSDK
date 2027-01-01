#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FindChestReplaceType.h"

#define RPG_GAMECORE_SPECIALCHESTFINDDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC577A0)
#define RPG_GAMECORE_SPECIALCHESTFINDDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC57480)

namespace RPG::GameCore {
namespace offsets {
struct SpecialChestFindDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13734u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_LittleGameEntityID = 0x14u;
    static constexpr ::std::size_t kField_ReplaceLittleGameEntityID = 0x18u;
    static constexpr ::std::size_t kField_ReplaceType = 0x1Cu;
    static constexpr ::std::size_t kField_InstanceID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::size_t kField_IsUseSpecialMappinginfo = 0x28u;
    static constexpr ::std::size_t kField_ReplaceGroupID = 0x2Cu;
    static constexpr ::std::size_t kField_ReplaceInstanceID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC577A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC57480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpecialChestFindDataRow_TypeDefinitionIndex = 13734u;
#pragma pack(push, 1)
class SpecialChestFindDataRow : public ::Il2CppObject {
public:
    ::System::UInt32 FloorID; // 0x10
    ::System::UInt32 LittleGameEntityID; // 0x14
    ::System::UInt32 ReplaceLittleGameEntityID; // 0x18
    ::RPG::GameCore::FindChestReplaceType ReplaceType; // 0x1C
    ::System::UInt32 InstanceID; // 0x20
    ::System::UInt32 GroupID; // 0x24
    ::System::Boolean IsUseSpecialMappinginfo; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 ReplaceGroupID; // 0x2C
    ::System::UInt32 ReplaceInstanceID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALCHESTFINDDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALCHESTFINDDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialChestFindDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC57480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpecialChestFindDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPECIALCHESTFINDDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpecialChestFindDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPECIALCHESTFINDDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpecialChestFindDataRow) == 0x38, "SpecialChestFindDataRow size mismatch");
static_assert(offsetof(SpecialChestFindDataRow, FloorID) == 0x10, "SpecialChestFindDataRow.FloorID offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, LittleGameEntityID) == 0x14, "SpecialChestFindDataRow.LittleGameEntityID offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, ReplaceLittleGameEntityID) == 0x18, "SpecialChestFindDataRow.ReplaceLittleGameEntityID offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, ReplaceType) == 0x1C, "SpecialChestFindDataRow.ReplaceType offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, InstanceID) == 0x20, "SpecialChestFindDataRow.InstanceID offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, GroupID) == 0x24, "SpecialChestFindDataRow.GroupID offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, IsUseSpecialMappinginfo) == 0x28, "SpecialChestFindDataRow.IsUseSpecialMappinginfo offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, ReplaceGroupID) == 0x2C, "SpecialChestFindDataRow.ReplaceGroupID offset mismatch");
static_assert(offsetof(SpecialChestFindDataRow, ReplaceInstanceID) == 0x30, "SpecialChestFindDataRow.ReplaceInstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

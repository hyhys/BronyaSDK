#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GachaGroupType.h"

#define RPG_GAMECORE_GACHAGROUPDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F79C3C0)
#define RPG_GAMECORE_GACHAGROUPDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F79B610)

namespace RPG::GameCore {
namespace offsets {
struct GachaGroupDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13799u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PoolLabelIconSelected = 0x10u;
    static constexpr ::std::size_t kField_GachaIDList = 0x18u;
    static constexpr ::std::size_t kField_PoolLabelIcon = 0x20u;
    static constexpr ::std::size_t kField_GroupType = 0x28u;
    static constexpr ::std::size_t kField_GroupID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F79C3C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F79B610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaGroupDataRow_TypeDefinitionIndex = 13799u;
#pragma pack(push, 1)
class GachaGroupDataRow : public ::Il2CppObject {
public:
    ::System::String* PoolLabelIconSelected; // 0x10
    ::Il2CppArray<::System::UInt32>* GachaIDList; // 0x18
    ::System::String* PoolLabelIcon; // 0x20
    ::RPG::GameCore::GachaGroupType GroupType; // 0x28
    ::System::UInt32 GroupID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F79C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHAGROUPDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHAGROUPDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaGroupDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F79B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GachaGroupDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GACHAGROUPDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GachaGroupDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GACHAGROUPDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaGroupDataRow) == 0x30, "GachaGroupDataRow size mismatch");
static_assert(offsetof(GachaGroupDataRow, PoolLabelIconSelected) == 0x10, "GachaGroupDataRow.PoolLabelIconSelected offset mismatch");
static_assert(offsetof(GachaGroupDataRow, GachaIDList) == 0x18, "GachaGroupDataRow.GachaIDList offset mismatch");
static_assert(offsetof(GachaGroupDataRow, PoolLabelIcon) == 0x20, "GachaGroupDataRow.PoolLabelIcon offset mismatch");
static_assert(offsetof(GachaGroupDataRow, GroupType) == 0x28, "GachaGroupDataRow.GroupType offset mismatch");
static_assert(offsetof(GachaGroupDataRow, GroupID) == 0x2C, "GachaGroupDataRow.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

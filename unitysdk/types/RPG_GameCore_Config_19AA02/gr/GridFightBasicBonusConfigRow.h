#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightBonusType.h"

#define RPG_GAMECORE_GRIDFIGHTBASICBONUSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C1060)
#define RPG_GAMECORE_GRIDFIGHTBASICBONUSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C0E50)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBasicBonusConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13858u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BonusTypeParamList = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::size_t kField_BonusTypeParam = 0x1Cu;
    static constexpr ::std::size_t kField_BonusID = 0x20u;
    static constexpr ::std::size_t kField_BonusType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C1060u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C0E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBasicBonusConfigRow_TypeDefinitionIndex = 13858u;
#pragma pack(push, 1)
class GridFightBasicBonusConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BonusTypeParamList; // 0x10
    ::System::UInt32 Value; // 0x18
    ::System::UInt32 BonusTypeParam; // 0x1C
    ::System::UInt32 BonusID; // 0x20
    ::RPG::GameCore::GridFightBonusType BonusType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBASICBONUSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBASICBONUSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBasicBonusConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBasicBonusConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBASICBONUSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBasicBonusConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBASICBONUSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBasicBonusConfigRow) == 0x28, "GridFightBasicBonusConfigRow size mismatch");
static_assert(offsetof(GridFightBasicBonusConfigRow, BonusTypeParamList) == 0x10, "GridFightBasicBonusConfigRow.BonusTypeParamList offset mismatch");
static_assert(offsetof(GridFightBasicBonusConfigRow, Value) == 0x18, "GridFightBasicBonusConfigRow.Value offset mismatch");
static_assert(offsetof(GridFightBasicBonusConfigRow, BonusTypeParam) == 0x1C, "GridFightBasicBonusConfigRow.BonusTypeParam offset mismatch");
static_assert(offsetof(GridFightBasicBonusConfigRow, BonusID) == 0x20, "GridFightBasicBonusConfigRow.BonusID offset mismatch");
static_assert(offsetof(GridFightBasicBonusConfigRow, BonusType) == 0x24, "GridFightBasicBonusConfigRow.BonusType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

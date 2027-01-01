#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightChimeraShopGoodsType.h"

#define RPG_GAMECORE_GRIDFIGHTCHIMERASHOPPOOLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C2DB0)
#define RPG_GAMECORE_GRIDFIGHTCHIMERASHOPPOOLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C2C40)

namespace RPG::GameCore {
namespace offsets {
struct GridFightChimeraShopPoolConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14224u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Param = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C2DB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C2C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimeraShopPoolConfigRow_TypeDefinitionIndex = 14224u;
#pragma pack(push, 1)
class GridFightChimeraShopPoolConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Param; // 0x10
    ::RPG::GameCore::GridFightChimeraShopGoodsType Type; // 0x14
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCHIMERASHOPPOOLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCHIMERASHOPPOOLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightChimeraShopPoolConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C2C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightChimeraShopPoolConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTCHIMERASHOPPOOLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightChimeraShopPoolConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTCHIMERASHOPPOOLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimeraShopPoolConfigRow) == 0x20, "GridFightChimeraShopPoolConfigRow size mismatch");
static_assert(offsetof(GridFightChimeraShopPoolConfigRow, Param) == 0x10, "GridFightChimeraShopPoolConfigRow.Param offset mismatch");
static_assert(offsetof(GridFightChimeraShopPoolConfigRow, Type) == 0x14, "GridFightChimeraShopPoolConfigRow.Type offset mismatch");
static_assert(offsetof(GridFightChimeraShopPoolConfigRow, ID) == 0x18, "GridFightChimeraShopPoolConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

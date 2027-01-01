#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightElationGoodsType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTELATIONGOODSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C7590)
#define RPG_GAMECORE_GRIDFIGHTELATIONGOODSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C7340)

namespace RPG::GameCore {
namespace offsets {
struct GridFightElationGoodsConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14219u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_ElationGoodDesc = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_UpgradeMark = 0x2Cu;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C7590u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C7340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationGoodsConfigRow_TypeDefinitionIndex = 14219u;
#pragma pack(push, 1)
class GridFightElationGoodsConfigRow : public ::Il2CppObject {
public:
    ::System::String* Icon; // 0x10
    ::RPG::Client::TextID ElationGoodDesc; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 UpgradeMark; // 0x2C
    ::RPG::GameCore::GridFightElationGoodsType Type; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTELATIONGOODSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTELATIONGOODSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightElationGoodsConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightElationGoodsConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTELATIONGOODSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightElationGoodsConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTELATIONGOODSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationGoodsConfigRow) == 0x38, "GridFightElationGoodsConfigRow size mismatch");
static_assert(offsetof(GridFightElationGoodsConfigRow, Icon) == 0x10, "GridFightElationGoodsConfigRow.Icon offset mismatch");
static_assert(offsetof(GridFightElationGoodsConfigRow, ElationGoodDesc) == 0x18, "GridFightElationGoodsConfigRow.ElationGoodDesc offset mismatch");
static_assert(offsetof(GridFightElationGoodsConfigRow, ID) == 0x28, "GridFightElationGoodsConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightElationGoodsConfigRow, UpgradeMark) == 0x2C, "GridFightElationGoodsConfigRow.UpgradeMark offset mismatch");
static_assert(offsetof(GridFightElationGoodsConfigRow, Type) == 0x30, "GridFightElationGoodsConfigRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

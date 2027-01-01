#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSPECIALGOODSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82EFE0)
#define RPG_GAMECORE_GRIDFIGHTSPECIALGOODSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F82EBA0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightSpecialGoodsConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14077u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x20u;
    static constexpr ::std::size_t kField_EffectParamList = 0x28u;
    static constexpr ::std::size_t kField_Cost = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::size_t kField_LowerGoodID = 0x38u;
    static constexpr ::std::size_t kField_GoodDesc = 0x40u;
    static constexpr ::std::size_t kField_Quality = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::size_t kField_GoodName = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82EFE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F82EBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpecialGoodsConfigRow_TypeDefinitionIndex = 14077u;
#pragma pack(push, 1)
class GridFightSpecialGoodsConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* JsonPath; // 0x18
    ::System::String* MiniIconPath; // 0x20
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x28
    ::System::UInt32 Cost; // 0x30
    ::System::UInt32 GroupID; // 0x34
    ::System::UInt32 LowerGoodID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID GoodDesc; // 0x40
    ::System::UInt32 Quality; // 0x50
    ::System::UInt32 ID; // 0x54
    ::RPG::Client::TextID GoodName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82EFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPECIALGOODSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPECIALGOODSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpecialGoodsConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F82EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightSpecialGoodsConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSPECIALGOODSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightSpecialGoodsConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSPECIALGOODSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpecialGoodsConfigRow) == 0x68, "GridFightSpecialGoodsConfigRow size mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, IconPath) == 0x10, "GridFightSpecialGoodsConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, JsonPath) == 0x18, "GridFightSpecialGoodsConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, MiniIconPath) == 0x20, "GridFightSpecialGoodsConfigRow.MiniIconPath offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, EffectParamList) == 0x28, "GridFightSpecialGoodsConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, Cost) == 0x30, "GridFightSpecialGoodsConfigRow.Cost offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, GroupID) == 0x34, "GridFightSpecialGoodsConfigRow.GroupID offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, LowerGoodID) == 0x38, "GridFightSpecialGoodsConfigRow.LowerGoodID offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, GoodDesc) == 0x40, "GridFightSpecialGoodsConfigRow.GoodDesc offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, Quality) == 0x50, "GridFightSpecialGoodsConfigRow.Quality offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, ID) == 0x54, "GridFightSpecialGoodsConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightSpecialGoodsConfigRow, GoodName) == 0x58, "GridFightSpecialGoodsConfigRow.GoodName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

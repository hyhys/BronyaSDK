#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightAugmentQuality.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTAUGMENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C0120)
#define RPG_GAMECORE_GRIDFIGHTAUGMENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7BFBE0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightAugmentConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13839u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectParamList = 0x10u;
    static constexpr ::std::size_t kField_ChapterLimitList = 0x18u;
    static constexpr ::std::size_t kField_JsonPath = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x30u;
    static constexpr ::std::size_t kField_AugmentGameRefScore = 0x38u;
    static constexpr ::std::size_t kField_AugmentGameRefTrait = 0x40u;
    static constexpr ::std::size_t kField_AugmentSearchKey = 0x48u;
    static constexpr ::std::size_t kField_IsOCEffective = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::size_t kField_HexName = 0x58u;
    static constexpr ::std::size_t kField_CategoryID = 0x68u;
    static constexpr ::std::size_t kField_Quality = 0x6Cu;
    static constexpr ::std::size_t kField_HexDesc = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C0120u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7BFBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentConfigRow_TypeDefinitionIndex = 13839u;
#pragma pack(push, 1)
class GridFightAugmentConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* EffectParamList; // 0x10
    ::Il2CppArray<::System::UInt32>* ChapterLimitList; // 0x18
    ::System::String* JsonPath; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::String* MiniIconPath; // 0x30
    ::Il2CppArray<::System::UInt32>* AugmentGameRefScore; // 0x38
    ::Il2CppArray<::System::UInt32>* AugmentGameRefTrait; // 0x40
    ::System::String* AugmentSearchKey; // 0x48
    ::System::UInt32 IsOCEffective; // 0x50
    ::System::UInt32 ID; // 0x54
    ::RPG::Client::TextID HexName; // 0x58
    ::System::UInt32 CategoryID; // 0x68
    ::RPG::GameCore::GridFightAugmentQuality Quality; // 0x6C
    ::RPG::Client::TextID HexDesc; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAUGMENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAUGMENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAugmentConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7BFBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightAugmentConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTAUGMENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightAugmentConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTAUGMENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentConfigRow) == 0x80, "GridFightAugmentConfigRow size mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, EffectParamList) == 0x10, "GridFightAugmentConfigRow.EffectParamList offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, ChapterLimitList) == 0x18, "GridFightAugmentConfigRow.ChapterLimitList offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, JsonPath) == 0x20, "GridFightAugmentConfigRow.JsonPath offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, IconPath) == 0x28, "GridFightAugmentConfigRow.IconPath offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, MiniIconPath) == 0x30, "GridFightAugmentConfigRow.MiniIconPath offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, AugmentGameRefScore) == 0x38, "GridFightAugmentConfigRow.AugmentGameRefScore offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, AugmentGameRefTrait) == 0x40, "GridFightAugmentConfigRow.AugmentGameRefTrait offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, AugmentSearchKey) == 0x48, "GridFightAugmentConfigRow.AugmentSearchKey offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, IsOCEffective) == 0x50, "GridFightAugmentConfigRow.IsOCEffective offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, ID) == 0x54, "GridFightAugmentConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, HexName) == 0x58, "GridFightAugmentConfigRow.HexName offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, CategoryID) == 0x68, "GridFightAugmentConfigRow.CategoryID offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, Quality) == 0x6C, "GridFightAugmentConfigRow.Quality offset mismatch");
static_assert(offsetof(GridFightAugmentConfigRow, HexDesc) == 0x70, "GridFightAugmentConfigRow.HexDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

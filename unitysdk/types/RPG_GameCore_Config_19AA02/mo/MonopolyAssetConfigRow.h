#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYASSETCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F960CE0)
#define RPG_GAMECORE_MONOPOLYASSETCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9609B0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyAssetConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12463u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_AssetDesc = 0x18u;
    static constexpr ::std::size_t kField_Level = 0x28u;
    static constexpr ::std::size_t kField_AssetID = 0x2Cu;
    static constexpr ::std::size_t kField_Price = 0x30u;
    static constexpr ::std::size_t kField_TaxValue = 0x34u;
    static constexpr ::std::size_t kField_BonusValue = 0x38u;
    static constexpr ::std::size_t kField_AssetName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F960CE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9609B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyAssetConfigRow_TypeDefinitionIndex = 12463u;
#pragma pack(push, 1)
class MonopolyAssetConfigRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::RPG::Client::TextID AssetDesc; // 0x18
    ::System::UInt32 Level; // 0x28
    ::System::UInt32 AssetID; // 0x2C
    ::System::UInt32 Price; // 0x30
    ::System::UInt32 TaxValue; // 0x34
    ::System::UInt32 BonusValue; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID AssetName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F960CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYASSETCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYASSETCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyAssetConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9609B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyAssetConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYASSETCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyAssetConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYASSETCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyAssetConfigRow) == 0x50, "MonopolyAssetConfigRow size mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, FigurePath) == 0x10, "MonopolyAssetConfigRow.FigurePath offset mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, AssetDesc) == 0x18, "MonopolyAssetConfigRow.AssetDesc offset mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, Level) == 0x28, "MonopolyAssetConfigRow.Level offset mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, AssetID) == 0x2C, "MonopolyAssetConfigRow.AssetID offset mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, Price) == 0x30, "MonopolyAssetConfigRow.Price offset mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, TaxValue) == 0x34, "MonopolyAssetConfigRow.TaxValue offset mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, BonusValue) == 0x38, "MonopolyAssetConfigRow.BonusValue offset mismatch");
static_assert(offsetof(MonopolyAssetConfigRow, AssetName) == 0x40, "MonopolyAssetConfigRow.AssetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYAREAASSETCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9609A0)
#define RPG_GAMECORE_MONOPOLYAREAASSETCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F960780)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyAreaAssetConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12465u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_AssetList = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9609A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F960780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyAreaAssetConfigRow_TypeDefinitionIndex = 12465u;
#pragma pack(push, 1)
class MonopolyAreaAssetConfigRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::Il2CppArray<::System::UInt32>* AssetList; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9609A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYAREAASSETCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYAREAASSETCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyAreaAssetConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F960780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyAreaAssetConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYAREAASSETCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyAreaAssetConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYAREAASSETCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyAreaAssetConfigRow) == 0x38, "MonopolyAreaAssetConfigRow size mismatch");
static_assert(offsetof(MonopolyAreaAssetConfigRow, FigurePath) == 0x10, "MonopolyAreaAssetConfigRow.FigurePath offset mismatch");
static_assert(offsetof(MonopolyAreaAssetConfigRow, AssetList) == 0x18, "MonopolyAreaAssetConfigRow.AssetList offset mismatch");
static_assert(offsetof(MonopolyAreaAssetConfigRow, Name) == 0x20, "MonopolyAreaAssetConfigRow.Name offset mismatch");
static_assert(offsetof(MonopolyAreaAssetConfigRow, ID) == 0x30, "MonopolyAreaAssetConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

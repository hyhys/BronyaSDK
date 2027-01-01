#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E8A00)
#define RPG_GAMECORE_PLANETFESCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E86E0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesCardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12631u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PieceItemList = 0x10u;
    static constexpr ::std::size_t kField_PicPath = 0x18u;
    static constexpr ::std::size_t kField_BuffIDList = 0x20u;
    static constexpr ::std::size_t kField_Description = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_CardID = 0x48u;
    static constexpr ::std::size_t kField_Rarity = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E8A00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E86E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesCardRow_TypeDefinitionIndex = 12631u;
#pragma pack(push, 1)
class PlanetFesCardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PieceItemList; // 0x10
    ::System::String* PicPath; // 0x18
    ::Il2CppArray<::System::UInt32>* BuffIDList; // 0x20
    ::RPG::Client::TextID Description; // 0x28
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 CardID; // 0x48
    ::System::UInt32 Rarity; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESCARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESCARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesCardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesCardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESCARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesCardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESCARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesCardRow) == 0x50, "PlanetFesCardRow size mismatch");
static_assert(offsetof(PlanetFesCardRow, PieceItemList) == 0x10, "PlanetFesCardRow.PieceItemList offset mismatch");
static_assert(offsetof(PlanetFesCardRow, PicPath) == 0x18, "PlanetFesCardRow.PicPath offset mismatch");
static_assert(offsetof(PlanetFesCardRow, BuffIDList) == 0x20, "PlanetFesCardRow.BuffIDList offset mismatch");
static_assert(offsetof(PlanetFesCardRow, Description) == 0x28, "PlanetFesCardRow.Description offset mismatch");
static_assert(offsetof(PlanetFesCardRow, Name) == 0x38, "PlanetFesCardRow.Name offset mismatch");
static_assert(offsetof(PlanetFesCardRow, CardID) == 0x48, "PlanetFesCardRow.CardID offset mismatch");
static_assert(offsetof(PlanetFesCardRow, Rarity) == 0x4C, "PlanetFesCardRow.Rarity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERDECORATIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F0D60)
#define RPG_GAMECORE_DRINKMAKERDECORATIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F0AE0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerDecorationRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13614u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CupAnchoPath = 0x10u;
    static constexpr ::std::size_t kField_IncludeTagList = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_PrefabPath = 0x28u;
    static constexpr ::std::size_t kField_DecorationName = 0x30u;
    static constexpr ::std::size_t kField_DecorationID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F0D60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F0AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerDecorationRow_TypeDefinitionIndex = 13614u;
#pragma pack(push, 1)
class DrinkMakerDecorationRow : public ::Il2CppObject {
public:
    ::System::String* CupAnchoPath; // 0x10
    ::Il2CppArray<::System::UInt32>* IncludeTagList; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::String* PrefabPath; // 0x28
    ::RPG::Client::TextID DecorationName; // 0x30
    ::System::UInt32 DecorationID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDECORATIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDECORATIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerDecorationRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerDecorationRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERDECORATIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerDecorationRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERDECORATIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerDecorationRow) == 0x48, "DrinkMakerDecorationRow size mismatch");
static_assert(offsetof(DrinkMakerDecorationRow, CupAnchoPath) == 0x10, "DrinkMakerDecorationRow.CupAnchoPath offset mismatch");
static_assert(offsetof(DrinkMakerDecorationRow, IncludeTagList) == 0x18, "DrinkMakerDecorationRow.IncludeTagList offset mismatch");
static_assert(offsetof(DrinkMakerDecorationRow, IconPath) == 0x20, "DrinkMakerDecorationRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerDecorationRow, PrefabPath) == 0x28, "DrinkMakerDecorationRow.PrefabPath offset mismatch");
static_assert(offsetof(DrinkMakerDecorationRow, DecorationName) == 0x30, "DrinkMakerDecorationRow.DecorationName offset mismatch");
static_assert(offsetof(DrinkMakerDecorationRow, DecorationID) == 0x40, "DrinkMakerDecorationRow.DecorationID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

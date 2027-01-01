#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerQuantifyTagType.h"

#define RPG_GAMECORE_DRINKMAKERQUANTIFYTAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F7850)
#define RPG_GAMECORE_DRINKMAKERQUANTIFYTAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F7260)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerQuantifyTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13603u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_TagID = 0x14u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F7850u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F7260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerQuantifyTagRow_TypeDefinitionIndex = 13603u;
#pragma pack(push, 1)
class DrinkMakerQuantifyTagRow : public ::Il2CppObject {
public:
    ::System::Int32 Value; // 0x10
    ::System::UInt32 TagID; // 0x14
    ::RPG::GameCore::DrinkMakerQuantifyTagType Type; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERQUANTIFYTAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERQUANTIFYTAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerQuantifyTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerQuantifyTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERQUANTIFYTAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerQuantifyTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERQUANTIFYTAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerQuantifyTagRow) == 0x20, "DrinkMakerQuantifyTagRow size mismatch");
static_assert(offsetof(DrinkMakerQuantifyTagRow, Value) == 0x10, "DrinkMakerQuantifyTagRow.Value offset mismatch");
static_assert(offsetof(DrinkMakerQuantifyTagRow, TagID) == 0x14, "DrinkMakerQuantifyTagRow.TagID offset mismatch");
static_assert(offsetof(DrinkMakerQuantifyTagRow, Type) == 0x18, "DrinkMakerQuantifyTagRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

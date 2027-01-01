#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerQuantifyTagType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSTYPETEXTMAPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EF730)
#define RPG_GAMECORE_DRINKMAKERCHEERSTYPETEXTMAPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EF440)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersTypeTextmapRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13645u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeIconPath = 0x10u;
    static constexpr ::std::size_t kField_TypeProgressBarPath = 0x18u;
    static constexpr ::std::size_t kField_QuantifyNameN2 = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::size_t kField_GroupID = 0x34u;
    static constexpr ::std::size_t kField_QuantifyNameP2 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EF730u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EF440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersTypeTextmapRow_TypeDefinitionIndex = 13645u;
#pragma pack(push, 1)
class DrinkMakerCheersTypeTextmapRow : public ::Il2CppObject {
public:
    ::System::String* TypeIconPath; // 0x10
    ::System::String* TypeProgressBarPath; // 0x18
    ::RPG::Client::TextID QuantifyNameN2; // 0x20
    ::RPG::GameCore::DrinkMakerQuantifyTagType Type; // 0x30
    ::System::UInt32 GroupID; // 0x34
    ::RPG::Client::TextID QuantifyNameP2; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSTYPETEXTMAPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSTYPETEXTMAPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersTypeTextmapRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersTypeTextmapRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSTYPETEXTMAPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersTypeTextmapRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSTYPETEXTMAPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersTypeTextmapRow) == 0x48, "DrinkMakerCheersTypeTextmapRow size mismatch");
static_assert(offsetof(DrinkMakerCheersTypeTextmapRow, TypeIconPath) == 0x10, "DrinkMakerCheersTypeTextmapRow.TypeIconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersTypeTextmapRow, TypeProgressBarPath) == 0x18, "DrinkMakerCheersTypeTextmapRow.TypeProgressBarPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersTypeTextmapRow, QuantifyNameN2) == 0x20, "DrinkMakerCheersTypeTextmapRow.QuantifyNameN2 offset mismatch");
static_assert(offsetof(DrinkMakerCheersTypeTextmapRow, Type) == 0x30, "DrinkMakerCheersTypeTextmapRow.Type offset mismatch");
static_assert(offsetof(DrinkMakerCheersTypeTextmapRow, GroupID) == 0x34, "DrinkMakerCheersTypeTextmapRow.GroupID offset mismatch");
static_assert(offsetof(DrinkMakerCheersTypeTextmapRow, QuantifyNameP2) == 0x38, "DrinkMakerCheersTypeTextmapRow.QuantifyNameP2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

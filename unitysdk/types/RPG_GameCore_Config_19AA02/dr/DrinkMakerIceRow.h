#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERICEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F37E0)
#define RPG_GAMECORE_DRINKMAKERICEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F3520)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerIceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13612u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x10u;
    static constexpr ::std::size_t kField_CupAnchoPath = 0x18u;
    static constexpr ::std::size_t kField_IncludeTagList = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_AudioEvent = 0x30u;
    static constexpr ::std::size_t kField_IceName = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F37E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F3520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerIceRow_TypeDefinitionIndex = 13612u;
#pragma pack(push, 1)
class DrinkMakerIceRow : public ::Il2CppObject {
public:
    ::System::String* PrefabPath; // 0x10
    ::System::String* CupAnchoPath; // 0x18
    ::Il2CppArray<::System::UInt32>* IncludeTagList; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::String* AudioEvent; // 0x30
    ::RPG::Client::TextID IceName; // 0x38
    ::System::UInt32 ID; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERICEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERICEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerIceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F3520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerIceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERICEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerIceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERICEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerIceRow) == 0x50, "DrinkMakerIceRow size mismatch");
static_assert(offsetof(DrinkMakerIceRow, PrefabPath) == 0x10, "DrinkMakerIceRow.PrefabPath offset mismatch");
static_assert(offsetof(DrinkMakerIceRow, CupAnchoPath) == 0x18, "DrinkMakerIceRow.CupAnchoPath offset mismatch");
static_assert(offsetof(DrinkMakerIceRow, IncludeTagList) == 0x20, "DrinkMakerIceRow.IncludeTagList offset mismatch");
static_assert(offsetof(DrinkMakerIceRow, IconPath) == 0x28, "DrinkMakerIceRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerIceRow, AudioEvent) == 0x30, "DrinkMakerIceRow.AudioEvent offset mismatch");
static_assert(offsetof(DrinkMakerIceRow, IceName) == 0x38, "DrinkMakerIceRow.IceName offset mismatch");
static_assert(offsetof(DrinkMakerIceRow, ID) == 0x48, "DrinkMakerIceRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

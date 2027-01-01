#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENTRAITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F412840)
#define RPG_GAMECORE_ACTIVITYHIPPLENTRAITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4123C0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenTraitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12081u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitUnlockDescParam = 0x10u;
    static constexpr ::std::size_t kField_Effects = 0x18u;
    static constexpr ::std::size_t kField_ImagePath = 0x20u;
    static constexpr ::std::size_t kField_TraitDescParam = 0x28u;
    static constexpr ::std::size_t kField_TraitTitle = 0x30u;
    static constexpr ::std::size_t kField_IsEffectDelay = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_Rarity = 0x48u;
    static constexpr ::std::size_t kField_TraitUnlockDesc = 0x50u;
    static constexpr ::std::size_t kField_TraitDesc = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F412840u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4123C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenTraitRow_TypeDefinitionIndex = 12081u;
#pragma pack(push, 1)
class ActivityHipplenTraitRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* TraitUnlockDescParam; // 0x10
    ::Il2CppArray<::System::UInt32>* Effects; // 0x18
    ::System::String* ImagePath; // 0x20
    ::Il2CppArray<::System::Int32>* TraitDescParam; // 0x28
    ::RPG::Client::TextID TraitTitle; // 0x30
    ::System::Boolean IsEffectDelay; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 ID; // 0x44
    ::System::UInt32 Rarity; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID TraitUnlockDesc; // 0x50
    ::RPG::Client::TextID TraitDesc; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F412840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENTRAITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENTRAITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenTraitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4123C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenTraitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENTRAITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenTraitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENTRAITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenTraitRow) == 0x70, "ActivityHipplenTraitRow size mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, TraitUnlockDescParam) == 0x10, "ActivityHipplenTraitRow.TraitUnlockDescParam offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, Effects) == 0x18, "ActivityHipplenTraitRow.Effects offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, ImagePath) == 0x20, "ActivityHipplenTraitRow.ImagePath offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, TraitDescParam) == 0x28, "ActivityHipplenTraitRow.TraitDescParam offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, TraitTitle) == 0x30, "ActivityHipplenTraitRow.TraitTitle offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, IsEffectDelay) == 0x40, "ActivityHipplenTraitRow.IsEffectDelay offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, ID) == 0x44, "ActivityHipplenTraitRow.ID offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, Rarity) == 0x48, "ActivityHipplenTraitRow.Rarity offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, TraitUnlockDesc) == 0x50, "ActivityHipplenTraitRow.TraitUnlockDesc offset mismatch");
static_assert(offsetof(ActivityHipplenTraitRow, TraitDesc) == 0x60, "ActivityHipplenTraitRow.TraitDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

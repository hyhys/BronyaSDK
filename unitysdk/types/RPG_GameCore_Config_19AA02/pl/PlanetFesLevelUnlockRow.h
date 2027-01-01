#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESLEVELUNLOCKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9ED9B0)
#define RPG_GAMECORE_PLANETFESLEVELUNLOCKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9ED250)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesLevelUnlockRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12689u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_MiniIconPath = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::size_t kField_Description = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9ED9B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9ED250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLevelUnlockRow_TypeDefinitionIndex = 12689u;
#pragma pack(push, 1)
class PlanetFesLevelUnlockRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* MiniIconPath; // 0x18
    ::RPG::Client::TextID Name; // 0x20
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID Description; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9ED9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLEVELUNLOCKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLEVELUNLOCKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLevelUnlockRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9ED250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesLevelUnlockRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESLEVELUNLOCKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesLevelUnlockRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESLEVELUNLOCKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLevelUnlockRow) == 0x48, "PlanetFesLevelUnlockRow size mismatch");
static_assert(offsetof(PlanetFesLevelUnlockRow, IconPath) == 0x10, "PlanetFesLevelUnlockRow.IconPath offset mismatch");
static_assert(offsetof(PlanetFesLevelUnlockRow, MiniIconPath) == 0x18, "PlanetFesLevelUnlockRow.MiniIconPath offset mismatch");
static_assert(offsetof(PlanetFesLevelUnlockRow, Name) == 0x20, "PlanetFesLevelUnlockRow.Name offset mismatch");
static_assert(offsetof(PlanetFesLevelUnlockRow, ID) == 0x30, "PlanetFesLevelUnlockRow.ID offset mismatch");
static_assert(offsetof(PlanetFesLevelUnlockRow, Description) == 0x38, "PlanetFesLevelUnlockRow.Description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

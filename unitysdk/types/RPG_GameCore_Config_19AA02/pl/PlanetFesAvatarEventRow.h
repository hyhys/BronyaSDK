#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESAVATAREVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E4A60)
#define RPG_GAMECORE_PLANETFESAVATAREVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E4770)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesAvatarEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12656u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_PicPath = 0x18u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x20u;
    static constexpr ::std::size_t kField_EventOptionIDList = 0x28u;
    static constexpr ::std::size_t kField_AvatarID = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::size_t kField_EventContent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E4A60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E4770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAvatarEventRow_TypeDefinitionIndex = 12656u;
#pragma pack(push, 1)
class PlanetFesAvatarEventRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* PicPath; // 0x18
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* EventOptionIDList; // 0x28
    ::System::UInt32 AvatarID; // 0x30
    ::System::UInt32 ID; // 0x34
    ::RPG::Client::TextID EventContent; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATAREVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATAREVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesAvatarEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESAVATAREVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesAvatarEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESAVATAREVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAvatarEventRow) == 0x48, "PlanetFesAvatarEventRow size mismatch");
static_assert(offsetof(PlanetFesAvatarEventRow, IconPath) == 0x10, "PlanetFesAvatarEventRow.IconPath offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventRow, PicPath) == 0x18, "PlanetFesAvatarEventRow.PicPath offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventRow, UnlockIDList) == 0x20, "PlanetFesAvatarEventRow.UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventRow, EventOptionIDList) == 0x28, "PlanetFesAvatarEventRow.EventOptionIDList offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventRow, AvatarID) == 0x30, "PlanetFesAvatarEventRow.AvatarID offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventRow, ID) == 0x34, "PlanetFesAvatarEventRow.ID offset mismatch");
static_assert(offsetof(PlanetFesAvatarEventRow, EventContent) == 0x38, "PlanetFesAvatarEventRow.EventContent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

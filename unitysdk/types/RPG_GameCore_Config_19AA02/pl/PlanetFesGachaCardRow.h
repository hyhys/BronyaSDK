#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_PLANETFESGACHACARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E9B60)
#define RPG_GAMECORE_PLANETFESGACHACARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E99E0)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesGachaCardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12638u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockIDList = 0x10u;
    static constexpr ::std::size_t kField_GachaID = 0x18u;
    static constexpr ::std::size_t kField_CardThemeID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E9B60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E99E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesGachaCardRow_TypeDefinitionIndex = 12638u;
#pragma pack(push, 1)
class PlanetFesGachaCardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x10
    ::System::UInt32 GachaID; // 0x18
    ::System::UInt32 CardThemeID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGACHACARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGACHACARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGachaCardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesGachaCardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESGACHACARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesGachaCardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESGACHACARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesGachaCardRow) == 0x20, "PlanetFesGachaCardRow size mismatch");
static_assert(offsetof(PlanetFesGachaCardRow, UnlockIDList) == 0x10, "PlanetFesGachaCardRow.UnlockIDList offset mismatch");
static_assert(offsetof(PlanetFesGachaCardRow, GachaID) == 0x18, "PlanetFesGachaCardRow.GachaID offset mismatch");
static_assert(offsetof(PlanetFesGachaCardRow, CardThemeID) == 0x1C, "PlanetFesGachaCardRow.CardThemeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

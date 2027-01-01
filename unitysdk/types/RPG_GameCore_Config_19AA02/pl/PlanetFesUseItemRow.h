#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesItemUseType.h"

#define RPG_GAMECORE_PLANETFESUSEITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EF610)
#define RPG_GAMECORE_PLANETFESUSEITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EF480)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesUseItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12673u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseParams = 0x10u;
    static constexpr ::std::size_t kField_UseType = 0x18u;
    static constexpr ::std::size_t kField_ItemID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EF610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EF480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesUseItemRow_TypeDefinitionIndex = 12673u;
#pragma pack(push, 1)
class PlanetFesUseItemRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UseParams; // 0x10
    ::RPG::GameCore::PlanetFesItemUseType UseType; // 0x18
    ::System::UInt32 ItemID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESUSEITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESUSEITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesUseItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesUseItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESUSEITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesUseItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESUSEITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesUseItemRow) == 0x20, "PlanetFesUseItemRow size mismatch");
static_assert(offsetof(PlanetFesUseItemRow, UseParams) == 0x10, "PlanetFesUseItemRow.UseParams offset mismatch");
static_assert(offsetof(PlanetFesUseItemRow, UseType) == 0x18, "PlanetFesUseItemRow.UseType offset mismatch");
static_assert(offsetof(PlanetFesUseItemRow, ItemID) == 0x1C, "PlanetFesUseItemRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

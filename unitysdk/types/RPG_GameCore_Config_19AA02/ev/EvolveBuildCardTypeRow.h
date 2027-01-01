#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildCardType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"

#define RPG_GAMECORE_EVOLVEBUILDCARDTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F724F40)
#define RPG_GAMECORE_EVOLVEBUILDCARDTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F724D30)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildCardTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11850u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CardBuffItemBgBig = 0x10u;
    static constexpr ::std::size_t kField_CardBuffItemBgSmall = 0x18u;
    static constexpr ::std::size_t kField_CardBuffItemBgMid = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_Season = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F724F40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F724D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildCardTypeRow_TypeDefinitionIndex = 11850u;
#pragma pack(push, 1)
class EvolveBuildCardTypeRow : public ::Il2CppObject {
public:
    ::System::String* CardBuffItemBgBig; // 0x10
    ::System::String* CardBuffItemBgSmall; // 0x18
    ::System::String* CardBuffItemBgMid; // 0x20
    ::RPG::GameCore::EvolveBuildCardType Type; // 0x28
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F724F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDCARDTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDCARDTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildCardTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F724D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildCardTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDCARDTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildCardTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDCARDTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildCardTypeRow) == 0x30, "EvolveBuildCardTypeRow size mismatch");
static_assert(offsetof(EvolveBuildCardTypeRow, CardBuffItemBgBig) == 0x10, "EvolveBuildCardTypeRow.CardBuffItemBgBig offset mismatch");
static_assert(offsetof(EvolveBuildCardTypeRow, CardBuffItemBgSmall) == 0x18, "EvolveBuildCardTypeRow.CardBuffItemBgSmall offset mismatch");
static_assert(offsetof(EvolveBuildCardTypeRow, CardBuffItemBgMid) == 0x20, "EvolveBuildCardTypeRow.CardBuffItemBgMid offset mismatch");
static_assert(offsetof(EvolveBuildCardTypeRow, Type) == 0x28, "EvolveBuildCardTypeRow.Type offset mismatch");
static_assert(offsetof(EvolveBuildCardTypeRow, Season) == 0x2C, "EvolveBuildCardTypeRow.Season offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

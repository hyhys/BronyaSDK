#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEAMJIEKBOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC0408A0)
#define JEAMJIEKBOL_HLAFINMGAMF_OFFSET UNITYSDK_OFFSET(0xC0409D0)
#define JEAMJIEKBOL_IGGHFPBDCBK_OFFSET UNITYSDK_OFFSET(0xC040A40)

namespace offsets {
struct JEAMJIEKBOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC0408A0u;
    static constexpr ::std::uintptr_t kRva_HLAFINMGAMF = 0xC0409D0u;
    static constexpr ::std::uintptr_t kRva_IGGHFPBDCBK = 0xC040A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEAMJIEKBOL_TypeDefinitionIndex = 79120u;
#pragma pack(push, 1)
class JEAMJIEKBOL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentOptionConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC0408A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* BPLPBPMEODA(::RPG::GameCore::HipplenIncidentOptionConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAMJIEKBOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentOptionConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAMJIEKBOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HLAFINMGAMF = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentCommitOptionConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_HLAFINMGAMF { static constexpr ::std::uintptr_t rva = 0xC0409D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLAFINMGAMF"; using Fn = Fn_HLAFINMGAMF; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* HLAFINMGAMF(::RPG::GameCore::HipplenIncidentCommitOptionConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAMJIEKBOL_HLAFINMGAMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentCommitOptionConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAMJIEKBOL_HLAFINMGAMF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IGGHFPBDCBK = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentRandomOptionConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook_IGGHFPBDCBK { static constexpr ::std::uintptr_t rva = 0xC040A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGHFPBDCBK"; using Fn = Fn_IGGHFPBDCBK; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* IGGHFPBDCBK(::RPG::GameCore::HipplenIncidentRandomOptionConfig* a1, ::PKBOFOOJCGL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEAMJIEKBOL_IGGHFPBDCBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentOption* (*)(::RPG::GameCore::HipplenIncidentRandomOptionConfig*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEAMJIEKBOL_IGGHFPBDCBK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEAMJIEKBOL) == 0x10, "JEAMJIEKBOL size mismatch");
UNITYSDK_DIAG_POP

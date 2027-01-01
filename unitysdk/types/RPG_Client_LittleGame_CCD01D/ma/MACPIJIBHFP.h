#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/oe/OEIFBAOFJPM.h"

#define MACPIJIBHFP_FPMGCNEANEC_OFFSET UNITYSDK_OFFSET(0x1E934D10)
#define MACPIJIBHFP_GLFOKKHJELO_OFFSET UNITYSDK_OFFSET(0x1E934E00)
#define MACPIJIBHFP_IJIHKMMOLPE_OFFSET UNITYSDK_OFFSET(0x1E934F70)
#define MACPIJIBHFP_EPHIKGMGPMM_OFFSET UNITYSDK_OFFSET(0x1E9350F0)
#define MACPIJIBHFP_KMKFOOCNJEE_OFFSET UNITYSDK_OFFSET(0x1E935270)

namespace offsets {
struct MACPIJIBHFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FPMGCNEANEC = 0x1E934D10u;
    static constexpr ::std::uintptr_t kRva_GLFOKKHJELO = 0x1E934E00u;
    static constexpr ::std::uintptr_t kRva_IJIHKMMOLPE = 0x1E934F70u;
    static constexpr ::std::uintptr_t kRva_EPHIKGMGPMM = 0x1E9350F0u;
    static constexpr ::std::uintptr_t kRva_KMKFOOCNJEE = 0x1E935270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MACPIJIBHFP_TypeDefinitionIndex = 44390u;
#pragma pack(push, 1)
class MACPIJIBHFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FPMGCNEANEC = ::CMLCFCEKKLN* (*)(::DDFBIDHLOPI*, const ::MethodInfo*);
    struct Hook_FPMGCNEANEC { static constexpr ::std::uintptr_t rva = 0x1E934D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPMGCNEANEC"; using Fn = Fn_FPMGCNEANEC; };
    static ::CMLCFCEKKLN* FPMGCNEANEC(::DDFBIDHLOPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPIJIBHFP_FPMGCNEANEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CMLCFCEKKLN* (*)(::DDFBIDHLOPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPIJIBHFP_FPMGCNEANEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GLFOKKHJELO = ::System::Boolean (*)(::DDFBIDHLOPI*, const ::MethodInfo*);
    struct Hook_GLFOKKHJELO { static constexpr ::std::uintptr_t rva = 0x1E934E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLFOKKHJELO"; using Fn = Fn_GLFOKKHJELO; };
    static ::System::Boolean GLFOKKHJELO(::DDFBIDHLOPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPIJIBHFP_GLFOKKHJELO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DDFBIDHLOPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPIJIBHFP_GLFOKKHJELO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IJIHKMMOLPE = ::System::Void (*)(::DDFBIDHLOPI*, ::RPG::GameCore::FiveDimLeverSwitchConfig*, ::OEIFBAOFJPM, const ::MethodInfo*);
    struct Hook_IJIHKMMOLPE { static constexpr ::std::uintptr_t rva = 0x1E934F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJIHKMMOLPE"; using Fn = Fn_IJIHKMMOLPE; };
    static ::System::Void IJIHKMMOLPE(::DDFBIDHLOPI* a1, ::RPG::GameCore::FiveDimLeverSwitchConfig* a2, ::OEIFBAOFJPM a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPIJIBHFP_IJIHKMMOLPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DDFBIDHLOPI*, ::RPG::GameCore::FiveDimLeverSwitchConfig*, ::OEIFBAOFJPM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPIJIBHFP_IJIHKMMOLPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EPHIKGMGPMM = ::System::Void (*)(::DDFBIDHLOPI*, ::RPG::GameCore::FiveDimLeverSwitchConfig*, ::OEIFBAOFJPM, const ::MethodInfo*);
    struct Hook_EPHIKGMGPMM { static constexpr ::std::uintptr_t rva = 0x1E9350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHIKGMGPMM"; using Fn = Fn_EPHIKGMGPMM; };
    static ::System::Void EPHIKGMGPMM(::DDFBIDHLOPI* a1, ::RPG::GameCore::FiveDimLeverSwitchConfig* a2, ::OEIFBAOFJPM a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPIJIBHFP_EPHIKGMGPMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DDFBIDHLOPI*, ::RPG::GameCore::FiveDimLeverSwitchConfig*, ::OEIFBAOFJPM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPIJIBHFP_EPHIKGMGPMM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KMKFOOCNJEE = ::System::Void (*)(::DDFBIDHLOPI*, const ::MethodInfo*);
    struct Hook_KMKFOOCNJEE { static constexpr ::std::uintptr_t rva = 0x1E935270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMKFOOCNJEE"; using Fn = Fn_KMKFOOCNJEE; };
    static ::System::Void KMKFOOCNJEE(::DDFBIDHLOPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MACPIJIBHFP_KMKFOOCNJEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::DDFBIDHLOPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MACPIJIBHFP_KMKFOOCNJEE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MACPIJIBHFP) == 0x10, "MACPIJIBHFP size mismatch");
UNITYSDK_DIAG_POP

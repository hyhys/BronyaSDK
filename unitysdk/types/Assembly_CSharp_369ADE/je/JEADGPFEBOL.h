#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JEADGPFEBOL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC03C2B0)
#define JEADGPFEBOL_MCOEJCBNOJM_OFFSET UNITYSDK_OFFSET(0xC03BF80)
#define JEADGPFEBOL_FHKABLBOMBF_OFFSET UNITYSDK_OFFSET(0xC03C000)
#define JEADGPFEBOL_CFFDCFEHJMC_OFFSET UNITYSDK_OFFSET(0xC03C100)
#define JEADGPFEBOL_LEPOJDCMAMN_OFFSET UNITYSDK_OFFSET(0xC03C200)

namespace offsets {
struct JEADGPFEBOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56742u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GLPMBHGPMNO = 0x78A10u;
    static constexpr ::std::uint32_t kStatic_JAFCIONPLCI = 0x78A18u;
    static constexpr ::std::uint32_t kStatic_NPKGLMNBMOA = 0x16790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC03C2B0u;
    static constexpr ::std::uintptr_t kRva_MCOEJCBNOJM = 0xC03BF80u;
    static constexpr ::std::uintptr_t kRva_FHKABLBOMBF = 0xC03C000u;
    static constexpr ::std::uintptr_t kRva_CFFDCFEHJMC = 0xC03C100u;
    static constexpr ::std::uintptr_t kRva_LEPOJDCMAMN = 0xC03C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEADGPFEBOL_TypeDefinitionIndex = 56742u;
#pragma pack(push, 1)
class JEADGPFEBOL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::FixPoint>** StaticGet_GLPMBHGPMNO() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>**>(::Il2CppClass::GetStaticFieldFromIndex(JEADGPFEBOL_TypeDefinitionIndex, 0x78A10u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::FixPoint>** StaticGet_JAFCIONPLCI() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>**>(::Il2CppClass::GetStaticFieldFromIndex(JEADGPFEBOL_TypeDefinitionIndex, 0x78A18u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_NPKGLMNBMOA() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(JEADGPFEBOL_TypeDefinitionIndex, 0x16790u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC03C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEADGPFEBOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEADGPFEBOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MCOEJCBNOJM = ::RPG::GameCore::CharacterNatureType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MCOEJCBNOJM { static constexpr ::std::uintptr_t rva = 0xC03BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOEJCBNOJM"; using Fn = Fn_MCOEJCBNOJM; };
    static ::RPG::GameCore::CharacterNatureType MCOEJCBNOJM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEADGPFEBOL_MCOEJCBNOJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterNatureType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEADGPFEBOL_MCOEJCBNOJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHKABLBOMBF = ::System::Boolean (*)(::RPG::GameCore::CharacterNatureType, ::RPG::GameCore::CharacterNatureType, const ::MethodInfo*);
    struct Hook_FHKABLBOMBF { static constexpr ::std::uintptr_t rva = 0xC03C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHKABLBOMBF"; using Fn = Fn_FHKABLBOMBF; };
    static ::System::Boolean FHKABLBOMBF(::RPG::GameCore::CharacterNatureType a1, ::RPG::GameCore::CharacterNatureType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEADGPFEBOL_FHKABLBOMBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CharacterNatureType, ::RPG::GameCore::CharacterNatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEADGPFEBOL_FHKABLBOMBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CFFDCFEHJMC = ::System::Boolean (*)(::RPG::GameCore::CharacterNatureType, ::RPG::GameCore::CharacterNatureType, const ::MethodInfo*);
    struct Hook_CFFDCFEHJMC { static constexpr ::std::uintptr_t rva = 0xC03C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFDCFEHJMC"; using Fn = Fn_CFFDCFEHJMC; };
    static ::System::Boolean CFFDCFEHJMC(::RPG::GameCore::CharacterNatureType a1, ::RPG::GameCore::CharacterNatureType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEADGPFEBOL_CFFDCFEHJMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CharacterNatureType, ::RPG::GameCore::CharacterNatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEADGPFEBOL_CFFDCFEHJMC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LEPOJDCMAMN = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::CharacterNatureType, ::RPG::GameCore::CharacterNatureType, const ::MethodInfo*);
    struct Hook_LEPOJDCMAMN { static constexpr ::std::uintptr_t rva = 0xC03C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEPOJDCMAMN"; using Fn = Fn_LEPOJDCMAMN; };
    static ::RPG::GameCore::FixPoint LEPOJDCMAMN(::RPG::GameCore::CharacterNatureType a1, ::RPG::GameCore::CharacterNatureType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEADGPFEBOL_LEPOJDCMAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::CharacterNatureType, ::RPG::GameCore::CharacterNatureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEADGPFEBOL_LEPOJDCMAMN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEADGPFEBOL) == 0x10, "JEADGPFEBOL size mismatch");
UNITYSDK_DIAG_POP

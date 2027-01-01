#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDAMICBNNNF_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xF87AC20)
#define DDAMICBNNNF_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0xF87AE10)
#define DDAMICBNNNF_CMFEGAGLPGM_OFFSET UNITYSDK_OFFSET(0xF87AE60)
#define DDAMICBNNNF_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xF87AEB0)

namespace offsets {
struct DDAMICBNNNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IGHAHBNLIJA = 0x24DB0u;
    static constexpr ::std::uint32_t kStatic_GMIOIPNILMI = 0x24DB8u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xF87AC20u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0xF87AE10u;
    static constexpr ::std::uintptr_t kRva_CMFEGAGLPGM = 0xF87AE60u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xF87AEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDAMICBNNNF_TypeDefinitionIndex = 76653u;
#pragma pack(push, 1)
class DDAMICBNNNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::AdventureCharacterFloatingTemplateConfigs** StaticGet_IGHAHBNLIJA() noexcept {
        return reinterpret_cast<::RPG::GameCore::AdventureCharacterFloatingTemplateConfigs**>(::Il2CppClass::GetStaticFieldFromIndex(DDAMICBNNNF_TypeDefinitionIndex, 0x24DB0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureCharacterFloatingTemplateConfig*>** StaticGet_GMIOIPNILMI() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::AdventureCharacterFloatingTemplateConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(DDAMICBNNNF_TypeDefinitionIndex, 0x24DB8u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xF87AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDAMICBNNNF_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDAMICBNNNF_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0xF87AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDAMICBNNNF_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDAMICBNNNF_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CMFEGAGLPGM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CMFEGAGLPGM { static constexpr ::std::uintptr_t rva = 0xF87AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFEGAGLPGM"; using Fn = Fn_CMFEGAGLPGM; };
    static ::System::Void CMFEGAGLPGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDAMICBNNNF_CMFEGAGLPGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDAMICBNNNF_CMFEGAGLPGM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::AdventureCharacterFloatingTemplateConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xF87AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::RPG::GameCore::AdventureCharacterFloatingTemplateConfig* FLFLCMEJEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDAMICBNNNF_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterFloatingTemplateConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDAMICBNNNF_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDAMICBNNNF) == 0x10, "DDAMICBNNNF size mismatch");
UNITYSDK_DIAG_POP

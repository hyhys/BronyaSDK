#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIJDOMOGHNF_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xD3AEA10)
#define PIJDOMOGHNF_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0xD3AEA90)
#define PIJDOMOGHNF_CMFEGAGLPGM_OFFSET UNITYSDK_OFFSET(0xD3AEAE0)
#define PIJDOMOGHNF_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xD3AEB90)

namespace offsets {
struct PIJDOMOGHNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IGHAHBNLIJA = 0x78C50u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xD3AEA10u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0xD3AEA90u;
    static constexpr ::std::uintptr_t kRva_CMFEGAGLPGM = 0xD3AEAE0u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xD3AEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIJDOMOGHNF_TypeDefinitionIndex = 76648u;
#pragma pack(push, 1)
class PIJDOMOGHNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::CharacterReplaceMaterialVariantConfig** StaticGet_IGHAHBNLIJA() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterReplaceMaterialVariantConfig**>(::Il2CppClass::GetStaticFieldFromIndex(PIJDOMOGHNF_TypeDefinitionIndex, 0x78C50u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xD3AEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJDOMOGHNF_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJDOMOGHNF_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0xD3AEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJDOMOGHNF_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJDOMOGHNF_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CMFEGAGLPGM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CMFEGAGLPGM { static constexpr ::std::uintptr_t rva = 0xD3AEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFEGAGLPGM"; using Fn = Fn_CMFEGAGLPGM; };
    static ::System::Void CMFEGAGLPGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJDOMOGHNF_CMFEGAGLPGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJDOMOGHNF_CMFEGAGLPGM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::CharacterReplaceMaterialVariant* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xD3AEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::RPG::GameCore::CharacterReplaceMaterialVariant* FLFLCMEJEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIJDOMOGHNF_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterReplaceMaterialVariant* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIJDOMOGHNF_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIJDOMOGHNF) == 0x10, "PIJDOMOGHNF size mismatch");
UNITYSDK_DIAG_POP

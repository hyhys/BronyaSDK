#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGKBGCOJALC_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xC960580)
#define MGKBGCOJALC_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0xC960600)
#define MGKBGCOJALC_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xC960650)

namespace offsets {
struct MGKBGCOJALC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IGHAHBNLIJA = 0x78590u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xC960580u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0xC960600u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xC960650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGKBGCOJALC_TypeDefinitionIndex = 76645u;
#pragma pack(push, 1)
class MGKBGCOJALC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::CharacterFaceExpressionMappingConfig** StaticGet_IGHAHBNLIJA() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterFaceExpressionMappingConfig**>(::Il2CppClass::GetStaticFieldFromIndex(MGKBGCOJALC_TypeDefinitionIndex, 0x78590u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xC960580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKBGCOJALC_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKBGCOJALC_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0xC960600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKBGCOJALC_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKBGCOJALC_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::CharacterFaceExpressionConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xC960650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::RPG::GameCore::CharacterFaceExpressionConfig* FLFLCMEJEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKBGCOJALC_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterFaceExpressionConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKBGCOJALC_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGKBGCOJALC) == 0x10, "MGKBGCOJALC size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHDKJEOKMBI_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x103936F0)
#define DHDKJEOKMBI_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0x10393770)
#define DHDKJEOKMBI_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0x103937C0)

namespace offsets {
struct DHDKJEOKMBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IGHAHBNLIJA = 0x35040u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x103936F0u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0x10393770u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0x103937C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHDKJEOKMBI_TypeDefinitionIndex = 76643u;
#pragma pack(push, 1)
class DHDKJEOKMBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::CharacterEyeBloomMappingConfig** StaticGet_IGHAHBNLIJA() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterEyeBloomMappingConfig**>(::Il2CppClass::GetStaticFieldFromIndex(DHDKJEOKMBI_TypeDefinitionIndex, 0x35040u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x103936F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDKJEOKMBI_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDKJEOKMBI_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0x10393770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDKJEOKMBI_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDKJEOKMBI_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::CharacterEyeBloomConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0x103937C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::RPG::GameCore::CharacterEyeBloomConfig* FLFLCMEJEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHDKJEOKMBI_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterEyeBloomConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHDKJEOKMBI_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHDKJEOKMBI) == 0x10, "DHDKJEOKMBI size mismatch");
UNITYSDK_DIAG_POP

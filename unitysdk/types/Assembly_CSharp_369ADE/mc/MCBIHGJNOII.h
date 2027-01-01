#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCBIHGJNOII_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xC89C9C0)
#define MCBIHGJNOII_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0xC89CB90)
#define MCBIHGJNOII_LLKNHOGPEAH_OFFSET UNITYSDK_OFFSET(0xC89CC30)

namespace offsets {
struct MCBIHGJNOII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76652u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KNLDGAEEMCH = 0x778C0u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xC89C9C0u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0xC89CB90u;
    static constexpr ::std::uintptr_t kRva_LLKNHOGPEAH = 0xC89CC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCBIHGJNOII_TypeDefinitionIndex = 76652u;
#pragma pack(push, 1)
class MCBIHGJNOII : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::NPCAppearancePreset*>** StaticGet_KNLDGAEEMCH() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::NPCAppearancePreset*>**>(::Il2CppClass::GetStaticFieldFromIndex(MCBIHGJNOII_TypeDefinitionIndex, 0x778C0u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xC89C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBIHGJNOII_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBIHGJNOII_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0xC89CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBIHGJNOII_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBIHGJNOII_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LLKNHOGPEAH = ::RPG::GameCore::NPCAppearancePreset* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LLKNHOGPEAH { static constexpr ::std::uintptr_t rva = 0xC89CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLKNHOGPEAH"; using Fn = Fn_LLKNHOGPEAH; };
    static ::RPG::GameCore::NPCAppearancePreset* LLKNHOGPEAH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBIHGJNOII_LLKNHOGPEAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NPCAppearancePreset* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBIHGJNOII_LLKNHOGPEAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCBIHGJNOII) == 0x10, "MCBIHGJNOII size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDFBEIDIPJF_CCTOR_OFFSET UNITYSDK_OFFSET(0x17112980)
#define FDFBEIDIPJF_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0x171123E0)
#define FDFBEIDIPJF_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0x17112420)
#define FDFBEIDIPJF_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0x171124E0)
#define FDFBEIDIPJF_EPKJNIPJJDL_OFFSET UNITYSDK_OFFSET(0x171127B0)

namespace offsets {
struct FDFBEIDIPJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76647u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_APBJIFNJEEA = 0x23F40u;
    static constexpr ::std::uint32_t kStatic_JOJNHBFJNNH = 0x23F48u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17112980u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0x171123E0u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0x17112420u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0x171124E0u;
    static constexpr ::std::uintptr_t kRva_EPKJNIPJJDL = 0x171127B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDFBEIDIPJF_TypeDefinitionIndex = 76647u;
#pragma pack(push, 1)
class FDFBEIDIPJF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::CharacterReplaceMaterialConfig** StaticGet_APBJIFNJEEA() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterReplaceMaterialConfig**>(::Il2CppClass::GetStaticFieldFromIndex(FDFBEIDIPJF_TypeDefinitionIndex, 0x23F40u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CharacterReplaceMaterialConfig*>** StaticGet_JOJNHBFJNNH() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::CharacterReplaceMaterialConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(FDFBEIDIPJF_TypeDefinitionIndex, 0x23F48u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17112980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFBEIDIPJF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFBEIDIPJF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0x171123E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFBEIDIPJF_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFBEIDIPJF_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0x17112420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFBEIDIPJF_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFBEIDIPJF_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::CharacterReplaceMaterialRenderList* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0x171124E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::RPG::GameCore::CharacterReplaceMaterialRenderList* FLFLCMEJEPM(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFBEIDIPJF_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterReplaceMaterialRenderList* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFBEIDIPJF_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EPKJNIPJJDL = ::RPG::GameCore::CharacterReplaceMaterialOriginProperty* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EPKJNIPJJDL { static constexpr ::std::uintptr_t rva = 0x171127B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKJNIPJJDL"; using Fn = Fn_EPKJNIPJJDL; };
    static ::RPG::GameCore::CharacterReplaceMaterialOriginProperty* EPKJNIPJJDL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDFBEIDIPJF_EPKJNIPJJDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterReplaceMaterialOriginProperty* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDFBEIDIPJF_EPKJNIPJJDL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDFBEIDIPJF) == 0x10, "FDFBEIDIPJF size mismatch");
UNITYSDK_DIAG_POP

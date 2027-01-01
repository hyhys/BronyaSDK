#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LLHOJONPAPM_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xC7770F0)
#define LLHOJONPAPM_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0xC7772B0)
#define LLHOJONPAPM_MLEGKIDDPAJ_OFFSET UNITYSDK_OFFSET(0xC777300)
#define LLHOJONPAPM_FMHKLHAKMKO_OFFSET UNITYSDK_OFFSET(0xC7773E0)

namespace offsets {
struct LLHOJONPAPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NIHIACHKEDD = 0x6E480u;
    static constexpr ::std::uint32_t kStatic_IGHAHBNLIJA = 0x6E488u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xC7770F0u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0xC7772B0u;
    static constexpr ::std::uintptr_t kRva_MLEGKIDDPAJ = 0xC777300u;
    static constexpr ::std::uintptr_t kRva_FMHKLHAKMKO = 0xC7773E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLHOJONPAPM_TypeDefinitionIndex = 76654u;
#pragma pack(push, 1)
class LLHOJONPAPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::PropDynamicResConfigItem*>** StaticGet_NIHIACHKEDD() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::PropDynamicResConfigItem*>**>(::Il2CppClass::GetStaticFieldFromIndex(LLHOJONPAPM_TypeDefinitionIndex, 0x6E480u));
    }
    [[nodiscard]] static ::RPG::GameCore::PropDynamicResConfig** StaticGet_IGHAHBNLIJA() noexcept {
        return reinterpret_cast<::RPG::GameCore::PropDynamicResConfig**>(::Il2CppClass::GetStaticFieldFromIndex(LLHOJONPAPM_TypeDefinitionIndex, 0x6E488u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xC7770F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHOJONPAPM_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHOJONPAPM_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0xC7772B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHOJONPAPM_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHOJONPAPM_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MLEGKIDDPAJ = ::RPG::GameCore::PropDynamicResConfigItem* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MLEGKIDDPAJ { static constexpr ::std::uintptr_t rva = 0xC777300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLEGKIDDPAJ"; using Fn = Fn_MLEGKIDDPAJ; };
    static ::RPG::GameCore::PropDynamicResConfigItem* MLEGKIDDPAJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHOJONPAPM_MLEGKIDDPAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropDynamicResConfigItem* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHOJONPAPM_MLEGKIDDPAJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMHKLHAKMKO = ::RPG::GameCore::PropDynamicResConfig* (*)(const ::MethodInfo*);
    struct Hook_FMHKLHAKMKO { static constexpr ::std::uintptr_t rva = 0xC7773E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHKLHAKMKO"; using Fn = Fn_FMHKLHAKMKO; };
    static ::RPG::GameCore::PropDynamicResConfig* FMHKLHAKMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLHOJONPAPM_FMHKLHAKMKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropDynamicResConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLHOJONPAPM_FMHKLHAKMKO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLHOJONPAPM) == 0x10, "LLHOJONPAPM size mismatch");
UNITYSDK_DIAG_POP

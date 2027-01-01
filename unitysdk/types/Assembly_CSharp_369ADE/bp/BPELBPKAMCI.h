#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPELBPKAMCI_HCFINLKPIHL_OFFSET UNITYSDK_OFFSET(0xD159E80)
#define BPELBPKAMCI_IGBFHCJEHNK_OFFSET UNITYSDK_OFFSET(0xD159F00)
#define BPELBPKAMCI_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xD159F50)

namespace offsets {
struct BPELBPKAMCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76655u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JLCDNGKHHPJ = 0x6C320u;
    static constexpr ::std::uintptr_t kRva_HCFINLKPIHL = 0xD159E80u;
    static constexpr ::std::uintptr_t kRva_IGBFHCJEHNK = 0xD159F00u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xD159F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPELBPKAMCI_TypeDefinitionIndex = 76655u;
#pragma pack(push, 1)
class BPELBPKAMCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::RuanMadeCakeFeatureMap** StaticGet_JLCDNGKHHPJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::RuanMadeCakeFeatureMap**>(::Il2CppClass::GetStaticFieldFromIndex(BPELBPKAMCI_TypeDefinitionIndex, 0x6C320u));
    }
    using Fn_HCFINLKPIHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HCFINLKPIHL { static constexpr ::std::uintptr_t rva = 0xD159E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCFINLKPIHL"; using Fn = Fn_HCFINLKPIHL; };
    static ::System::Void HCFINLKPIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPELBPKAMCI_HCFINLKPIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPELBPKAMCI_HCFINLKPIHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGBFHCJEHNK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IGBFHCJEHNK { static constexpr ::std::uintptr_t rva = 0xD159F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBFHCJEHNK"; using Fn = Fn_IGBFHCJEHNK; };
    static ::System::Void IGBFHCJEHNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPELBPKAMCI_IGBFHCJEHNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPELBPKAMCI_IGBFHCJEHNK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::RPG::GameCore::RuanMadeCakeFeatureConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xD159F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::RPG::GameCore::RuanMadeCakeFeatureConfig* FLFLCMEJEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPELBPKAMCI_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuanMadeCakeFeatureConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPELBPKAMCI_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPELBPKAMCI) == 0x10, "BPELBPKAMCI size mismatch");
UNITYSDK_DIAG_POP

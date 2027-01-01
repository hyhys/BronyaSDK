#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECKANFHGNPP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1522EC60)
#define ECKANFHGNPP_BOKFHPNIIEO_OFFSET UNITYSDK_OFFSET(0x1522EBF0)

namespace offsets {
struct ECKANFHGNPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LDEAODNEGCG = 0x6AED0u;
    static constexpr ::std::uint32_t kStatic_OPJDJAIMMOG = 0x6AEE0u;
    static constexpr ::std::uint32_t kStatic_LEKFCCMACGM = 0x6AEF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1522EC60u;
    static constexpr ::std::uintptr_t kRva_BOKFHPNIIEO = 0x1522EBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECKANFHGNPP_TypeDefinitionIndex = 72492u;
#pragma pack(push, 1)
class ECKANFHGNPP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_LDEAODNEGCG() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(ECKANFHGNPP_TypeDefinitionIndex, 0x6AED0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableBoolProperty* StaticGet_OPJDJAIMMOG() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableBoolProperty*>(::Il2CppClass::GetStaticFieldFromIndex(ECKANFHGNPP_TypeDefinitionIndex, 0x6AEE0u));
    }
    [[nodiscard]] static ::UnityEngine::ConsoleVariableIntProperty* StaticGet_LEKFCCMACGM() noexcept {
        return reinterpret_cast<::UnityEngine::ConsoleVariableIntProperty*>(::Il2CppClass::GetStaticFieldFromIndex(ECKANFHGNPP_TypeDefinitionIndex, 0x6AEF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1522EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKANFHGNPP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKANFHGNPP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BOKFHPNIIEO = ::RPG::Client::EPedestrianV2InitialFillMode (*)(const ::MethodInfo*);
    struct Hook_BOKFHPNIIEO { static constexpr ::std::uintptr_t rva = 0x1522EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOKFHPNIIEO"; using Fn = Fn_BOKFHPNIIEO; };
    static ::RPG::Client::EPedestrianV2InitialFillMode BOKFHPNIIEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECKANFHGNPP_BOKFHPNIIEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2InitialFillMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECKANFHGNPP_BOKFHPNIIEO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECKANFHGNPP) == 0x10, "ECKANFHGNPP size mismatch");
UNITYSDK_DIAG_POP

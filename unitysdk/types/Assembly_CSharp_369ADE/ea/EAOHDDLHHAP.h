#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAOHDDLHHAP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x14B1CBE0)
#define EAOHDDLHHAP_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x14B1CE00)

namespace offsets {
struct EAOHDDLHHAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50928u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JOLBNAJKDEJ = 0x692D0u;
    static constexpr ::std::uint32_t kStatic_DLIMEMCMFHJ = 0x15110u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x14B1CBE0u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0x14B1CE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAOHDDLHHAP_TypeDefinitionIndex = 50928u;
#pragma pack(push, 1)
class EAOHDDLHHAP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Mesh** StaticGet_JOLBNAJKDEJ() noexcept {
        return reinterpret_cast<::UnityEngine::Mesh**>(::Il2CppClass::GetStaticFieldFromIndex(EAOHDDLHHAP_TypeDefinitionIndex, 0x692D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DLIMEMCMFHJ() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(EAOHDDLHHAP_TypeDefinitionIndex, 0x15110u));
    }
    using Fn_ACMKLFOMPFC = ::UnityEngine::Mesh* (*)(const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x14B1CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::UnityEngine::Mesh* ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOHDDLHHAP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOHDDLHHAP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0x14B1CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    static ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAOHDDLHHAP_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAOHDDLHHAP_BJMNKLGEMPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAOHDDLHHAP) == 0x10, "EAOHDDLHHAP size mismatch");
UNITYSDK_DIAG_POP

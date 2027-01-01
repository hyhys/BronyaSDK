#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPGLPOPHMBC_LPDILFOEMKE_OFFSET UNITYSDK_OFFSET(0xC57C970)
#define KPGLPOPHMBC_CKMHELNHGMF_OFFSET UNITYSDK_OFFSET(0xC57C9E0)
#define KPGLPOPHMBC_NLADOOHBMHD_OFFSET UNITYSDK_OFFSET(0xC57CA40)
#define KPGLPOPHMBC_PNAODHAHKKE_OFFSET UNITYSDK_OFFSET(0xC57CB20)
#define KPGLPOPHMBC_KDDHHHCPACP_OFFSET UNITYSDK_OFFSET(0xC57CCA0)

namespace offsets {
struct KPGLPOPHMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PBNHCEPGCAM = 0x4F110u;
    static constexpr ::std::uint32_t kStatic_KOBHDGPCPHB = 0x11CB0u;
    static constexpr ::std::uint32_t kStatic_AABOIJCDIGC = 0x11CB1u;
    static constexpr ::std::uintptr_t kRva_LPDILFOEMKE = 0xC57C970u;
    static constexpr ::std::uintptr_t kRva_CKMHELNHGMF = 0xC57C9E0u;
    static constexpr ::std::uintptr_t kRva_NLADOOHBMHD = 0xC57CA40u;
    static constexpr ::std::uintptr_t kRva_PNAODHAHKKE = 0xC57CB20u;
    static constexpr ::std::uintptr_t kRva_KDDHHHCPACP = 0xC57CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGLPOPHMBC_TypeDefinitionIndex = 50940u;
#pragma pack(push, 1)
class KPGLPOPHMBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Texture3D** StaticGet_PBNHCEPGCAM() noexcept {
        return reinterpret_cast<::UnityEngine::Texture3D**>(::Il2CppClass::GetStaticFieldFromIndex(KPGLPOPHMBC_TypeDefinitionIndex, 0x4F110u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_KOBHDGPCPHB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KPGLPOPHMBC_TypeDefinitionIndex, 0x11CB0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AABOIJCDIGC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(KPGLPOPHMBC_TypeDefinitionIndex, 0x11CB1u));
    }
    using Fn_LPDILFOEMKE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_LPDILFOEMKE { static constexpr ::std::uintptr_t rva = 0xC57C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPDILFOEMKE"; using Fn = Fn_LPDILFOEMKE; };
    static ::System::Boolean LPDILFOEMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLPOPHMBC_LPDILFOEMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLPOPHMBC_LPDILFOEMKE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CKMHELNHGMF = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CKMHELNHGMF { static constexpr ::std::uintptr_t rva = 0xC57C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKMHELNHGMF"; using Fn = Fn_CKMHELNHGMF; };
    static ::System::Boolean CKMHELNHGMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLPOPHMBC_CKMHELNHGMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLPOPHMBC_CKMHELNHGMF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NLADOOHBMHD = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_NLADOOHBMHD { static constexpr ::std::uintptr_t rva = 0xC57CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLADOOHBMHD"; using Fn = Fn_NLADOOHBMHD; };
    static ::System::String* NLADOOHBMHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLPOPHMBC_NLADOOHBMHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLPOPHMBC_NLADOOHBMHD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PNAODHAHKKE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PNAODHAHKKE { static constexpr ::std::uintptr_t rva = 0xC57CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNAODHAHKKE"; using Fn = Fn_PNAODHAHKKE; };
    static ::System::Void PNAODHAHKKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLPOPHMBC_PNAODHAHKKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLPOPHMBC_PNAODHAHKKE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KDDHHHCPACP = ::UnityEngine::Texture3D* (*)(::UnityEngine::TextAsset*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KDDHHHCPACP { static constexpr ::std::uintptr_t rva = 0xC57CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDDHHHCPACP"; using Fn = Fn_KDDHHHCPACP; };
    static ::UnityEngine::Texture3D* KDDHHHCPACP(::UnityEngine::TextAsset* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLPOPHMBC_KDDHHHCPACP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture3D* (*)(::UnityEngine::TextAsset*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLPOPHMBC_KDDHHHCPACP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGLPOPHMBC) == 0x10, "KPGLPOPHMBC size mismatch");
UNITYSDK_DIAG_POP

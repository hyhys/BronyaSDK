#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCCHGILFKPE_GET_ACTIVECASE_OFFSET UNITYSDK_OFFSET(0x170E6110)
#define FCCHGILFKPE_SET_ACTIVECASE_OFFSET UNITYSDK_OFFSET(0x170E6120)
#define FCCHGILFKPE_GET_ACTIVERESULT_OFFSET UNITYSDK_OFFSET(0x170E6130)
#define FCCHGILFKPE_SET_ACTIVERESULT_OFFSET UNITYSDK_OFFSET(0x170E6140)
#define FCCHGILFKPE_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x170E6150)
#define FCCHGILFKPE_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x170E61B0)
#define FCCHGILFKPE_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x170E6480)
#define FCCHGILFKPE_PBNODIGLHFB_OFFSET UNITYSDK_OFFSET(0x170E64D0)
#define FCCHGILFKPE_PEKHJMGAMKM_OFFSET UNITYSDK_OFFSET(0x170E65A0)
#define FCCHGILFKPE_EDLFNIBCCAI_OFFSET UNITYSDK_OFFSET(0x170E6870)

namespace offsets {
struct FCCHGILFKPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ActiveCase_k_u_BackingField = 0x20180u;
    static constexpr ::std::uint32_t kStatic_m_ActiveResult_k_u_BackingField = 0x20188u;
    static constexpr ::std::uintptr_t kRva_get_ActiveCase = 0x170E6110u;
    static constexpr ::std::uintptr_t kRva_set_ActiveCase = 0x170E6120u;
    static constexpr ::std::uintptr_t kRva_get_ActiveResult = 0x170E6130u;
    static constexpr ::std::uintptr_t kRva_set_ActiveResult = 0x170E6140u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0x170E6150u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x170E61B0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x170E6480u;
    static constexpr ::std::uintptr_t kRva_PBNODIGLHFB = 0x170E64D0u;
    static constexpr ::std::uintptr_t kRva_PEKHJMGAMKM = 0x170E65A0u;
    static constexpr ::std::uintptr_t kRva_EDLFNIBCCAI = 0x170E6870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCCHGILFKPE_TypeDefinitionIndex = 77126u;
#pragma pack(push, 1)
class FCCHGILFKPE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::FCCHGILFKPE__u_u_c_u_DisplayClass13_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData** StaticGet_m_ActiveCase_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData**>(::Il2CppClass::GetStaticFieldFromIndex(FCCHGILFKPE_TypeDefinitionIndex, 0x20180u));
    }
    [[nodiscard]] static ::RPG::Client::OpenWorld::PVSRuntimeReplayResultData** StaticGet_m_ActiveResult_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::OpenWorld::PVSRuntimeReplayResultData**>(::Il2CppClass::GetStaticFieldFromIndex(FCCHGILFKPE_TypeDefinitionIndex, 0x20188u));
    }
    using Fn_get_ActiveCase = ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* (*)(const ::MethodInfo*);
    struct Hook_get_ActiveCase { static constexpr ::std::uintptr_t rva = 0x170E6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveCase"; using Fn = Fn_get_ActiveCase; };
    static ::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* get_ActiveCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_GET_ACTIVECASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_GET_ACTIVECASE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ActiveCase = ::System::Void (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData*, const ::MethodInfo*);
    struct Hook_set_ActiveCase { static constexpr ::std::uintptr_t rva = 0x170E6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveCase"; using Fn = Fn_set_ActiveCase; };
    static ::System::Void set_ActiveCase(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_SET_ACTIVECASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_SET_ACTIVECASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ActiveResult = ::RPG::Client::OpenWorld::PVSRuntimeReplayResultData* (*)(const ::MethodInfo*);
    struct Hook_get_ActiveResult { static constexpr ::std::uintptr_t rva = 0x170E6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveResult"; using Fn = Fn_get_ActiveResult; };
    static ::RPG::Client::OpenWorld::PVSRuntimeReplayResultData* get_ActiveResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_GET_ACTIVERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::PVSRuntimeReplayResultData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_GET_ACTIVERESULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ActiveResult = ::System::Void (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayResultData*, const ::MethodInfo*);
    struct Hook_set_ActiveResult { static constexpr ::std::uintptr_t rva = 0x170E6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveResult"; using Fn = Fn_set_ActiveResult; };
    static ::System::Void set_ActiveResult(::RPG::Client::OpenWorld::PVSRuntimeReplayResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_SET_ACTIVERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_SET_ACTIVERESULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0x170E6150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    static ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_JKEONEEPIHH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData*, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x170E61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    static ::System::Void FHLALJENMHB(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::OpenWorld::PVSRuntimeReplayCaseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_FHLALJENMHB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x170E6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PBNODIGLHFB = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PBNODIGLHFB { static constexpr ::std::uintptr_t rva = 0x170E64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNODIGLHFB"; using Fn = Fn_PBNODIGLHFB; };
    static ::System::Boolean PBNODIGLHFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_PBNODIGLHFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_PBNODIGLHFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEKHJMGAMKM = ::System::Void (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_PEKHJMGAMKM { static constexpr ::std::uintptr_t rva = 0x170E65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKHJMGAMKM"; using Fn = Fn_PEKHJMGAMKM; };
    static ::System::Void PEKHJMGAMKM(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_PEKHJMGAMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_PEKHJMGAMKM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EDLFNIBCCAI = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDLFNIBCCAI { static constexpr ::std::uintptr_t rva = 0x170E6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDLFNIBCCAI"; using Fn = Fn_EDLFNIBCCAI; };
    static ::System::Void EDLFNIBCCAI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCHGILFKPE_EDLFNIBCCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCHGILFKPE_EDLFNIBCCAI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCCHGILFKPE) == 0x10, "FCCHGILFKPE size mismatch");
UNITYSDK_DIAG_POP

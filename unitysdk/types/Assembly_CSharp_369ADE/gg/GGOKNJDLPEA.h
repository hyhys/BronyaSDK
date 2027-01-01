#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define GGOKNJDLPEA_CTOR_OFFSET UNITYSDK_OFFSET(0x1749E590)
#define GGOKNJDLPEA_ACAIKBOEFFA_OFFSET UNITYSDK_OFFSET(0x1749E640)
#define GGOKNJDLPEA_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0x1749E690)
#define GGOKNJDLPEA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1749E870)
#define GGOKNJDLPEA_ONTICK_OFFSET UNITYSDK_OFFSET(0x1749EBB0)
#define GGOKNJDLPEA_ONEXITFINALSTEP_OFFSET UNITYSDK_OFFSET(0x1749F4B0)
#define GGOKNJDLPEA_GEEADEIKKIH_OFFSET UNITYSDK_OFFSET(0x1749F350)
#define GGOKNJDLPEA_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0x1749E7E0)

namespace offsets {
struct GGOKNJDLPEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75653u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGPDMFEDJEI = 0x198u;
    static constexpr ::std::size_t kField_DNBIKOHBBBI = 0x19Cu;
    static constexpr ::std::size_t kField_AANLLNPJMPE = 0x1A0u;
    static constexpr ::std::size_t kField_FFIGJKHKODC = 0x1A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749E590u;
    static constexpr ::std::uintptr_t kRva_ACAIKBOEFFA = 0x1749E640u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0x1749E690u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1749E870u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x1749EBB0u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_m_OnExitFinalStep = 0x1749F4B0u;
    static constexpr int kSlot_m_OnExitFinalStep = 39;
    static constexpr ::std::uintptr_t kRva_GEEADEIKKIH = 0x1749F350u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0x1749E7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGOKNJDLPEA_TypeDefinitionIndex = 75653u;
#pragma pack(push, 1)
class GGOKNJDLPEA : public ::RPG::Client::UIController {
public:
    ::System::Single EGPDMFEDJEI; // 0x198
    ::System::Boolean DNBIKOHBBBI; // 0x19C
    ::std::uint8_t _pad_0x19D[0x3];
    ::System::Single AANLLNPJMPE; // 0x1A0
    ::System::Int32 FFIGJKHKODC; // 0x1A4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACAIKBOEFFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACAIKBOEFFA { static constexpr ::std::uintptr_t rva = 0x1749E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAIKBOEFFA"; using Fn = Fn_ACAIKBOEFFA; };
    ::System::Void ACAIKBOEFFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_ACAIKBOEFFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_ACAIKBOEFFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0x1749E690u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1749E870u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x1749EBB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_OnExitFinalStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitFinalStep { static constexpr ::std::uintptr_t rva = 0x1749F4B0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_OnExitFinalStep"; using Fn = Fn_m_OnExitFinalStep; };
    ::System::Void m_OnExitFinalStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_ONEXITFINALSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_ONEXITFINALSTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitFinalStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_GEEADEIKKIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEEADEIKKIH { static constexpr ::std::uintptr_t rva = 0x1749F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEEADEIKKIH"; using Fn = Fn_GEEADEIKKIH; };
    ::System::Void GEEADEIKKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_GEEADEIKKIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_GEEADEIKKIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::BCIEMOCBCCC* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0x1749E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::BCIEMOCBCCC* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGOKNJDLPEA_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIEMOCBCCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGOKNJDLPEA_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGOKNJDLPEA) == 0x1A8, "GGOKNJDLPEA size mismatch");
static_assert(offsetof(GGOKNJDLPEA, EGPDMFEDJEI) == 0x198, "GGOKNJDLPEA.EGPDMFEDJEI offset mismatch");
static_assert(offsetof(GGOKNJDLPEA, DNBIKOHBBBI) == 0x19C, "GGOKNJDLPEA.DNBIKOHBBBI offset mismatch");
static_assert(offsetof(GGOKNJDLPEA, AANLLNPJMPE) == 0x1A0, "GGOKNJDLPEA.AANLLNPJMPE offset mismatch");
static_assert(offsetof(GGOKNJDLPEA, FFIGJKHKODC) == 0x1A4, "GGOKNJDLPEA.FFIGJKHKODC offset mismatch");
UNITYSDK_DIAG_POP

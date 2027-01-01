#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_VALUEEVALUATORCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3C5D0)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3DB30)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD47B00)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_ICOKOCPAMND_OFFSET UNITYSDK_OFFSET(0x1FD47C30)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD48650)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD3E970)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FD488C0)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1FD48910)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FD48940)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FD48A30)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_FEIIDFFOICL_OFFSET_2 UNITYSDK_OFFSET(0x1FD48B20)
#define RPG_GAMECORE_VALUEEVALUATORCONFIG_DLDBLNNPHKE_OFFSET_2 UNITYSDK_OFFSET(0x1FD48BF0)

namespace RPG::GameCore {
namespace offsets {
struct ValueEvaluatorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25146u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::size_t kField_PostProcess = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3C5D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3DB30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD47B00u;
    static constexpr ::std::uintptr_t kRva_ICOKOCPAMND = 0x1FD47C30u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD48650u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD3E970u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FD488C0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1FD48910u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FD48940u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FD48A30u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL_2 = 0x1FD48B20u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE_2 = 0x1FD48BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueEvaluatorConfig_TypeDefinitionIndex = 25146u;
#pragma pack(push, 1)
class ValueEvaluatorConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* Weight; // 0x10
    ::Il2CppArray<::RPG::GameCore::ValuePostProcessConfig*>* PostProcess; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ValueEvaluatorConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ValueEvaluatorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ValueEvaluatorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ValueEvaluatorConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD47B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ValueEvaluatorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ValueEvaluatorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ICOKOCPAMND = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ValueEvaluatorConfig**, const ::MethodInfo*);
    struct Hook_ICOKOCPAMND { static constexpr ::std::uintptr_t rva = 0x1FD47C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICOKOCPAMND"; using Fn = Fn_ICOKOCPAMND; };
    static ::System::Void ICOKOCPAMND(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ValueEvaluatorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_ICOKOCPAMND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ValueEvaluatorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_ICOKOCPAMND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ValueEvaluatorConfig*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD48650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ValueEvaluatorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ValueEvaluatorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ValueEvaluatorConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD3E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ValueEvaluatorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ValueEvaluatorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::RPG::GameCore::ValueEvaluatorConfig* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FD488C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::RPG::GameCore::ValueEvaluatorConfig* BBNJCKPKPDN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_BBNJCKPKPDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ValueEvaluatorConfig* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::RPG::GameCore::ValueEvaluatorConfig* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1FD48910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::RPG::GameCore::ValueEvaluatorConfig* BBNJCKPKPDN_2(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_BBNJCKPKPDN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ValueEvaluatorConfig* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FD48940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::RPG::GameCore::ValueEvaluatorConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FD48A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::RPG::GameCore::ValueEvaluatorConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL_2 = ::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL_2 { static constexpr ::std::uintptr_t rva = 0x1FD48B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL_2; };
    static ::System::Boolean FEIIDFFOICL_2(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_FEIIDFFOICL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_FEIIDFFOICL_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE_2 = ::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE_2 { static constexpr ::std::uintptr_t rva = 0x1FD48BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE_2; };
    static ::System::Boolean DLDBLNNPHKE_2(::RPG::GameCore::ValueEvaluatorConfig* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VALUEEVALUATORCONFIG_DLDBLNNPHKE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ValueEvaluatorConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VALUEEVALUATORCONFIG_DLDBLNNPHKE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueEvaluatorConfig) == 0x20, "ValueEvaluatorConfig size mismatch");
static_assert(offsetof(ValueEvaluatorConfig, Weight) == 0x10, "ValueEvaluatorConfig.Weight offset mismatch");
static_assert(offsetof(ValueEvaluatorConfig, PostProcess) == 0x18, "ValueEvaluatorConfig.PostProcess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

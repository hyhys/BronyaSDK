#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_TARGETSEQOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCBC6D0)
#define RPG_GAMECORE_TARGETSEQOPERATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC7850)
#define RPG_GAMECORE_TARGETSEQOPERATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCC7890)
#define RPG_GAMECORE_TARGETSEQOPERATION_ICOKOCPAMND_OFFSET UNITYSDK_OFFSET(0x1FCC78F0)
#define RPG_GAMECORE_TARGETSEQOPERATION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCC7950)
#define RPG_GAMECORE_TARGETSEQOPERATION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCC7960)

namespace RPG::GameCore {
namespace offsets {
struct TargetSeqOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24848u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCBC6D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCC7850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCC7890u;
    static constexpr ::std::uintptr_t kRva_ICOKOCPAMND = 0x1FCC78F0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCC7950u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCC7960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetSeqOperation_TypeDefinitionIndex = 24848u;
#pragma pack(push, 1)
class TargetSeqOperation : public ::RPG::GameCore::JsonConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCBC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSEQOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSEQOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCC7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSeqOperation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSEQOPERATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSEQOPERATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSeqOperation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCC7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSeqOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSEQOPERATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSeqOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSEQOPERATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ICOKOCPAMND = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*);
    struct Hook_ICOKOCPAMND { static constexpr ::std::uintptr_t rva = 0x1FCC78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICOKOCPAMND"; using Fn = Fn_ICOKOCPAMND; };
    static ::System::Void ICOKOCPAMND(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSeqOperation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSEQOPERATION_ICOKOCPAMND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSEQOPERATION_ICOKOCPAMND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCC7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSeqOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSEQOPERATION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSEQOPERATION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCC7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSeqOperation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSEQOPERATION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSeqOperation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSEQOPERATION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetSeqOperation) == 0x10, "TargetSeqOperation size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/va/ValueEvaluatorConfig.h"

#define RPG_GAMECORE_VE_PREDICATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3D950)
#define RPG_GAMECORE_VE_PREDICATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3D920)
#define RPG_GAMECORE_VE_PREDICATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD3D960)
#define RPG_GAMECORE_VE_PREDICATE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FD3E410)
#define RPG_GAMECORE_VE_PREDICATE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FD3E440)

namespace RPG::GameCore {
namespace offsets {
struct VE_Predicate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25152u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Predicate = 0x20u;
    static constexpr ::std::size_t kField_TrueValue = 0x28u;
    static constexpr ::std::size_t kField_FalseValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3D950u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3D920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD3D960u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FD3E410u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FD3E440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VE_Predicate_TypeDefinitionIndex = 25152u;
#pragma pack(push, 1)
class VE_Predicate : public ::RPG::GameCore::ValueEvaluatorConfig {
public:
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x20
    ::RPG::GameCore::ValueEvaluatorConfig* TrueValue; // 0x28
    ::RPG::GameCore::ValueEvaluatorConfig* FalseValue; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_PREDICATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_PREDICATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_Predicate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_Predicate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_PREDICATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_Predicate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_PREDICATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_Predicate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD3D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VE_Predicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_PREDICATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VE_Predicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_PREDICATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_Predicate**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FD3E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_Predicate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_PREDICATE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_Predicate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_PREDICATE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_Predicate*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FD3E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::VE_Predicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VE_PREDICATE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::VE_Predicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VE_PREDICATE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VE_Predicate) == 0x38, "VE_Predicate size mismatch");
static_assert(offsetof(VE_Predicate, Predicate) == 0x20, "VE_Predicate.Predicate offset mismatch");
static_assert(offsetof(VE_Predicate, TrueValue) == 0x28, "VE_Predicate.TrueValue offset mismatch");
static_assert(offsetof(VE_Predicate, FalseValue) == 0x30, "VE_Predicate.FalseValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

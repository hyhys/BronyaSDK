#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_TARGETFETCHADVPROP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCB5EA0)
#define RPG_GAMECORE_TARGETFETCHADVPROP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCB5E70)
#define RPG_GAMECORE_TARGETFETCHADVPROP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCB5EB0)
#define RPG_GAMECORE_TARGETFETCHADVPROP_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCB60B0)
#define RPG_GAMECORE_TARGETFETCHADVPROP_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCB60E0)

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAdvProp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24979u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x10u;
    static constexpr ::std::size_t kField_MultiGroupFetch = 0x18u;
    static constexpr ::std::size_t kField_MultiGroupFetchByUniqueName = 0x20u;
    static constexpr ::std::size_t kField_MultiGroupFetchByPropKey = 0x28u;
    static constexpr ::std::size_t kField_FetchByPropKey = 0x30u;
    static constexpr ::std::uint32_t kStatic_AllowReturnNull = 0x3740u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCB5EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCB5E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCB5EB0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCB60B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCB60E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFetchAdvProp_TypeDefinitionIndex = 24979u;
#pragma pack(push, 1)
class TargetFetchAdvProp : public ::RPG::GameCore::TargetEvaluator {
public:
    ::System::Boolean TargetIsOwner; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::RPG::GameCore::FetchAdvPropData*>* MultiGroupFetch; // 0x18
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* MultiGroupFetchByUniqueName; // 0x20
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* MultiGroupFetchByPropKey; // 0x28
    ::RPG::GameCore::DynamicString* FetchByPropKey; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_AllowReturnNull() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TargetFetchAdvProp_TypeDefinitionIndex, 0x3740u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCB5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvProp**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCB5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvProp** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvProp**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvProp*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCB5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvProp**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCB60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvProp** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROP_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvProp**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROP_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvProp*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCB60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvProp* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROP_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvProp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROP_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFetchAdvProp) == 0x38, "TargetFetchAdvProp size mismatch");
static_assert(offsetof(TargetFetchAdvProp, TargetIsOwner) == 0x10, "TargetFetchAdvProp.TargetIsOwner offset mismatch");
static_assert(offsetof(TargetFetchAdvProp, MultiGroupFetch) == 0x18, "TargetFetchAdvProp.MultiGroupFetch offset mismatch");
static_assert(offsetof(TargetFetchAdvProp, MultiGroupFetchByUniqueName) == 0x20, "TargetFetchAdvProp.MultiGroupFetchByUniqueName offset mismatch");
static_assert(offsetof(TargetFetchAdvProp, MultiGroupFetchByPropKey) == 0x28, "TargetFetchAdvProp.MultiGroupFetchByPropKey offset mismatch");
static_assert(offsetof(TargetFetchAdvProp, FetchByPropKey) == 0x30, "TargetFetchAdvProp.FetchByPropKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

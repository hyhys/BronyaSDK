#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetFetchAdvPropFetchType.h"

#define RPG_GAMECORE_TARGETFETCHADVPROPEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9E880)
#define RPG_GAMECORE_TARGETFETCHADVPROPEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCB6690)
#define RPG_GAMECORE_TARGETFETCHADVPROPEX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCB66C0)
#define RPG_GAMECORE_TARGETFETCHADVPROPEX_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCB69B0)
#define RPG_GAMECORE_TARGETFETCHADVPROPEX_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCB69E0)
#define RPG_GAMECORE_TARGETFETCHADVPROPEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FCB7300)

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAdvPropEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24982u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FetchType = 0x10u;
    static constexpr ::std::size_t kField_SinglePropKey = 0x18u;
    static constexpr ::std::size_t kField_SinglePropID = 0x20u;
    static constexpr ::std::size_t kField_SingleUniqueName = 0x28u;
    static constexpr ::std::size_t kField_MultiPropKey = 0x30u;
    static constexpr ::std::size_t kField_MultiPropID = 0x38u;
    static constexpr ::std::size_t kField_MultiUniqueName = 0x40u;
    static constexpr ::std::size_t kField_PropGroup = 0x48u;
    static constexpr ::std::size_t kField_PropIDInOwnerGroup = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9E880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCB6690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCB66C0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCB69B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCB69E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FCB7300u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFetchAdvPropEx_TypeDefinitionIndex = 24982u;
#pragma pack(push, 1)
class TargetFetchAdvPropEx : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::TargetFetchAdvPropFetchType FetchType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::DynamicString* SinglePropKey; // 0x18
    ::RPG::GameCore::FetchAdvPropData* SinglePropID; // 0x20
    ::RPG::GameCore::DynamicString* SingleUniqueName; // 0x28
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* MultiPropKey; // 0x30
    ::Il2CppArray<::RPG::GameCore::FetchAdvPropData*>* MultiPropID; // 0x38
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* MultiUniqueName; // 0x40
    ::RPG::GameCore::DynamicFloat* PropGroup; // 0x48
    ::RPG::GameCore::DynamicFloat* PropIDInOwnerGroup; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROPEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROPEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvPropEx**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCB6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvPropEx** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROPEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvPropEx**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROPEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvPropEx*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCB66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvPropEx* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROPEX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvPropEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROPEX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvPropEx**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCB69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvPropEx** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROPEX_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvPropEx**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROPEX_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvPropEx*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCB69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvPropEx* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROPEX_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvPropEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROPEX_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FCB7300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVPROPEX_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVPROPEX_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFetchAdvPropEx) == 0x58, "TargetFetchAdvPropEx size mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, FetchType) == 0x10, "TargetFetchAdvPropEx.FetchType offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, SinglePropKey) == 0x18, "TargetFetchAdvPropEx.SinglePropKey offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, SinglePropID) == 0x20, "TargetFetchAdvPropEx.SinglePropID offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, SingleUniqueName) == 0x28, "TargetFetchAdvPropEx.SingleUniqueName offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, MultiPropKey) == 0x30, "TargetFetchAdvPropEx.MultiPropKey offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, MultiPropID) == 0x38, "TargetFetchAdvPropEx.MultiPropID offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, MultiUniqueName) == 0x40, "TargetFetchAdvPropEx.MultiUniqueName offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, PropGroup) == 0x48, "TargetFetchAdvPropEx.PropGroup offset mismatch");
static_assert(offsetof(TargetFetchAdvPropEx, PropIDInOwnerGroup) == 0x50, "TargetFetchAdvPropEx.PropIDInOwnerGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

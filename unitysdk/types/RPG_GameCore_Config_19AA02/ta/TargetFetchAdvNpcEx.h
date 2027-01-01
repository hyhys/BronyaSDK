#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetFetchAdvNpcFetchType.h"

#define RPG_GAMECORE_TARGETFETCHADVNPCEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCB5650)
#define RPG_GAMECORE_TARGETFETCHADVNPCEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCB5620)
#define RPG_GAMECORE_TARGETFETCHADVNPCEX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCB5660)
#define RPG_GAMECORE_TARGETFETCHADVNPCEX_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCB57F0)
#define RPG_GAMECORE_TARGETFETCHADVNPCEX_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCB5820)

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAdvNpcEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24984u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FetchType = 0x10u;
    static constexpr ::std::size_t kField_SingleNpcKey = 0x18u;
    static constexpr ::std::size_t kField_SingleNpcID = 0x20u;
    static constexpr ::std::size_t kField_SingleUniqueName = 0x28u;
    static constexpr ::std::size_t kField_NpcIDInOwnerGroup = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCB5650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCB5620u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCB5660u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCB57F0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCB5820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFetchAdvNpcEx_TypeDefinitionIndex = 24984u;
#pragma pack(push, 1)
class TargetFetchAdvNpcEx : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::TargetFetchAdvNpcFetchType FetchType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::DynamicString* SingleNpcKey; // 0x18
    ::RPG::GameCore::FetchAdvNPCDataEx* SingleNpcID; // 0x20
    ::RPG::GameCore::DynamicString* SingleUniqueName; // 0x28
    ::RPG::GameCore::DynamicFloat* NpcIDInOwnerGroup; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCB5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVNPCEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVNPCEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvNpcEx**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCB5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvNpcEx** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVNPCEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvNpcEx**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVNPCEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvNpcEx*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCB5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvNpcEx* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVNPCEX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvNpcEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVNPCEX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvNpcEx**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCB57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvNpcEx** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVNPCEX_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvNpcEx**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVNPCEX_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvNpcEx*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCB5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvNpcEx* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVNPCEX_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvNpcEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVNPCEX_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFetchAdvNpcEx) == 0x38, "TargetFetchAdvNpcEx size mismatch");
static_assert(offsetof(TargetFetchAdvNpcEx, FetchType) == 0x10, "TargetFetchAdvNpcEx.FetchType offset mismatch");
static_assert(offsetof(TargetFetchAdvNpcEx, SingleNpcKey) == 0x18, "TargetFetchAdvNpcEx.SingleNpcKey offset mismatch");
static_assert(offsetof(TargetFetchAdvNpcEx, SingleNpcID) == 0x20, "TargetFetchAdvNpcEx.SingleNpcID offset mismatch");
static_assert(offsetof(TargetFetchAdvNpcEx, SingleUniqueName) == 0x28, "TargetFetchAdvNpcEx.SingleUniqueName offset mismatch");
static_assert(offsetof(TargetFetchAdvNpcEx, NpcIDInOwnerGroup) == 0x30, "TargetFetchAdvNpcEx.NpcIDInOwnerGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

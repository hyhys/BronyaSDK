#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetFetchAdvMonsterFetchType.h"

#define RPG_GAMECORE_TARGETFETCHADVMONSTEREX_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCB4960)
#define RPG_GAMECORE_TARGETFETCHADVMONSTEREX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCB4910)
#define RPG_GAMECORE_TARGETFETCHADVMONSTEREX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCB4970)
#define RPG_GAMECORE_TARGETFETCHADVMONSTEREX_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCB4C20)
#define RPG_GAMECORE_TARGETFETCHADVMONSTEREX_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCB4C70)

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchAdvMonsterEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24995u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FetchType = 0x10u;
    static constexpr ::std::size_t kField_SingleMonsterKey = 0x18u;
    static constexpr ::std::size_t kField_SingleMonsterID = 0x20u;
    static constexpr ::std::size_t kField_SingleMonsterIDInOwnerGroup = 0x28u;
    static constexpr ::std::size_t kField_MultiMonsterKey = 0x30u;
    static constexpr ::std::size_t kField_MultiMonsterID = 0x38u;
    static constexpr ::std::size_t kField_MultiMonsterOwnerGroup = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCB4960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCB4910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCB4970u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCB4C20u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCB4C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFetchAdvMonsterEx_TypeDefinitionIndex = 24995u;
#pragma pack(push, 1)
class TargetFetchAdvMonsterEx : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::TargetFetchAdvMonsterFetchType FetchType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::DynamicString* SingleMonsterKey; // 0x18
    ::RPG::GameCore::FetchAdvMonsterData* SingleMonsterID; // 0x20
    ::RPG::GameCore::DynamicFloat* SingleMonsterIDInOwnerGroup; // 0x28
    ::Il2CppArray<::RPG::GameCore::DynamicString*>* MultiMonsterKey; // 0x30
    ::Il2CppArray<::RPG::GameCore::FetchAdvMonsterData*>* MultiMonsterID; // 0x38
    ::RPG::GameCore::DynamicFloat* MultiMonsterOwnerGroup; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCB4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVMONSTEREX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVMONSTEREX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvMonsterEx**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCB4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvMonsterEx** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVMONSTEREX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvMonsterEx**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVMONSTEREX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvMonsterEx*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCB4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchAdvMonsterEx* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVMONSTEREX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchAdvMonsterEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVMONSTEREX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvMonsterEx**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCB4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvMonsterEx** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVMONSTEREX_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvMonsterEx**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVMONSTEREX_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvMonsterEx*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCB4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchAdvMonsterEx* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHADVMONSTEREX_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchAdvMonsterEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHADVMONSTEREX_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFetchAdvMonsterEx) == 0x48, "TargetFetchAdvMonsterEx size mismatch");
static_assert(offsetof(TargetFetchAdvMonsterEx, FetchType) == 0x10, "TargetFetchAdvMonsterEx.FetchType offset mismatch");
static_assert(offsetof(TargetFetchAdvMonsterEx, SingleMonsterKey) == 0x18, "TargetFetchAdvMonsterEx.SingleMonsterKey offset mismatch");
static_assert(offsetof(TargetFetchAdvMonsterEx, SingleMonsterID) == 0x20, "TargetFetchAdvMonsterEx.SingleMonsterID offset mismatch");
static_assert(offsetof(TargetFetchAdvMonsterEx, SingleMonsterIDInOwnerGroup) == 0x28, "TargetFetchAdvMonsterEx.SingleMonsterIDInOwnerGroup offset mismatch");
static_assert(offsetof(TargetFetchAdvMonsterEx, MultiMonsterKey) == 0x30, "TargetFetchAdvMonsterEx.MultiMonsterKey offset mismatch");
static_assert(offsetof(TargetFetchAdvMonsterEx, MultiMonsterID) == 0x38, "TargetFetchAdvMonsterEx.MultiMonsterID offset mismatch");
static_assert(offsetof(TargetFetchAdvMonsterEx, MultiMonsterOwnerGroup) == 0x40, "TargetFetchAdvMonsterEx.MultiMonsterOwnerGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

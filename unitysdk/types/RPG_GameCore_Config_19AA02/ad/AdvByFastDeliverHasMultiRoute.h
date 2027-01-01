#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F43F8C0)
#define RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F43F870)
#define RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F43F8F0)
#define RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F43FA70)
#define RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F43FAC0)

namespace RPG::GameCore {
namespace offsets {
struct AdvByFastDeliverHasMultiRoute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23213u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F43F8C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F43F870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F43F8F0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F43FA70u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F43FAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvByFastDeliverHasMultiRoute_TypeDefinitionIndex = 23213u;
#pragma pack(push, 1)
class AdvByFastDeliverHasMultiRoute : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F43F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F43F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F43F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F43FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F43FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByFastDeliverHasMultiRoute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYFASTDELIVERHASMULTIROUTE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvByFastDeliverHasMultiRoute) == 0x28, "AdvByFastDeliverHasMultiRoute size mismatch");
static_assert(offsetof(AdvByFastDeliverHasMultiRoute, Target) == 0x20, "AdvByFastDeliverHasMultiRoute.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

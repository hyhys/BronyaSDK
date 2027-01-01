#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueCompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DE300)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DDB50)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DDB80)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3DDD50)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3DDD80)

namespace RPG::Client {
namespace offsets {
struct ST_Parkour_ByCompareDistanceToPlayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10563u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::size_t kField_CompareValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DE300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DDB50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DDB80u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3DDD50u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3DDD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Parkour_ByCompareDistanceToPlayer_TypeDefinitionIndex = 10563u;
#pragma pack(push, 1)
class ST_Parkour_ByCompareDistanceToPlayer : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::ComplexSkillAIValueCompareType CompareType; // 0x20
    ::System::Single CompareValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3DDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3DDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareDistanceToPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPAREDISTANCETOPLAYER_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Parkour_ByCompareDistanceToPlayer) == 0x28, "ST_Parkour_ByCompareDistanceToPlayer size mismatch");
static_assert(offsetof(ST_Parkour_ByCompareDistanceToPlayer, CompareType) == 0x20, "ST_Parkour_ByCompareDistanceToPlayer.CompareType offset mismatch");
static_assert(offsetof(ST_Parkour_ByCompareDistanceToPlayer, CompareValue) == 0x24, "ST_Parkour_ByCompareDistanceToPlayer.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

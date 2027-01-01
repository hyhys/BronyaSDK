#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueCompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DFAB0)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DFA80)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DFAC0)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3DFD00)
#define RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3DFD30)

namespace RPG::Client {
namespace offsets {
struct ST_Parkour_ByCompareRank_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10565u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompareToPlayer = 0x20u;
    static constexpr ::std::size_t kField_CompareType = 0x24u;
    static constexpr ::std::size_t kField_CompareValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DFAB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DFA80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DFAC0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3DFD00u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3DFD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Parkour_ByCompareRank_TypeDefinitionIndex = 10565u;
#pragma pack(push, 1)
class ST_Parkour_ByCompareRank : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean CompareToPlayer; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::ComplexSkillAIValueCompareType CompareType; // 0x24
    ::System::Int32 CompareValue; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareRank**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ByCompareRank** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareRank**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareRank*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ByCompareRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ByCompareRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareRank**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3DFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::Client::ST_Parkour_ByCompareRank** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareRank**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareRank*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3DFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::Client::ST_Parkour_ByCompareRank* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::Client::ST_Parkour_ByCompareRank*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_BYCOMPARERANK_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Parkour_ByCompareRank) == 0x30, "ST_Parkour_ByCompareRank size mismatch");
static_assert(offsetof(ST_Parkour_ByCompareRank, CompareToPlayer) == 0x20, "ST_Parkour_ByCompareRank.CompareToPlayer offset mismatch");
static_assert(offsetof(ST_Parkour_ByCompareRank, CompareType) == 0x24, "ST_Parkour_ByCompareRank.CompareType offset mismatch");
static_assert(offsetof(ST_Parkour_ByCompareRank, CompareValue) == 0x28, "ST_Parkour_ByCompareRank.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

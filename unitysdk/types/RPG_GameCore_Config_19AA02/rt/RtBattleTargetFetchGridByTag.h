#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB09320)
#define RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB09250)
#define RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB09330)
#define RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB093D0)
#define RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB09420)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleTargetFetchGridByTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25354u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tag = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB09320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB09250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB09330u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB093D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB09420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleTargetFetchGridByTag_TypeDefinitionIndex = 25354u;
#pragma pack(push, 1)
class RtBattleTargetFetchGridByTag : public ::RPG::GameCore::TargetEvaluator {
public:
    ::System::String* Tag; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB09320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleTargetFetchGridByTag**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB09250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleTargetFetchGridByTag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleTargetFetchGridByTag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleTargetFetchGridByTag*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB09330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleTargetFetchGridByTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleTargetFetchGridByTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtBattleTargetFetchGridByTag**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB093D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtBattleTargetFetchGridByTag** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtBattleTargetFetchGridByTag**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtBattleTargetFetchGridByTag*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB09420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtBattleTargetFetchGridByTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtBattleTargetFetchGridByTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLETARGETFETCHGRIDBYTAG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleTargetFetchGridByTag) == 0x18, "RtBattleTargetFetchGridByTag size mismatch");
static_assert(offsetof(RtBattleTargetFetchGridByTag, Tag) == 0x10, "RtBattleTargetFetchGridByTag.Tag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

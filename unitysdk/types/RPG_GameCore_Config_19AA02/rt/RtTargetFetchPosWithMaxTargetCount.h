#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB20DF0)
#define RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB206D0)
#define RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB20770)
#define RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB20940)
#define RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB209E0)

namespace RPG::GameCore {
namespace offsets {
struct RtTargetFetchPosWithMaxTargetCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25351u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceTargetList = 0x10u;
    static constexpr ::std::size_t kField_MustIncludeTarget = 0x18u;
    static constexpr ::std::size_t kField_Radius = 0x20u;
    static constexpr ::std::size_t kField_Tolerance = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB20DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB206D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB20770u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB20940u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB209E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtTargetFetchPosWithMaxTargetCount_TypeDefinitionIndex = 25351u;
#pragma pack(push, 1)
class RtTargetFetchPosWithMaxTargetCount : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::TargetEvaluator* SourceTargetList; // 0x10
    ::RPG::GameCore::TargetEvaluator* MustIncludeTarget; // 0x18
    ::RPG::GameCore::DynamicFloat* Radius; // 0x20
    ::RPG::GameCore::DynamicFloat* Tolerance; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB20DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB206D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB20770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB20940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB209E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtTargetFetchPosWithMaxTargetCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTTARGETFETCHPOSWITHMAXTARGETCOUNT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtTargetFetchPosWithMaxTargetCount) == 0x30, "RtTargetFetchPosWithMaxTargetCount size mismatch");
static_assert(offsetof(RtTargetFetchPosWithMaxTargetCount, SourceTargetList) == 0x10, "RtTargetFetchPosWithMaxTargetCount.SourceTargetList offset mismatch");
static_assert(offsetof(RtTargetFetchPosWithMaxTargetCount, MustIncludeTarget) == 0x18, "RtTargetFetchPosWithMaxTargetCount.MustIncludeTarget offset mismatch");
static_assert(offsetof(RtTargetFetchPosWithMaxTargetCount, Radius) == 0x20, "RtTargetFetchPosWithMaxTargetCount.Radius offset mismatch");
static_assert(offsetof(RtTargetFetchPosWithMaxTargetCount, Tolerance) == 0x28, "RtTargetFetchPosWithMaxTargetCount.Tolerance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SummonUnitFetchType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_TARGETFETCHSUMMONUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCBF110)
#define RPG_GAMECORE_TARGETFETCHSUMMONUNIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCBF0E0)
#define RPG_GAMECORE_TARGETFETCHSUMMONUNIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCBF120)
#define RPG_GAMECORE_TARGETFETCHSUMMONUNIT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCBF280)
#define RPG_GAMECORE_TARGETFETCHSUMMONUNIT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCBF2B0)

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchSummonUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24997u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_Summoner = 0x18u;
    static constexpr ::std::size_t kField_SummonUnitID = 0x20u;
    static constexpr ::std::size_t kField_FetchType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCBF110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCBF0E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCBF120u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCBF280u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCBF2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetFetchSummonUnit_TypeDefinitionIndex = 24997u;
#pragma pack(push, 1)
class TargetFetchSummonUnit : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::DynamicString* UniqueName; // 0x10
    ::RPG::GameCore::TargetEvaluator* Summoner; // 0x18
    ::System::UInt32 SummonUnitID; // 0x20
    ::RPG::GameCore::SummonUnitFetchType FetchType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCBF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHSUMMONUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHSUMMONUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchSummonUnit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCBF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchSummonUnit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHSUMMONUNIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchSummonUnit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHSUMMONUNIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchSummonUnit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCBF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetFetchSummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHSUMMONUNIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetFetchSummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHSUMMONUNIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchSummonUnit**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCBF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchSummonUnit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHSUMMONUNIT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchSummonUnit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHSUMMONUNIT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchSummonUnit*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCBF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetFetchSummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETFETCHSUMMONUNIT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetFetchSummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETFETCHSUMMONUNIT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetFetchSummonUnit) == 0x28, "TargetFetchSummonUnit size mismatch");
static_assert(offsetof(TargetFetchSummonUnit, UniqueName) == 0x10, "TargetFetchSummonUnit.UniqueName offset mismatch");
static_assert(offsetof(TargetFetchSummonUnit, Summoner) == 0x18, "TargetFetchSummonUnit.Summoner offset mismatch");
static_assert(offsetof(TargetFetchSummonUnit, SummonUnitID) == 0x20, "TargetFetchSummonUnit.SummonUnitID offset mismatch");
static_assert(offsetof(TargetFetchSummonUnit, FetchType) == 0x24, "TargetFetchSummonUnit.FetchType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

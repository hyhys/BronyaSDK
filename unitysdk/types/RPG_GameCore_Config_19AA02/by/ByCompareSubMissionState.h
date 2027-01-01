#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/su/SubMissionState.h"

#define RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F599E70)
#define RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F599E40)
#define RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F599E80)
#define RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F59A0A0)
#define RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F59A0D0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareSubMissionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21294u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissionID = 0x20u;
    static constexpr ::std::size_t kField_SubMissionState = 0x24u;
    static constexpr ::std::size_t kField_AllStoryLine = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F599E70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F599E40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F599E80u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F59A0A0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F59A0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareSubMissionState_TypeDefinitionIndex = 21294u;
#pragma pack(push, 1)
class ByCompareSubMissionState : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 SubMissionID; // 0x20
    ::RPG::GameCore::SubMissionState SubMissionState; // 0x24
    ::System::Boolean AllStoryLine; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F599E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSubMissionState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F599E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSubMissionState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSubMissionState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSubMissionState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F599E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSubMissionState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSubMissionState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSubMissionState**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F59A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSubMissionState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSubMissionState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSubMissionState*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F59A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSubMissionState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSubMissionState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESUBMISSIONSTATE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareSubMissionState) == 0x30, "ByCompareSubMissionState size mismatch");
static_assert(offsetof(ByCompareSubMissionState, SubMissionID) == 0x20, "ByCompareSubMissionState.SubMissionID offset mismatch");
static_assert(offsetof(ByCompareSubMissionState, SubMissionState) == 0x24, "ByCompareSubMissionState.SubMissionState offset mismatch");
static_assert(offsetof(ByCompareSubMissionState, AllStoryLine) == 0x28, "ByCompareSubMissionState.AllStoryLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

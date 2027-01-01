#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SUMMONPARTNER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC93870)
#define RPG_GAMECORE_SUMMONPARTNER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC93830)
#define RPG_GAMECORE_SUMMONPARTNER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC93880)

namespace RPG::GameCore {
namespace offsets {
struct SummonPartner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23765u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_ConfigPath = 0x20u;
    static constexpr ::std::size_t kField_MemberName = 0x28u;
    static constexpr ::std::size_t kField_PosOffset = 0x30u;
    static constexpr ::std::size_t kField_AngleOffset = 0x3Cu;
    static constexpr ::std::size_t kField_EnableEmotion = 0x40u;
    static constexpr ::std::size_t kField_RefreshFormation = 0x41u;
    static constexpr ::std::size_t kField_OnPartnerCreate = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC93870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC93830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC93880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonPartner_TypeDefinitionIndex = 23765u;
#pragma pack(push, 1)
class SummonPartner : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* PrefabPath; // 0x18
    ::System::String* ConfigPath; // 0x20
    ::System::String* MemberName; // 0x28
    ::RPG::MVector3 PosOffset; // 0x30
    ::System::Single AngleOffset; // 0x3C
    ::System::Boolean EnableEmotion; // 0x40
    ::System::Boolean RefreshFormation; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPartnerCreate; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC93870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONPARTNER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONPARTNER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonPartner**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC93830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonPartner** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONPARTNER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonPartner**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONPARTNER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonPartner*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC93880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonPartner* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONPARTNER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonPartner*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONPARTNER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonPartner) == 0x50, "SummonPartner size mismatch");
static_assert(offsetof(SummonPartner, PrefabPath) == 0x18, "SummonPartner.PrefabPath offset mismatch");
static_assert(offsetof(SummonPartner, ConfigPath) == 0x20, "SummonPartner.ConfigPath offset mismatch");
static_assert(offsetof(SummonPartner, MemberName) == 0x28, "SummonPartner.MemberName offset mismatch");
static_assert(offsetof(SummonPartner, PosOffset) == 0x30, "SummonPartner.PosOffset offset mismatch");
static_assert(offsetof(SummonPartner, AngleOffset) == 0x3C, "SummonPartner.AngleOffset offset mismatch");
static_assert(offsetof(SummonPartner, EnableEmotion) == 0x40, "SummonPartner.EnableEmotion offset mismatch");
static_assert(offsetof(SummonPartner, RefreshFormation) == 0x41, "SummonPartner.RefreshFormation offset mismatch");
static_assert(offsetof(SummonPartner, OnPartnerCreate) == 0x48, "SummonPartner.OnPartnerCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

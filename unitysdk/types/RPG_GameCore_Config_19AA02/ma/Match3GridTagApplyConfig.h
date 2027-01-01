#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MATCH3_MATCH3GRIDTAGAPPLYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F913B00)
#define RPG_GAMECORE_MATCH3_MATCH3GRIDTAGAPPLYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F913950)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct Match3GridTagApplyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26079u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceTag = 0x10u;
    static constexpr ::std::size_t kField_ApplyCondition = 0x18u;
    static constexpr ::std::size_t kField_ApplyPostAction = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F913B00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F913950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Match3GridTagApplyConfig_TypeDefinitionIndex = 26079u;
#pragma pack(push, 1)
class Match3GridTagApplyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::Match3::GridTag SourceTag; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::Match3::Match3TagApplyCondition* ApplyCondition; // 0x18
    ::RPG::GameCore::Match3::Match3TagApplyPostAction* ApplyPostAction; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F913B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3GRIDTAGAPPLYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3GRIDTAGAPPLYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3GridTagApplyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F913950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::Match3GridTagApplyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_MATCH3GRIDTAGAPPLYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::Match3GridTagApplyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_MATCH3GRIDTAGAPPLYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Match3GridTagApplyConfig) == 0x28, "Match3GridTagApplyConfig size mismatch");
static_assert(offsetof(Match3GridTagApplyConfig, SourceTag) == 0x10, "Match3GridTagApplyConfig.SourceTag offset mismatch");
static_assert(offsetof(Match3GridTagApplyConfig, ApplyCondition) == 0x18, "Match3GridTagApplyConfig.ApplyCondition offset mismatch");
static_assert(offsetof(Match3GridTagApplyConfig, ApplyPostAction) == 0x20, "Match3GridTagApplyConfig.ApplyPostAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3

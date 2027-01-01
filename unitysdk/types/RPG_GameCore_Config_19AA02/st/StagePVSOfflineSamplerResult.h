#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StagePVSOfflineSamplerInfo.h"

#define RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6C1F0)
#define RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6C3E0)
#define RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC6C200)

namespace RPG::GameCore {
namespace offsets {
struct StagePVSOfflineSamplerResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20000u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SceneItemVisInfo = 0x28u;
    static constexpr ::std::size_t kField_LightVisInfo = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6C1F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6C3E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC6C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StagePVSOfflineSamplerResult_TypeDefinitionIndex = 20000u;
#pragma pack(push, 1)
class StagePVSOfflineSamplerResult : public ::RPG::GameCore::StagePVSOfflineSamplerInfo {
public:
    ::RPG::GameCore::StagePVSOfflineVisiblityInfo* SceneItemVisInfo; // 0x28
    ::RPG::GameCore::StagePVSOfflineVisiblityInfo* LightVisInfo; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerResult**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineSamplerResult** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerResult**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerResult*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC6C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineSamplerResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESAMPLERRESULT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StagePVSOfflineSamplerResult) == 0x38, "StagePVSOfflineSamplerResult size mismatch");
static_assert(offsetof(StagePVSOfflineSamplerResult, SceneItemVisInfo) == 0x28, "StagePVSOfflineSamplerResult.SceneItemVisInfo offset mismatch");
static_assert(offsetof(StagePVSOfflineSamplerResult, LightVisInfo) == 0x30, "StagePVSOfflineSamplerResult.LightVisInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

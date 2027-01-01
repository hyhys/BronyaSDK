#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pv/PVSOptSamplerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6C040)
#define RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6BEE0)
#define RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC6C050)

namespace RPG::GameCore {
namespace offsets {
struct StagePVSOfflineSamplerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19995u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Position = 0x14u;
    static constexpr ::std::size_t kField_SamplerType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6C040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6BEE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC6C050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StagePVSOfflineSamplerInfo_TypeDefinitionIndex = 19995u;
#pragma pack(push, 1)
class StagePVSOfflineSamplerInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 ID; // 0x10
    ::RPG::MVector3 Position; // 0x14
    ::RPG::GameCore::PVSOptSamplerType SamplerType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineSamplerInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC6C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineSamplerInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSamplerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESAMPLERINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StagePVSOfflineSamplerInfo) == 0x28, "StagePVSOfflineSamplerInfo size mismatch");
static_assert(offsetof(StagePVSOfflineSamplerInfo, ID) == 0x10, "StagePVSOfflineSamplerInfo.ID offset mismatch");
static_assert(offsetof(StagePVSOfflineSamplerInfo, Position) == 0x14, "StagePVSOfflineSamplerInfo.Position offset mismatch");
static_assert(offsetof(StagePVSOfflineSamplerInfo, SamplerType) == 0x20, "StagePVSOfflineSamplerInfo.SamplerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/cn/CNHKFCHOEHK.h"

#define RPG_GAMECORE_STAGEPVSOFFLINESCENEITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC6C880)
#define RPG_GAMECORE_STAGEPVSOFFLINESCENEITEMINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC6C620)

namespace RPG::GameCore {
namespace offsets {
struct StagePVSOfflineSceneItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20001u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lod0PathIndex = 0x10u;
    static constexpr ::std::size_t kField_matrix = 0x14u;
    static constexpr ::std::size_t kField_OwnerBlockIndex = 0x54u;
    static constexpr ::std::size_t kField_prefabIndex = 0x58u;
    static constexpr ::std::size_t kField_prefabInstanceIndex = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC6C880u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC6C620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StagePVSOfflineSceneItemInfo_TypeDefinitionIndex = 20001u;
#pragma pack(push, 1)
class StagePVSOfflineSceneItemInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 lod0PathIndex; // 0x10
    ::CNHKFCHOEHK matrix; // 0x14
    ::System::Int32 OwnerBlockIndex; // 0x54
    ::System::Int32 prefabIndex; // 0x58
    ::System::Int32 prefabInstanceIndex; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC6C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESCENEITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESCENEITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSceneItemInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC6C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StagePVSOfflineSceneItemInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEPVSOFFLINESCENEITEMINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StagePVSOfflineSceneItemInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEPVSOFFLINESCENEITEMINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StagePVSOfflineSceneItemInfo) == 0x60, "StagePVSOfflineSceneItemInfo size mismatch");
static_assert(offsetof(StagePVSOfflineSceneItemInfo, lod0PathIndex) == 0x10, "StagePVSOfflineSceneItemInfo.lod0PathIndex offset mismatch");
static_assert(offsetof(StagePVSOfflineSceneItemInfo, matrix) == 0x14, "StagePVSOfflineSceneItemInfo.matrix offset mismatch");
static_assert(offsetof(StagePVSOfflineSceneItemInfo, OwnerBlockIndex) == 0x54, "StagePVSOfflineSceneItemInfo.OwnerBlockIndex offset mismatch");
static_assert(offsetof(StagePVSOfflineSceneItemInfo, prefabIndex) == 0x58, "StagePVSOfflineSceneItemInfo.prefabIndex offset mismatch");
static_assert(offsetof(StagePVSOfflineSceneItemInfo, prefabInstanceIndex) == 0x5C, "StagePVSOfflineSceneItemInfo.prefabInstanceIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

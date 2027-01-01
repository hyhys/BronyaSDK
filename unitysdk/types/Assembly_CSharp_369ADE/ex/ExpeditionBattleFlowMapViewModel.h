#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A5F60)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_GET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xE1A5F40)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_SET_MAPNAME_OFFSET UNITYSDK_OFFSET(0xE1A5F50)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleFlowMapViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66539u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A5F60u;
    static constexpr ::std::uintptr_t kRva_get_MapName = 0xE1A5F40u;
    static constexpr ::std::uintptr_t kRva_set_MapName = 0xE1A5F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFlowMapViewModel_TypeDefinitionIndex = 66539u;
#pragma pack(push, 1)
class ExpeditionBattleFlowMapViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_MapName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapName { static constexpr ::std::uintptr_t rva = 0xE1A5F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapName"; using Fn = Fn_get_MapName; };
    ::RPG::Client::TextID get_MapName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_GET_MAPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_GET_MAPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_MapName { static constexpr ::std::uintptr_t rva = 0xE1A5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapName"; using Fn = Fn_set_MapName; };
    ::System::Void set_MapName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_SET_MAPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWMAPVIEWMODEL_SET_MAPNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFlowMapViewModel) == 0x20, "ExpeditionBattleFlowMapViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleFlowMapViewModel, m_MapName_k_u_BackingField) == 0x10, "ExpeditionBattleFlowMapViewModel.m_MapName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

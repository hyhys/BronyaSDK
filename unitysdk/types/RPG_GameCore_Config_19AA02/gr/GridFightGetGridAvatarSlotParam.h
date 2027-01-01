#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialDynamicParamBase.h"

#define RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7CD840)
#define RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7CD7F0)
#define RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7CD850)

namespace RPG::GameCore {
namespace offsets {
struct GridFightGetGridAvatarSlotParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20930u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GridRegionList = 0x10u;
    static constexpr ::std::size_t kField_RoleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7CD840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7CD7F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7CD850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGetGridAvatarSlotParam_TypeDefinitionIndex = 20930u;
#pragma pack(push, 1)
class GridFightGetGridAvatarSlotParam : public ::RPG::GameCore::TutorialDynamicParamBase {
public:
    ::Il2CppArray<::RPG::GameCore::GridFightRegion>* GridRegionList; // 0x10
    ::System::UInt32 RoleID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7CD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGetGridAvatarSlotParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7CD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightGetGridAvatarSlotParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGetGridAvatarSlotParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGetGridAvatarSlotParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7CD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightGetGridAvatarSlotParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightGetGridAvatarSlotParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTGETGRIDAVATARSLOTPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGetGridAvatarSlotParam) == 0x20, "GridFightGetGridAvatarSlotParam size mismatch");
static_assert(offsetof(GridFightGetGridAvatarSlotParam, GridRegionList) == 0x10, "GridFightGetGridAvatarSlotParam.GridRegionList offset mismatch");
static_assert(offsetof(GridFightGetGridAvatarSlotParam, RoleID) == 0x18, "GridFightGetGridAvatarSlotParam.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

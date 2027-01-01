#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPSETFOLLOWROTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA444D0)
#define RPG_GAMECORE_PROPSETFOLLOWROTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA444A0)
#define RPG_GAMECORE_PROPSETFOLLOWROTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA444E0)

namespace RPG::GameCore {
namespace offsets {
struct PropSetFollowRotate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23126u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupPropID = 0x1Cu;
    static constexpr ::std::size_t kField_BlockAlias = 0x20u;
    static constexpr ::std::size_t kField_PrefabAlias = 0x28u;
    static constexpr ::std::size_t kField_RotateDirection = 0x30u;
    static constexpr ::std::size_t kField_RotateChild = 0x3Cu;
    static constexpr ::std::size_t kField_RelativeChildList = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA444D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA444A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA444E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSetFollowRotate_TypeDefinitionIndex = 23126u;
#pragma pack(push, 1)
class PropSetFollowRotate : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 GroupPropID; // 0x1C
    ::System::String* BlockAlias; // 0x20
    ::System::String* PrefabAlias; // 0x28
    ::RPG::MVector3 RotateDirection; // 0x30
    ::System::Boolean RotateChild; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::Il2CppArray<::RPG::GameCore::PropSetFollowRotateGameObject*>* RelativeChildList; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA444D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETFOLLOWROTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETFOLLOWROTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetFollowRotate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA444A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetFollowRotate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETFOLLOWROTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetFollowRotate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETFOLLOWROTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetFollowRotate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA444E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSetFollowRotate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSETFOLLOWROTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSetFollowRotate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSETFOLLOWROTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSetFollowRotate) == 0x48, "PropSetFollowRotate size mismatch");
static_assert(offsetof(PropSetFollowRotate, GroupID) == 0x18, "PropSetFollowRotate.GroupID offset mismatch");
static_assert(offsetof(PropSetFollowRotate, GroupPropID) == 0x1C, "PropSetFollowRotate.GroupPropID offset mismatch");
static_assert(offsetof(PropSetFollowRotate, BlockAlias) == 0x20, "PropSetFollowRotate.BlockAlias offset mismatch");
static_assert(offsetof(PropSetFollowRotate, PrefabAlias) == 0x28, "PropSetFollowRotate.PrefabAlias offset mismatch");
static_assert(offsetof(PropSetFollowRotate, RotateDirection) == 0x30, "PropSetFollowRotate.RotateDirection offset mismatch");
static_assert(offsetof(PropSetFollowRotate, RotateChild) == 0x3C, "PropSetFollowRotate.RotateChild offset mismatch");
static_assert(offsetof(PropSetFollowRotate, RelativeChildList) == 0x40, "PropSetFollowRotate.RelativeChildList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

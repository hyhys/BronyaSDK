#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PedestrianNode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELPEDESTRIANNODEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8AFF60)
#define RPG_GAMECORE_LEVELPEDESTRIANNODEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8AFE10)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianNodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18073u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalPosition = 0x10u;
    static constexpr ::std::size_t kField_Width = 0x1Cu;
    static constexpr ::std::size_t kField_LocalRotationY = 0x20u;
    static constexpr ::std::size_t kField_NodeType = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8AFF60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8AFE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianNodeInfo_TypeDefinitionIndex = 18073u;
#pragma pack(push, 1)
class LevelPedestrianNodeInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 LocalPosition; // 0x10
    ::System::Single Width; // 0x1C
    ::System::Single LocalRotationY; // 0x20
    ::RPG::GameCore::PedestrianNode NodeType; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8AFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANNODEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANNODEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianNodeInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8AFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianNodeInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANNODEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianNodeInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANNODEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianNodeInfo) == 0x28, "LevelPedestrianNodeInfo size mismatch");
static_assert(offsetof(LevelPedestrianNodeInfo, LocalPosition) == 0x10, "LevelPedestrianNodeInfo.LocalPosition offset mismatch");
static_assert(offsetof(LevelPedestrianNodeInfo, Width) == 0x1C, "LevelPedestrianNodeInfo.Width offset mismatch");
static_assert(offsetof(LevelPedestrianNodeInfo, LocalRotationY) == 0x20, "LevelPedestrianNodeInfo.LocalRotationY offset mismatch");
static_assert(offsetof(LevelPedestrianNodeInfo, NodeType) == 0x24, "LevelPedestrianNodeInfo.NodeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_NAVMESHLINKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9999D0)
#define RPG_GAMECORE_NAVMESHLINKINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F999850)

namespace RPG::GameCore {
namespace offsets {
struct NavMeshLinkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18100u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartPoint = 0x10u;
    static constexpr ::std::size_t kField_EndPoint = 0x1Cu;
    static constexpr ::std::size_t kField_Width = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9999D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F999850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshLinkInfo_TypeDefinitionIndex = 18100u;
#pragma pack(push, 1)
class NavMeshLinkInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 StartPoint; // 0x10
    ::RPG::MVector3 EndPoint; // 0x1C
    ::System::Single Width; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9999D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAVMESHLINKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAVMESHLINKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NavMeshLinkInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F999850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NavMeshLinkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NAVMESHLINKINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NavMeshLinkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NAVMESHLINKINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshLinkInfo) == 0x30, "NavMeshLinkInfo size mismatch");
static_assert(offsetof(NavMeshLinkInfo, StartPoint) == 0x10, "NavMeshLinkInfo.StartPoint offset mismatch");
static_assert(offsetof(NavMeshLinkInfo, EndPoint) == 0x1C, "NavMeshLinkInfo.EndPoint offset mismatch");
static_assert(offsetof(NavMeshLinkInfo, Width) == 0x28, "NavMeshLinkInfo.Width offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

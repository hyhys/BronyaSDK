#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MESHBOUND_CTOR_OFFSET UNITYSDK_OFFSET(0x1F938410)
#define RPG_GAMECORE_MESHBOUND_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F938290)

namespace RPG::GameCore {
namespace offsets {
struct MeshBound_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19929u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BoundType = 0x10u;
    static constexpr ::std::size_t kField_Center = 0x14u;
    static constexpr ::std::size_t kField_Size = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F938410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F938290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshBound_TypeDefinitionIndex = 19929u;
#pragma pack(push, 1)
class MeshBound : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 BoundType; // 0x10
    ::RPG::MVector3 Center; // 0x14
    ::RPG::MVector3 Size; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F938410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESHBOUND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESHBOUND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MeshBound**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F938290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MeshBound** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MESHBOUND_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MeshBound**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MESHBOUND_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshBound) == 0x30, "MeshBound size mismatch");
static_assert(offsetof(MeshBound, BoundType) == 0x10, "MeshBound.BoundType offset mismatch");
static_assert(offsetof(MeshBound, Center) == 0x14, "MeshBound.Center offset mismatch");
static_assert(offsetof(MeshBound, Size) == 0x20, "MeshBound.Size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PixAirNodeType.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5D610)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODEVIEWMODEL_GET_PREFABINDEX_OFFSET UNITYSDK_OFFSET(0xEF5D560)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameProgressNodeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83945u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NodeType = 0x20u;
    static constexpr ::std::size_t kField_NodeID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5D610u;
    static constexpr ::std::uintptr_t kRva_get_PrefabIndex = 0xEF5D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameProgressNodeViewModel_TypeDefinitionIndex = 83945u;
#pragma pack(push, 1)
class PixAirGameProgressNodeViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::GameCore::PixAirNodeType NodeType; // 0x20
    ::System::UInt32 NodeID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PixAirNodeType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::PixAirNodeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PixAirNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PrefabIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabIndex { static constexpr ::std::uintptr_t rva = 0xEF5D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabIndex"; using Fn = Fn_get_PrefabIndex; };
    ::System::Int32 get_PrefabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODEVIEWMODEL_GET_PREFABINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPROGRESSNODEVIEWMODEL_GET_PREFABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameProgressNodeViewModel) == 0x28, "PixAirGameProgressNodeViewModel size mismatch");
static_assert(offsetof(PixAirGameProgressNodeViewModel, NodeType) == 0x20, "PixAirGameProgressNodeViewModel.NodeType offset mismatch");
static_assert(offsetof(PixAirGameProgressNodeViewModel, NodeID) == 0x24, "PixAirGameProgressNodeViewModel.NodeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir

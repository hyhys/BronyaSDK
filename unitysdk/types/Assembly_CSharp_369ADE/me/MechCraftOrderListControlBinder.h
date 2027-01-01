#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA61F50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_GET_ORDERGRIDLIST_OFFSET UNITYSDK_OFFSET(0xEA617A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_GET_PARTICLECAMERA_OFFSET UNITYSDK_OFFSET(0xEA61B10)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderListControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84704u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA61F50u;
    static constexpr ::std::uintptr_t kRva_get_OrderGridList = 0xEA617A0u;
    static constexpr ::std::uintptr_t kRva_get_ParticleCamera = 0xEA61B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderListControlBinder_TypeDefinitionIndex = 84704u;
#pragma pack(push, 1)
class MechCraftOrderListControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA61F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderGridList = ::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderGridList { static constexpr ::std::uintptr_t rva = 0xEA617A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderGridList"; using Fn = Fn_get_OrderGridList; };
    ::SuperScrollView::LoopGridView* get_OrderGridList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_GET_ORDERGRIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_GET_ORDERGRIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParticleCamera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParticleCamera { static constexpr ::std::uintptr_t rva = 0xEA61B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParticleCamera"; using Fn = Fn_get_ParticleCamera; };
    ::UnityEngine::Camera* get_ParticleCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_GET_PARTICLECAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROLBINDER_GET_PARTICLECAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderListControlBinder) == 0x20, "MechCraftOrderListControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View

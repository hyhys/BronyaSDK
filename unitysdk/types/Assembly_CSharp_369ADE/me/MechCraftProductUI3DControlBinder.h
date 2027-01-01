#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftBinderBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6C010)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROLBINDER_GET_MECHATRONVIEW_OFFSET UNITYSDK_OFFSET(0xEA6BF60)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftProductUI3DControlBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84736u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6C010u;
    static constexpr ::std::uintptr_t kRva_get_MechatronView = 0xEA6BF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftProductUI3DControlBinder_TypeDefinitionIndex = 84736u;
#pragma pack(push, 1)
class MechCraftProductUI3DControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROLBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROLBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MechatronView = ::RPG::Client::MechCraft::View::MechCraftMechatronView* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MechatronView { static constexpr ::std::uintptr_t rva = 0xEA6BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MechatronView"; using Fn = Fn_get_MechatronView; };
    ::RPG::Client::MechCraft::View::MechCraftMechatronView* get_MechatronView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROLBINDER_GET_MECHATRONVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftMechatronView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROLBINDER_GET_MECHATRONVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftProductUI3DControlBinder) == 0x20, "MechCraftProductUI3DControlBinder size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View

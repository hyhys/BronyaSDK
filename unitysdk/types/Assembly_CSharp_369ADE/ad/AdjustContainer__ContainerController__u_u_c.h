#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF066A10)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_REGENERATENOREUSE_B_0_OFFSET UNITYSDK_OFFSET(0xF067BE0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_REGENERATENOREUSE_B_1_OFFSET UNITYSDK_OFFSET(0xF0680F0)

namespace RPG::Client::Prop {
namespace offsets {
struct AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82837u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_controller = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF066A10u;
    static constexpr ::std::uintptr_t kRva_u_u_ReGenerateNoReUse_b_u_0 = 0xF067BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReGenerateNoReUse_b_u_1 = 0xF0680F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 82837u;
#pragma pack(push, 1)
class AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* controller; // 0x10
    ::RPG::Client::Prop::AdjustContainer__ContainerController* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF066A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReGenerateNoReUse_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_ReGenerateNoReUse_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF067BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReGenerateNoReUse>b__0"; using Fn = Fn_u_u_ReGenerateNoReUse_b_u_0; };
    ::System::Void u_u_ReGenerateNoReUse_b_u_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_REGENERATENOREUSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_REGENERATENOREUSE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ReGenerateNoReUse_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_ReGenerateNoReUse_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF0680F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReGenerateNoReUse>b__1"; using Fn = Fn_u_u_ReGenerateNoReUse_b_u_1; };
    ::System::Void u_u_ReGenerateNoReUse_b_u_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_REGENERATENOREUSE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CONTAINERCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_REGENERATENOREUSE_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0) == 0x20, "AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0, controller) == 0x10, "AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0.controller offset mismatch");
static_assert(offsetof(AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x18, "AdjustContainer__ContainerController__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop

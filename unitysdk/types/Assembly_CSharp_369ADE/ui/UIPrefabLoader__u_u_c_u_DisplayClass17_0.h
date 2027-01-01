#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF894CB0)
#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_ASYNCLOADPREFABIMPL_B_0_OFFSET UNITYSDK_OFFSET(0xF894F80)
#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_ASYNCLOADPREFABIMPL_B_1_OFFSET UNITYSDK_OFFSET(0xF895000)

namespace RPG::Client {
namespace offsets {
struct UIPrefabLoader__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76445u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_gameObject = 0x18u;
    static constexpr ::std::size_t kField_parent = 0x20u;
    static constexpr ::std::size_t kField_active = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF894CB0u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncLoadPrefabImpl_b_u_0 = 0xF894F80u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncLoadPrefabImpl_b_u_1 = 0xF895000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPrefabLoader__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 76445u;
#pragma pack(push, 1)
class UIPrefabLoader__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::UnityEngine::GameObject* gameObject; // 0x18
    ::UnityEngine::Transform* parent; // 0x20
    ::System::Boolean active; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF894CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncLoadPrefabImpl_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::BinaryPrefabAsset*, const ::MethodInfo*);
    struct Hook_u_u_AsyncLoadPrefabImpl_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF894F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncLoadPrefabImpl>b__0"; using Fn = Fn_u_u_AsyncLoadPrefabImpl_b_u_0; };
    ::System::Void u_u_AsyncLoadPrefabImpl_b_u_0(::UnityEngine::BinaryPrefabAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_ASYNCLOADPREFABIMPL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::BinaryPrefabAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_ASYNCLOADPREFABIMPL_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AsyncLoadPrefabImpl_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_AsyncLoadPrefabImpl_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF895000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncLoadPrefabImpl>b__1"; using Fn = Fn_u_u_AsyncLoadPrefabImpl_b_u_1; };
    ::System::Void u_u_AsyncLoadPrefabImpl_b_u_1(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_ASYNCLOADPREFABIMPL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS17_0_ASYNCLOADPREFABIMPL_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPrefabLoader__u_u_c_u_DisplayClass17_0) == 0x30, "UIPrefabLoader__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass17_0, callback) == 0x10, "UIPrefabLoader__u_u_c_u_DisplayClass17_0.callback offset mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass17_0, gameObject) == 0x18, "UIPrefabLoader__u_u_c_u_DisplayClass17_0.gameObject offset mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass17_0, parent) == 0x20, "UIPrefabLoader__u_u_c_u_DisplayClass17_0.parent offset mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass17_0, active) == 0x28, "UIPrefabLoader__u_u_c_u_DisplayClass17_0.active offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF806110)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS26_0_LUABINDDRAGSTARTCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xF807100)

namespace RPG::Client {
namespace offsets {
struct UIDraggableManager__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72250u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_listener = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF806110u;
    static constexpr ::std::uintptr_t kRva_m_LuaBindDragStartCallback_b_u_0 = 0xF807100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDraggableManager__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 72250u;
#pragma pack(push, 1)
class UIDraggableManager__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::XLua::LuaTable* listener; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF806110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LuaBindDragStartCallback_b_u_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_LuaBindDragStartCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF807100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LuaBindDragStartCallback>b__0"; using Fn = Fn_m_LuaBindDragStartCallback_b_u_0; };
    ::System::Void m_LuaBindDragStartCallback_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS26_0_LUABINDDRAGSTARTCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS26_0_LUABINDDRAGSTARTCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDraggableManager__u_u_c_u_DisplayClass26_0) == 0x20, "UIDraggableManager__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(UIDraggableManager__u_u_c_u_DisplayClass26_0, callback) == 0x10, "UIDraggableManager__u_u_c_u_DisplayClass26_0.callback offset mismatch");
static_assert(offsetof(UIDraggableManager__u_u_c_u_DisplayClass26_0, listener) == 0x18, "UIDraggableManager__u_u_c_u_DisplayClass26_0.listener offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF806370)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS28_0_LUABINDDRAGEXCEEDCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xF807160)

namespace RPG::Client {
namespace offsets {
struct UIDraggableManager__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72252u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_listener = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF806370u;
    static constexpr ::std::uintptr_t kRva_m_LuaBindDragExceedCallback_b_u_0 = 0xF807160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDraggableManager__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 72252u;
#pragma pack(push, 1)
class UIDraggableManager__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::XLua::LuaTable* listener; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF806370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LuaBindDragExceedCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LuaBindDragExceedCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF807160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LuaBindDragExceedCallback>b__0"; using Fn = Fn_m_LuaBindDragExceedCallback_b_u_0; };
    ::System::Void m_LuaBindDragExceedCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS28_0_LUABINDDRAGEXCEEDCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_U_U_C_U_DISPLAYCLASS28_0_LUABINDDRAGEXCEEDCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDraggableManager__u_u_c_u_DisplayClass28_0) == 0x20, "UIDraggableManager__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(UIDraggableManager__u_u_c_u_DisplayClass28_0, listener) == 0x10, "UIDraggableManager__u_u_c_u_DisplayClass28_0.listener offset mismatch");
static_assert(offsetof(UIDraggableManager__u_u_c_u_DisplayClass28_0, callback) == 0x18, "UIDraggableManager__u_u_c_u_DisplayClass28_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

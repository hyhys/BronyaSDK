#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIEDGBPNHMN_CTOR_OFFSET UNITYSDK_OFFSET(0x171F6DB0)
#define FIEDGBPNHMN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x171F7290)
#define FIEDGBPNHMN_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x171F7330)
#define FIEDGBPNHMN_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x171F6ED0)
#define FIEDGBPNHMN_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x171F6D80)
#define FIEDGBPNHMN_GET_FUNCTIONBUTTONS_OFFSET UNITYSDK_OFFSET(0x171F6D90)
#define FIEDGBPNHMN_GET_NAVIGATIONENABLED_OFFSET UNITYSDK_OFFSET(0x171F6DA0)
#define FIEDGBPNHMN_FKPHBABGBFH_OFFSET UNITYSDK_OFFSET(0x171F6E40)
#define FIEDGBPNHMN_FOEACHNKFIG_OFFSET UNITYSDK_OFFSET(0x171F7340)

namespace offsets {
struct FIEDGBPNHMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83832u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NavigationEnabled_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FunctionButtons_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171F6DB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x171F7290u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x171F7330u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x171F6ED0u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0x171F6D80u;
    static constexpr int kSlot_get_Items = 4;
    static constexpr ::std::uintptr_t kRva_get_FunctionButtons = 0x171F6D90u;
    static constexpr int kSlot_get_FunctionButtons = 5;
    static constexpr ::std::uintptr_t kRva_get_NavigationEnabled = 0x171F6DA0u;
    static constexpr int kSlot_get_NavigationEnabled = 6;
    static constexpr ::std::uintptr_t kRva_FKPHBABGBFH = 0x171F6E40u;
    static constexpr ::std::uintptr_t kRva_FOEACHNKFIG = 0x171F7340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIEDGBPNHMN_TypeDefinitionIndex = 83832u;
#pragma pack(push, 1)
class FIEDGBPNHMN : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Items_k_u_BackingField; // 0x10
    ::Il2CppObject* m_NavigationEnabled_k_u_BackingField; // 0x18
    ::Il2CppObject* m_FunctionButtons_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171F6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x171F7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x171F7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x171F6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0x171F6D80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Items() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_FunctionButtons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunctionButtons { static constexpr ::std::uintptr_t rva = 0x171F6D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_FunctionButtons"; using Fn = Fn_get_FunctionButtons; };
    ::Il2CppObject* get_FunctionButtons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_GET_FUNCTIONBUTTONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_GET_FUNCTIONBUTTONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_FunctionButtons() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NavigationEnabled = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigationEnabled { static constexpr ::std::uintptr_t rva = 0x171F6DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NavigationEnabled"; using Fn = Fn_get_NavigationEnabled; };
    ::Il2CppObject* get_NavigationEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_GET_NAVIGATIONENABLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_GET_NAVIGATIONENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_NavigationEnabled() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FKPHBABGBFH = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FKPHBABGBFH { static constexpr ::std::uintptr_t rva = 0x171F6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKPHBABGBFH"; using Fn = Fn_FKPHBABGBFH; };
    static ::Il2CppObject* FKPHBABGBFH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_FKPHBABGBFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_FKPHBABGBFH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FOEACHNKFIG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FOEACHNKFIG { static constexpr ::std::uintptr_t rva = 0x171F7340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEACHNKFIG"; using Fn = Fn_FOEACHNKFIG; };
    ::System::Int32 FOEACHNKFIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIEDGBPNHMN_FOEACHNKFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIEDGBPNHMN_FOEACHNKFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIEDGBPNHMN) == 0x28, "FIEDGBPNHMN size mismatch");
static_assert(offsetof(FIEDGBPNHMN, m_Items_k_u_BackingField) == 0x10, "FIEDGBPNHMN.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(FIEDGBPNHMN, m_NavigationEnabled_k_u_BackingField) == 0x18, "FIEDGBPNHMN.m_NavigationEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(FIEDGBPNHMN, m_FunctionButtons_k_u_BackingField) == 0x20, "FIEDGBPNHMN.m_FunctionButtons_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOINLDBGPJB.h"

#define GADFKIHDOPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1736A220)
#define GADFKIHDOPK_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1736A000)
#define GADFKIHDOPK_GET_ISDIRTY_OFFSET UNITYSDK_OFFSET(0x1736A010)
#define GADFKIHDOPK_PJFFCDFECIG_OFFSET UNITYSDK_OFFSET(0x1736A060)
#define GADFKIHDOPK_ADD_ONDIRTY_OFFSET UNITYSDK_OFFSET(0x1736A0C0)
#define GADFKIHDOPK_REMOVE_ONDIRTY_OFFSET UNITYSDK_OFFSET(0x1736A160)
#define GADFKIHDOPK_GET_NODE_OFFSET UNITYSDK_OFFSET(0x1736A200)
#define GADFKIHDOPK_SET_NODE_OFFSET UNITYSDK_OFFSET(0x1736A210)
#define GADFKIHDOPK_BINDNODE_OFFSET UNITYSDK_OFFSET(0x1736A280)
#define GADFKIHDOPK_PEEKSTATE_OFFSET UNITYSDK_OFFSET(0x1736A2D0)
#define GADFKIHDOPK_GETSTATE_OFFSET UNITYSDK_OFFSET(0x1736A310)
#define GADFKIHDOPK_SUBSCRIBEFROM_OFFSET UNITYSDK_OFFSET(0x1736A4E0)
#define GADFKIHDOPK_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0x1736A5B0)
#define GADFKIHDOPK_MARKDIRTYSILENT_OFFSET UNITYSDK_OFFSET(0x1736A6B0)
#define GADFKIHDOPK_MAMHOAGMCHN_OFFSET UNITYSDK_OFFSET(0x1736A360)

namespace offsets {
struct GADFKIHDOPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83840u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLKNOBJBOOP = 0x10u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x18u;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Node_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736A220u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1736A000u;
    static constexpr int kSlot_get_Key = 4;
    static constexpr ::std::uintptr_t kRva_get_IsDirty = 0x1736A010u;
    static constexpr int kSlot_get_IsDirty = 5;
    static constexpr ::std::uintptr_t kRva_PJFFCDFECIG = 0x1736A060u;
    static constexpr ::std::uintptr_t kRva_add_OnDirty = 0x1736A0C0u;
    static constexpr int kSlot_add_OnDirty = 12;
    static constexpr ::std::uintptr_t kRva_remove_OnDirty = 0x1736A160u;
    static constexpr int kSlot_remove_OnDirty = 13;
    static constexpr ::std::uintptr_t kRva_get_Node = 0x1736A200u;
    static constexpr ::std::uintptr_t kRva_set_Node = 0x1736A210u;
    static constexpr ::std::uintptr_t kRva_BindNode = 0x1736A280u;
    static constexpr int kSlot_BindNode = 10;
    static constexpr ::std::uintptr_t kRva_PeekState = 0x1736A2D0u;
    static constexpr int kSlot_PeekState = 8;
    static constexpr ::std::uintptr_t kRva_GetState = 0x1736A310u;
    static constexpr int kSlot_GetState = 9;
    static constexpr ::std::uintptr_t kRva_SubscribeFrom = 0x1736A4E0u;
    static constexpr int kSlot_SubscribeFrom = 11;
    static constexpr ::std::uintptr_t kRva_MarkDirty = 0x1736A5B0u;
    static constexpr int kSlot_MarkDirty = 6;
    static constexpr ::std::uintptr_t kRva_MarkDirtySilent = 0x1736A6B0u;
    static constexpr int kSlot_MarkDirtySilent = 7;
    static constexpr ::std::uintptr_t kRva_MAMHOAGMCHN = 0x1736A360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GADFKIHDOPK_TypeDefinitionIndex = 83840u;
#pragma pack(push, 1)
class GADFKIHDOPK : public ::Il2CppObject {
public:
    ::Il2CppObject* KLKNOBJBOOP; // 0x10
    ::EMHMFMNBJPG* DLNIGFGLPLJ; // 0x18
    ::System::String* m_Key_k_u_BackingField; // 0x20
    ::ELENICENJKP* m_Node_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1736A000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsDirty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDirty { static constexpr ::std::uintptr_t rva = 0x1736A010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsDirty"; using Fn = Fn_get_IsDirty; };
    ::System::Boolean get_IsDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_GET_ISDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_GET_ISDIRTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDirty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PJFFCDFECIG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJFFCDFECIG { static constexpr ::std::uintptr_t rva = 0x1736A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFFCDFECIG"; using Fn = Fn_PJFFCDFECIG; };
    ::System::Void PJFFCDFECIG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_PJFFCDFECIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_PJFFCDFECIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnDirty = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnDirty { static constexpr ::std::uintptr_t rva = 0x1736A0C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "add_OnDirty"; using Fn = Fn_add_OnDirty; };
    ::System::Void add_OnDirty(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_ADD_ONDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_ADD_ONDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnDirty(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_remove_OnDirty = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnDirty { static constexpr ::std::uintptr_t rva = 0x1736A160u; static constexpr int slot = 13; static constexpr ::std::string_view name = "remove_OnDirty"; using Fn = Fn_remove_OnDirty; };
    ::System::Void remove_OnDirty(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_REMOVE_ONDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_REMOVE_ONDIRTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnDirty(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_Node = ::ELENICENJKP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Node { static constexpr ::std::uintptr_t rva = 0x1736A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Node"; using Fn = Fn_get_Node; };
    ::ELENICENJKP* get_Node(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_GET_NODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELENICENJKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_GET_NODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Node = ::System::Void (*)(void*, ::ELENICENJKP*, const ::MethodInfo*);
    struct Hook_set_Node { static constexpr ::std::uintptr_t rva = 0x1736A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Node"; using Fn = Fn_set_Node; };
    ::System::Void set_Node(::ELENICENJKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_SET_NODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELENICENJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_SET_NODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindNode = ::System::Void (*)(void*, ::ELENICENJKP*, const ::MethodInfo*);
    struct Hook_BindNode { static constexpr ::std::uintptr_t rva = 0x1736A280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BindNode"; using Fn = Fn_BindNode; };
    ::System::Void BindNode(::ELENICENJKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_BINDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELENICENJKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_BINDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BindNode(::ELENICENJKP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PeekState = ::EMHMFMNBJPG* (*)(void*, const ::MethodInfo*);
    struct Hook_PeekState { static constexpr ::std::uintptr_t rva = 0x1736A2D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PeekState"; using Fn = Fn_PeekState; };
    ::EMHMFMNBJPG* PeekState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_PEEKSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMHMFMNBJPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_PEEKSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMHMFMNBJPG* CallVirtual_PeekState() {
        return ::unitysdk::invoke_virtual<::EMHMFMNBJPG*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetState = ::EMHMFMNBJPG* (*)(void*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0x1736A310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::EMHMFMNBJPG* GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_GETSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMHMFMNBJPG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_GETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMHMFMNBJPG* CallVirtual_GetState() {
        return ::unitysdk::invoke_virtual<::EMHMFMNBJPG*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SubscribeFrom = ::System::Void (*)(void*, ::BOJOBHMEEIH*, const ::MethodInfo*);
    struct Hook_SubscribeFrom { static constexpr ::std::uintptr_t rva = 0x1736A4E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SubscribeFrom"; using Fn = Fn_SubscribeFrom; };
    ::System::Void SubscribeFrom(::BOJOBHMEEIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_SUBSCRIBEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOJOBHMEEIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_SUBSCRIBEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SubscribeFrom(::BOJOBHMEEIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MarkDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirty { static constexpr ::std::uintptr_t rva = 0x1736A5B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MarkDirty"; using Fn = Fn_MarkDirty; };
    ::System::Void MarkDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_MARKDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_MARKDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MarkDirtySilent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkDirtySilent { static constexpr ::std::uintptr_t rva = 0x1736A6B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MarkDirtySilent"; using Fn = Fn_MarkDirtySilent; };
    ::System::Void MarkDirtySilent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_MARKDIRTYSILENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_MARKDIRTYSILENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MarkDirtySilent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MAMHOAGMCHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAMHOAGMCHN { static constexpr ::std::uintptr_t rva = 0x1736A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMHOAGMCHN"; using Fn = Fn_MAMHOAGMCHN; };
    ::System::Boolean MAMHOAGMCHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GADFKIHDOPK_MAMHOAGMCHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GADFKIHDOPK_MAMHOAGMCHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GADFKIHDOPK) == 0x30, "GADFKIHDOPK size mismatch");
static_assert(offsetof(GADFKIHDOPK, KLKNOBJBOOP) == 0x10, "GADFKIHDOPK.KLKNOBJBOOP offset mismatch");
static_assert(offsetof(GADFKIHDOPK, DLNIGFGLPLJ) == 0x18, "GADFKIHDOPK.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(GADFKIHDOPK, m_Key_k_u_BackingField) == 0x20, "GADFKIHDOPK.m_Key_k_u_BackingField offset mismatch");
static_assert(offsetof(GADFKIHDOPK, m_Node_k_u_BackingField) == 0x28, "GADFKIHDOPK.m_Node_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

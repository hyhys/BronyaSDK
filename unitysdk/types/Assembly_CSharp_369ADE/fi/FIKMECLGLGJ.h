#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIKMECLGLGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17200190)
#define FIKMECLGLGJ_GET_HASREPLIES_OFFSET UNITYSDK_OFFSET(0x17200050)
#define FIKMECLGLGJ_SET_HASREPLIES_OFFSET UNITYSDK_OFFSET(0x17200060)
#define FIKMECLGLGJ_GET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0x17200070)
#define FIKMECLGLGJ_SET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0x17200080)
#define FIKMECLGLGJ_GET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0x17200090)
#define FIKMECLGLGJ_SET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0x172000A0)
#define FIKMECLGLGJ_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x172000B0)
#define FIKMECLGLGJ_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x172000C0)
#define FIKMECLGLGJ_GET_SUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0x172000D0)
#define FIKMECLGLGJ_SET_SUBCOMMENTS_OFFSET UNITYSDK_OFFSET(0x172000E0)
#define FIKMECLGLGJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172000F0)

namespace offsets {
struct FIKMECLGLGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88174u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AuthorIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_HasReplies_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SubComments_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AuthorName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17200190u;
    static constexpr ::std::uintptr_t kRva_get_HasReplies = 0x17200050u;
    static constexpr int kSlot_get_HasReplies = 4;
    static constexpr ::std::uintptr_t kRva_set_HasReplies = 0x17200060u;
    static constexpr ::std::uintptr_t kRva_get_AuthorName = 0x17200070u;
    static constexpr int kSlot_get_AuthorName = 5;
    static constexpr ::std::uintptr_t kRva_set_AuthorName = 0x17200080u;
    static constexpr ::std::uintptr_t kRva_get_AuthorIconPath = 0x17200090u;
    static constexpr int kSlot_get_AuthorIconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_AuthorIconPath = 0x172000A0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0x172000B0u;
    static constexpr int kSlot_get_Text = 7;
    static constexpr ::std::uintptr_t kRva_set_Text = 0x172000C0u;
    static constexpr ::std::uintptr_t kRva_get_SubComments = 0x172000D0u;
    static constexpr int kSlot_get_SubComments = 8;
    static constexpr ::std::uintptr_t kRva_set_SubComments = 0x172000E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172000F0u;
    static constexpr int kSlot_Dispose = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIKMECLGLGJ_TypeDefinitionIndex = 88174u;
#pragma pack(push, 1)
class FIKMECLGLGJ : public ::Il2CppObject {
public:
    ::Il2CppObject* m_AuthorIconPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_HasReplies_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Text_k_u_BackingField; // 0x20
    ::Il2CppObject* m_SubComments_k_u_BackingField; // 0x28
    ::Il2CppObject* m_AuthorName_k_u_BackingField; // 0x30
    ::System::Boolean GFAMGLFOMGI; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17200190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasReplies = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReplies { static constexpr ::std::uintptr_t rva = 0x17200050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HasReplies"; using Fn = Fn_get_HasReplies; };
    ::Il2CppObject* get_HasReplies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_GET_HASREPLIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_GET_HASREPLIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasReplies() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_HasReplies = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasReplies { static constexpr ::std::uintptr_t rva = 0x17200060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasReplies"; using Fn = Fn_set_HasReplies; };
    ::System::Void set_HasReplies(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_SET_HASREPLIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_SET_HASREPLIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AuthorName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthorName { static constexpr ::std::uintptr_t rva = 0x17200070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AuthorName"; using Fn = Fn_get_AuthorName; };
    ::Il2CppObject* get_AuthorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_GET_AUTHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_GET_AUTHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AuthorName() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AuthorName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AuthorName { static constexpr ::std::uintptr_t rva = 0x17200080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AuthorName"; using Fn = Fn_set_AuthorName; };
    ::System::Void set_AuthorName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_SET_AUTHORNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_SET_AUTHORNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AuthorIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthorIconPath { static constexpr ::std::uintptr_t rva = 0x17200090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AuthorIconPath"; using Fn = Fn_get_AuthorIconPath; };
    ::Il2CppObject* get_AuthorIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_GET_AUTHORICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_GET_AUTHORICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AuthorIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AuthorIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AuthorIconPath { static constexpr ::std::uintptr_t rva = 0x172000A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AuthorIconPath"; using Fn = Fn_set_AuthorIconPath; };
    ::System::Void set_AuthorIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_SET_AUTHORICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_SET_AUTHORICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0x172000B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::Il2CppObject* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Text() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0x172000C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubComments = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubComments { static constexpr ::std::uintptr_t rva = 0x172000D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SubComments"; using Fn = Fn_get_SubComments; };
    ::Il2CppObject* get_SubComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_GET_SUBCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_GET_SUBCOMMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SubComments() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_SubComments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SubComments { static constexpr ::std::uintptr_t rva = 0x172000E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubComments"; using Fn = Fn_set_SubComments; };
    ::System::Void set_SubComments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_SET_SUBCOMMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_SET_SUBCOMMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172000F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIKMECLGLGJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIKMECLGLGJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIKMECLGLGJ) == 0x40, "FIKMECLGLGJ size mismatch");
static_assert(offsetof(FIKMECLGLGJ, m_AuthorIconPath_k_u_BackingField) == 0x10, "FIKMECLGLGJ.m_AuthorIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FIKMECLGLGJ, m_HasReplies_k_u_BackingField) == 0x18, "FIKMECLGLGJ.m_HasReplies_k_u_BackingField offset mismatch");
static_assert(offsetof(FIKMECLGLGJ, m_Text_k_u_BackingField) == 0x20, "FIKMECLGLGJ.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(FIKMECLGLGJ, m_SubComments_k_u_BackingField) == 0x28, "FIKMECLGLGJ.m_SubComments_k_u_BackingField offset mismatch");
static_assert(offsetof(FIKMECLGLGJ, m_AuthorName_k_u_BackingField) == 0x30, "FIKMECLGLGJ.m_AuthorName_k_u_BackingField offset mismatch");
static_assert(offsetof(FIKMECLGLGJ, GFAMGLFOMGI) == 0x38, "FIKMECLGLGJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP

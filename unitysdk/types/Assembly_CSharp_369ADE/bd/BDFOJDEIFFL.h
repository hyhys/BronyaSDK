#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDFOJDEIFFL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB290A0)
#define BDFOJDEIFFL_GET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0xBB28FF0)
#define BDFOJDEIFFL_SET_AUTHORNAME_OFFSET UNITYSDK_OFFSET(0xBB29000)
#define BDFOJDEIFFL_GET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0xBB29010)
#define BDFOJDEIFFL_SET_AUTHORICONPATH_OFFSET UNITYSDK_OFFSET(0xBB29020)
#define BDFOJDEIFFL_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xBB29030)
#define BDFOJDEIFFL_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xBB29040)
#define BDFOJDEIFFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB29050)

namespace offsets {
struct BDFOJDEIFFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88181u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AuthorName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AuthorIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB290A0u;
    static constexpr ::std::uintptr_t kRva_get_AuthorName = 0xBB28FF0u;
    static constexpr int kSlot_get_AuthorName = 4;
    static constexpr ::std::uintptr_t kRva_set_AuthorName = 0xBB29000u;
    static constexpr ::std::uintptr_t kRva_get_AuthorIconPath = 0xBB29010u;
    static constexpr int kSlot_get_AuthorIconPath = 5;
    static constexpr ::std::uintptr_t kRva_set_AuthorIconPath = 0xBB29020u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xBB29030u;
    static constexpr int kSlot_get_Text = 6;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xBB29040u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB29050u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDFOJDEIFFL_TypeDefinitionIndex = 88181u;
#pragma pack(push, 1)
class BDFOJDEIFFL : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Text_k_u_BackingField; // 0x10
    ::Il2CppObject* m_AuthorName_k_u_BackingField; // 0x18
    ::Il2CppObject* m_AuthorIconPath_k_u_BackingField; // 0x20
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB290A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AuthorName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthorName { static constexpr ::std::uintptr_t rva = 0xBB28FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AuthorName"; using Fn = Fn_get_AuthorName; };
    ::Il2CppObject* get_AuthorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_GET_AUTHORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_GET_AUTHORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AuthorName() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AuthorName = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AuthorName { static constexpr ::std::uintptr_t rva = 0xBB29000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AuthorName"; using Fn = Fn_set_AuthorName; };
    ::System::Void set_AuthorName(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_SET_AUTHORNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_SET_AUTHORNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AuthorIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AuthorIconPath { static constexpr ::std::uintptr_t rva = 0xBB29010u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AuthorIconPath"; using Fn = Fn_get_AuthorIconPath; };
    ::Il2CppObject* get_AuthorIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_GET_AUTHORICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_GET_AUTHORICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AuthorIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AuthorIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AuthorIconPath { static constexpr ::std::uintptr_t rva = 0xBB29020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AuthorIconPath"; using Fn = Fn_set_AuthorIconPath; };
    ::System::Void set_AuthorIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_SET_AUTHORICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_SET_AUTHORICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xBB29030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::Il2CppObject* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Text() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xBB29040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB29050u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDFOJDEIFFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDFOJDEIFFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDFOJDEIFFL) == 0x30, "BDFOJDEIFFL size mismatch");
static_assert(offsetof(BDFOJDEIFFL, m_Text_k_u_BackingField) == 0x10, "BDFOJDEIFFL.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(BDFOJDEIFFL, m_AuthorName_k_u_BackingField) == 0x18, "BDFOJDEIFFL.m_AuthorName_k_u_BackingField offset mismatch");
static_assert(offsetof(BDFOJDEIFFL, m_AuthorIconPath_k_u_BackingField) == 0x20, "BDFOJDEIFFL.m_AuthorIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BDFOJDEIFFL, GFAMGLFOMGI) == 0x28, "BDFOJDEIFFL.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP

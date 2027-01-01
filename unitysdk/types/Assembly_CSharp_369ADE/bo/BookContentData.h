#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BookContentData__BookContentType.h"

#define RPG_CLIENT_BOOKCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB499E0)
#define RPG_CLIENT_BOOKCONTENTDATA_SETTEXT_OFFSET UNITYSDK_OFFSET(0xDB498E0)
#define RPG_CLIENT_BOOKCONTENTDATA_SETIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB49930)
#define RPG_CLIENT_BOOKCONTENTDATA_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xDB49980)
#define RPG_CLIENT_BOOKCONTENTDATA_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xDB49990)
#define RPG_CLIENT_BOOKCONTENTDATA_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB499A0)
#define RPG_CLIENT_BOOKCONTENTDATA_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB499B0)
#define RPG_CLIENT_BOOKCONTENTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDB499C0)
#define RPG_CLIENT_BOOKCONTENTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xDB499D0)

namespace RPG::Client {
namespace offsets {
struct BookContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB499E0u;
    static constexpr ::std::uintptr_t kRva_SetText = 0xDB498E0u;
    static constexpr ::std::uintptr_t kRva_SetImagePath = 0xDB49930u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xDB49980u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xDB49990u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xDB499A0u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xDB499B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDB499C0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xDB499D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BookContentData_TypeDefinitionIndex = 69502u;
#pragma pack(push, 1)
class BookContentData : public ::Il2CppObject {
public:
    using BookContentType = ::RPG::Client::BookContentData__BookContentType;
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::System::String* m_Text_k_u_BackingField; // 0x18
    ::RPG::Client::BookContentData__BookContentType m_Type_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB499E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0xDB498E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_SETTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetImagePath { static constexpr ::std::uintptr_t rva = 0xDB49930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetImagePath"; using Fn = Fn_SetImagePath; };
    ::System::Void SetImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_SETIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_SETIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xDB49980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::String* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xDB49990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xDB499A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xDB499B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::BookContentData__BookContentType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDB499C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::BookContentData__BookContentType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BookContentData__BookContentType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::BookContentData__BookContentType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xDB499D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::BookContentData__BookContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BOOKCONTENTDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BookContentData__BookContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BOOKCONTENTDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BookContentData) == 0x28, "BookContentData size mismatch");
static_assert(offsetof(BookContentData, m_ImagePath_k_u_BackingField) == 0x10, "BookContentData.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(BookContentData, m_Text_k_u_BackingField) == 0x18, "BookContentData.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(BookContentData, m_Type_k_u_BackingField) == 0x20, "BookContentData.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

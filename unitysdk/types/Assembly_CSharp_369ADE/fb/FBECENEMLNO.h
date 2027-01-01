#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FBECENEMLNO_CTOR_OFFSET UNITYSDK_OFFSET(0x170CA800)
#define FBECENEMLNO_GET_COMMENTNPCNAME_OFFSET UNITYSDK_OFFSET(0x170CA7A0)
#define FBECENEMLNO_SET_COMMENTNPCNAME_OFFSET UNITYSDK_OFFSET(0x170CA7B0)
#define FBECENEMLNO_GET_COMMENT_OFFSET UNITYSDK_OFFSET(0x170CA7C0)
#define FBECENEMLNO_SET_COMMENT_OFFSET UNITYSDK_OFFSET(0x170CA7D0)
#define FBECENEMLNO_GET_COMMENTNPCHEADPATH_OFFSET UNITYSDK_OFFSET(0x170CA7E0)
#define FBECENEMLNO_SET_COMMENTNPCHEADPATH_OFFSET UNITYSDK_OFFSET(0x170CA7F0)

namespace offsets {
struct FBECENEMLNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84421u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CommentNpcHeadPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CommentNpcName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Comment_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CA800u;
    static constexpr ::std::uintptr_t kRva_get_CommentNpcName = 0x170CA7A0u;
    static constexpr int kSlot_get_CommentNpcName = 4;
    static constexpr ::std::uintptr_t kRva_set_CommentNpcName = 0x170CA7B0u;
    static constexpr ::std::uintptr_t kRva_get_Comment = 0x170CA7C0u;
    static constexpr int kSlot_get_Comment = 5;
    static constexpr ::std::uintptr_t kRva_set_Comment = 0x170CA7D0u;
    static constexpr ::std::uintptr_t kRva_get_CommentNpcHeadPath = 0x170CA7E0u;
    static constexpr int kSlot_get_CommentNpcHeadPath = 6;
    static constexpr ::std::uintptr_t kRva_set_CommentNpcHeadPath = 0x170CA7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBECENEMLNO_TypeDefinitionIndex = 84421u;
#pragma pack(push, 1)
class FBECENEMLNO : public ::Il2CppObject {
public:
    using IJABJLLPHJC = ::FBECENEMLNO__IJABJLLPHJC;
    ::System::String* m_CommentNpcHeadPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_CommentNpcName_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_Comment_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommentNpcName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentNpcName { static constexpr ::std::uintptr_t rva = 0x170CA7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CommentNpcName"; using Fn = Fn_get_CommentNpcName; };
    ::RPG::Client::TextID get_CommentNpcName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_GET_COMMENTNPCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_GET_COMMENTNPCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_CommentNpcName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CommentNpcName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CommentNpcName { static constexpr ::std::uintptr_t rva = 0x170CA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentNpcName"; using Fn = Fn_set_CommentNpcName; };
    ::System::Void set_CommentNpcName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_SET_COMMENTNPCNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_SET_COMMENTNPCNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Comment = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comment { static constexpr ::std::uintptr_t rva = 0x170CA7C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Comment"; using Fn = Fn_get_Comment; };
    ::RPG::Client::TextID get_Comment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_GET_COMMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_GET_COMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Comment() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Comment = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Comment { static constexpr ::std::uintptr_t rva = 0x170CA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Comment"; using Fn = Fn_set_Comment; };
    ::System::Void set_Comment(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_SET_COMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_SET_COMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommentNpcHeadPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommentNpcHeadPath { static constexpr ::std::uintptr_t rva = 0x170CA7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CommentNpcHeadPath"; using Fn = Fn_get_CommentNpcHeadPath; };
    ::System::String* get_CommentNpcHeadPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_GET_COMMENTNPCHEADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_GET_COMMENTNPCHEADPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CommentNpcHeadPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_CommentNpcHeadPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CommentNpcHeadPath { static constexpr ::std::uintptr_t rva = 0x170CA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommentNpcHeadPath"; using Fn = Fn_set_CommentNpcHeadPath; };
    ::System::Void set_CommentNpcHeadPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBECENEMLNO_SET_COMMENTNPCHEADPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBECENEMLNO_SET_COMMENTNPCHEADPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBECENEMLNO) == 0x38, "FBECENEMLNO size mismatch");
static_assert(offsetof(FBECENEMLNO, m_CommentNpcHeadPath_k_u_BackingField) == 0x10, "FBECENEMLNO.m_CommentNpcHeadPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FBECENEMLNO, m_CommentNpcName_k_u_BackingField) == 0x18, "FBECENEMLNO.m_CommentNpcName_k_u_BackingField offset mismatch");
static_assert(offsetof(FBECENEMLNO, m_Comment_k_u_BackingField) == 0x28, "FBECENEMLNO.m_Comment_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

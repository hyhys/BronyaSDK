#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CDFAAHIAACD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEA150)
#define CDFAAHIAACD_GET_ID_OFFSET UNITYSDK_OFFSET(0xDAEA090)
#define CDFAAHIAACD_GET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xDAEA0A0)
#define CDFAAHIAACD_SET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xDAEA0B0)
#define CDFAAHIAACD_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xDAEA0C0)
#define CDFAAHIAACD_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xDAEA0D0)
#define CDFAAHIAACD_GET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xDAEA0E0)
#define CDFAAHIAACD_SET_PARENTCOMMENTID_OFFSET UNITYSDK_OFFSET(0xDAEA0F0)
#define CDFAAHIAACD_GPPCIEDCPCM_OFFSET UNITYSDK_OFFSET(0xDAEA100)

namespace offsets {
struct CDFAAHIAACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87696u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Author_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ParentCommentID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAEA150u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDAEA090u;
    static constexpr ::std::uintptr_t kRva_get_Author = 0xDAEA0A0u;
    static constexpr ::std::uintptr_t kRva_set_Author = 0xDAEA0B0u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xDAEA0C0u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xDAEA0D0u;
    static constexpr ::std::uintptr_t kRva_get_ParentCommentID = 0xDAEA0E0u;
    static constexpr ::std::uintptr_t kRva_set_ParentCommentID = 0xDAEA0F0u;
    static constexpr ::std::uintptr_t kRva_GPPCIEDCPCM = 0xDAEA100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDFAAHIAACD_TypeDefinitionIndex = 87696u;
#pragma pack(push, 1)
class CDFAAHIAACD : public ::Il2CppObject {
public:
    ::NCCNMHCDLMH* m_Author_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Text_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ParentCommentID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAEA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDAEA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Author = ::NCCNMHCDLMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Author { static constexpr ::std::uintptr_t rva = 0xDAEA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Author"; using Fn = Fn_get_Author; };
    ::NCCNMHCDLMH* get_Author(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_GET_AUTHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCCNMHCDLMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_GET_AUTHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Author = ::System::Void (*)(void*, ::NCCNMHCDLMH*, const ::MethodInfo*);
    struct Hook_set_Author { static constexpr ::std::uintptr_t rva = 0xDAEA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Author"; using Fn = Fn_set_Author; };
    ::System::Void set_Author(::NCCNMHCDLMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_SET_AUTHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCCNMHCDLMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_SET_AUTHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xDAEA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::RPG::Client::TextID get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_GET_TEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xDAEA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParentCommentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentCommentID { static constexpr ::std::uintptr_t rva = 0xDAEA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParentCommentID"; using Fn = Fn_get_ParentCommentID; };
    ::System::UInt32 get_ParentCommentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_GET_PARENTCOMMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_GET_PARENTCOMMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParentCommentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ParentCommentID { static constexpr ::std::uintptr_t rva = 0xDAEA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParentCommentID"; using Fn = Fn_set_ParentCommentID; };
    ::System::Void set_ParentCommentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_SET_PARENTCOMMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_SET_PARENTCOMMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPPCIEDCPCM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GPPCIEDCPCM { static constexpr ::std::uintptr_t rva = 0xDAEA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPPCIEDCPCM"; using Fn = Fn_GPPCIEDCPCM; };
    ::System::Boolean GPPCIEDCPCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFAAHIAACD_GPPCIEDCPCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFAAHIAACD_GPPCIEDCPCM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDFAAHIAACD) == 0x30, "CDFAAHIAACD size mismatch");
static_assert(offsetof(CDFAAHIAACD, m_Author_k_u_BackingField) == 0x10, "CDFAAHIAACD.m_Author_k_u_BackingField offset mismatch");
static_assert(offsetof(CDFAAHIAACD, m_Text_k_u_BackingField) == 0x18, "CDFAAHIAACD.m_Text_k_u_BackingField offset mismatch");
static_assert(offsetof(CDFAAHIAACD, m_ID_k_u_BackingField) == 0x28, "CDFAAHIAACD.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(CDFAAHIAACD, m_ParentCommentID_k_u_BackingField) == 0x2C, "CDFAAHIAACD.m_ParentCommentID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

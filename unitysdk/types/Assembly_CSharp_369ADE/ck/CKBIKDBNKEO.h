#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define CKBIKDBNKEO_CTOR_OFFSET UNITYSDK_OFFSET(0xEA99ED0)
#define CKBIKDBNKEO_GET_TRID_OFFSET UNITYSDK_OFFSET(0xEA99E30)
#define CKBIKDBNKEO_SET_TRID_OFFSET UNITYSDK_OFFSET(0xEA99E40)
#define CKBIKDBNKEO_GET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xEA99E50)
#define CKBIKDBNKEO_SET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xEA99E60)
#define CKBIKDBNKEO_GET_CONTENTTEXT_OFFSET UNITYSDK_OFFSET(0xEA99E70)
#define CKBIKDBNKEO_SET_CONTENTTEXT_OFFSET UNITYSDK_OFFSET(0xEA99E80)
#define CKBIKDBNKEO_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xEA99E90)
#define CKBIKDBNKEO_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xEA99EA0)
#define CKBIKDBNKEO_GET_VOICEID_OFFSET UNITYSDK_OFFSET(0xEA99EB0)
#define CKBIKDBNKEO_SET_VOICEID_OFFSET UNITYSDK_OFFSET(0xEA99EC0)

namespace offsets {
struct CKBIKDBNKEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87175u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ContentText_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TrID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_VoiceID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_TitleText_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA99ED0u;
    static constexpr ::std::uintptr_t kRva_get_TrID = 0xEA99E30u;
    static constexpr ::std::uintptr_t kRva_set_TrID = 0xEA99E40u;
    static constexpr ::std::uintptr_t kRva_get_TitleText = 0xEA99E50u;
    static constexpr ::std::uintptr_t kRva_set_TitleText = 0xEA99E60u;
    static constexpr ::std::uintptr_t kRva_get_ContentText = 0xEA99E70u;
    static constexpr ::std::uintptr_t kRva_set_ContentText = 0xEA99E80u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xEA99E90u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0xEA99EA0u;
    static constexpr ::std::uintptr_t kRva_get_VoiceID = 0xEA99EB0u;
    static constexpr ::std::uintptr_t kRva_set_VoiceID = 0xEA99EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKBIKDBNKEO_TypeDefinitionIndex = 87175u;
#pragma pack(push, 1)
class CKBIKDBNKEO : public ::Il2CppObject {
public:
    ::System::String* m_AvatarIconPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_ContentText_k_u_BackingField; // 0x18
    ::System::UInt32 m_TrID_k_u_BackingField; // 0x28
    ::System::UInt32 m_VoiceID_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_TitleText_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA99ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrID { static constexpr ::std::uintptr_t rva = 0xEA99E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrID"; using Fn = Fn_get_TrID; };
    ::System::UInt32 get_TrID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_GET_TRID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_GET_TRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TrID { static constexpr ::std::uintptr_t rva = 0xEA99E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrID"; using Fn = Fn_set_TrID; };
    ::System::Void set_TrID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_SET_TRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_SET_TRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleText { static constexpr ::std::uintptr_t rva = 0xEA99E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleText"; using Fn = Fn_get_TitleText; };
    ::RPG::Client::TextID get_TitleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_GET_TITLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_GET_TITLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TitleText { static constexpr ::std::uintptr_t rva = 0xEA99E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleText"; using Fn = Fn_set_TitleText; };
    ::System::Void set_TitleText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_SET_TITLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_SET_TITLETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentText { static constexpr ::std::uintptr_t rva = 0xEA99E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentText"; using Fn = Fn_get_ContentText; };
    ::RPG::Client::TextID get_ContentText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_GET_CONTENTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_GET_CONTENTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ContentText { static constexpr ::std::uintptr_t rva = 0xEA99E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentText"; using Fn = Fn_set_ContentText; };
    ::System::Void set_ContentText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_SET_CONTENTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_SET_CONTENTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xEA99E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xEA99EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VoiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoiceID { static constexpr ::std::uintptr_t rva = 0xEA99EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoiceID"; using Fn = Fn_get_VoiceID; };
    ::System::UInt32 get_VoiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_GET_VOICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_GET_VOICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VoiceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VoiceID { static constexpr ::std::uintptr_t rva = 0xEA99EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VoiceID"; using Fn = Fn_set_VoiceID; };
    ::System::Void set_VoiceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBIKDBNKEO_SET_VOICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBIKDBNKEO_SET_VOICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKBIKDBNKEO) == 0x40, "CKBIKDBNKEO size mismatch");
static_assert(offsetof(CKBIKDBNKEO, m_AvatarIconPath_k_u_BackingField) == 0x10, "CKBIKDBNKEO.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CKBIKDBNKEO, m_ContentText_k_u_BackingField) == 0x18, "CKBIKDBNKEO.m_ContentText_k_u_BackingField offset mismatch");
static_assert(offsetof(CKBIKDBNKEO, m_TrID_k_u_BackingField) == 0x28, "CKBIKDBNKEO.m_TrID_k_u_BackingField offset mismatch");
static_assert(offsetof(CKBIKDBNKEO, m_VoiceID_k_u_BackingField) == 0x2C, "CKBIKDBNKEO.m_VoiceID_k_u_BackingField offset mismatch");
static_assert(offsetof(CKBIKDBNKEO, m_TitleText_k_u_BackingField) == 0x30, "CKBIKDBNKEO.m_TitleText_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

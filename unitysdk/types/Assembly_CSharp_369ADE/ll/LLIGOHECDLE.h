#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LLIGOHECDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xC778C00)
#define LLIGOHECDLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xC778B70)
#define LLIGOHECDLE_GET_SPEAKERID_OFFSET UNITYSDK_OFFSET(0xC778B80)
#define LLIGOHECDLE_SET_SPEAKERID_OFFSET UNITYSDK_OFFSET(0xC778B90)
#define LLIGOHECDLE_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BA0)
#define LLIGOHECDLE_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BB0)
#define LLIGOHECDLE_GET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BC0)
#define LLIGOHECDLE_SET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xC778BD0)
#define LLIGOHECDLE_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0xC778BE0)
#define LLIGOHECDLE_SET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0xC778BF0)
#define LLIGOHECDLE_AOKNLEMEMGO_OFFSET UNITYSDK_OFFSET(0xC778C10)
#define LLIGOHECDLE_GFLICPPHMIP_OFFSET UNITYSDK_OFFSET(0xC778C70)

namespace offsets {
struct LLIGOHECDLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87702u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FemaleAvatarIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TalkText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpeakerID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC778C00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC778B70u;
    static constexpr ::std::uintptr_t kRva_get_SpeakerID = 0xC778B80u;
    static constexpr ::std::uintptr_t kRva_set_SpeakerID = 0xC778B90u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0xC778BA0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0xC778BB0u;
    static constexpr ::std::uintptr_t kRva_get_FemaleAvatarIconPath = 0xC778BC0u;
    static constexpr ::std::uintptr_t kRva_set_FemaleAvatarIconPath = 0xC778BD0u;
    static constexpr ::std::uintptr_t kRva_get_TalkText = 0xC778BE0u;
    static constexpr ::std::uintptr_t kRva_set_TalkText = 0xC778BF0u;
    static constexpr ::std::uintptr_t kRva_AOKNLEMEMGO = 0xC778C10u;
    static constexpr ::std::uintptr_t kRva_GFLICPPHMIP = 0xC778C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLIGOHECDLE_TypeDefinitionIndex = 87702u;
#pragma pack(push, 1)
class LLIGOHECDLE : public ::Il2CppObject {
public:
    ::System::String* m_AvatarIconPath_k_u_BackingField; // 0x10
    ::System::String* m_FemaleAvatarIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_TalkText_k_u_BackingField; // 0x20
    ::System::UInt32 m_SpeakerID_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC778C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC778B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpeakerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpeakerID { static constexpr ::std::uintptr_t rva = 0xC778B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpeakerID"; using Fn = Fn_get_SpeakerID; };
    ::System::UInt32 get_SpeakerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_GET_SPEAKERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_GET_SPEAKERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpeakerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SpeakerID { static constexpr ::std::uintptr_t rva = 0xC778B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpeakerID"; using Fn = Fn_set_SpeakerID; };
    ::System::Void set_SpeakerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_SET_SPEAKERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_SET_SPEAKERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xC778BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0xC778BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FemaleAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FemaleAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xC778BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FemaleAvatarIconPath"; using Fn = Fn_get_FemaleAvatarIconPath; };
    ::System::String* get_FemaleAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_GET_FEMALEAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_GET_FEMALEAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FemaleAvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FemaleAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xC778BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FemaleAvatarIconPath"; using Fn = Fn_set_FemaleAvatarIconPath; };
    ::System::Void set_FemaleAvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_SET_FEMALEAVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_SET_FEMALEAVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkText { static constexpr ::std::uintptr_t rva = 0xC778BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkText"; using Fn = Fn_get_TalkText; };
    ::RPG::Client::TextID get_TalkText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_GET_TALKTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_GET_TALKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TalkText { static constexpr ::std::uintptr_t rva = 0xC778BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkText"; using Fn = Fn_set_TalkText; };
    ::System::Void set_TalkText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_SET_TALKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_SET_TALKTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOKNLEMEMGO = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AOKNLEMEMGO { static constexpr ::std::uintptr_t rva = 0xC778C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKNLEMEMGO"; using Fn = Fn_AOKNLEMEMGO; };
    ::System::String* AOKNLEMEMGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_AOKNLEMEMGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_AOKNLEMEMGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFLICPPHMIP = ::System::Boolean (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*);
    struct Hook_GFLICPPHMIP { static constexpr ::std::uintptr_t rva = 0xC778C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFLICPPHMIP"; using Fn = Fn_GFLICPPHMIP; };
    ::System::Boolean GFLICPPHMIP(::LLIGOHECDLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIGOHECDLE_GFLICPPHMIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIGOHECDLE_GFLICPPHMIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLIGOHECDLE) == 0x38, "LLIGOHECDLE size mismatch");
static_assert(offsetof(LLIGOHECDLE, m_AvatarIconPath_k_u_BackingField) == 0x10, "LLIGOHECDLE.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LLIGOHECDLE, m_FemaleAvatarIconPath_k_u_BackingField) == 0x18, "LLIGOHECDLE.m_FemaleAvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LLIGOHECDLE, m_TalkText_k_u_BackingField) == 0x20, "LLIGOHECDLE.m_TalkText_k_u_BackingField offset mismatch");
static_assert(offsetof(LLIGOHECDLE, m_SpeakerID_k_u_BackingField) == 0x30, "LLIGOHECDLE.m_SpeakerID_k_u_BackingField offset mismatch");
static_assert(offsetof(LLIGOHECDLE, m_ID_k_u_BackingField) == 0x34, "LLIGOHECDLE.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

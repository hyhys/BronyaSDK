#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FGAAFLAALBF_CTOR_OFFSET UNITYSDK_OFFSET(0x17198320)
#define FGAAFLAALBF_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17198260)
#define FGAAFLAALBF_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17198270)
#define FGAAFLAALBF_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17198280)
#define FGAAFLAALBF_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17198290)
#define FGAAFLAALBF_GET_BOARDAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x171982A0)
#define FGAAFLAALBF_SET_BOARDAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x171982B0)
#define FGAAFLAALBF_GET_VICTORYTALK_OFFSET UNITYSDK_OFFSET(0x171982C0)
#define FGAAFLAALBF_SET_VICTORYTALK_OFFSET UNITYSDK_OFFSET(0x171982D0)
#define FGAAFLAALBF_GET_COMMONTALK_OFFSET UNITYSDK_OFFSET(0x171982E0)
#define FGAAFLAALBF_SET_COMMONTALK_OFFSET UNITYSDK_OFFSET(0x171982F0)
#define FGAAFLAALBF_GET_STARTTALK_OFFSET UNITYSDK_OFFSET(0x17198300)
#define FGAAFLAALBF_SET_STARTTALK_OFFSET UNITYSDK_OFFSET(0x17198310)

namespace offsets {
struct FGAAFLAALBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66466u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BoardAvatarIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StartTalk_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_VictoryTalk_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CommonTalk_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17198320u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0x17198260u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0x17198270u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0x17198280u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0x17198290u;
    static constexpr ::std::uintptr_t kRva_get_BoardAvatarIconPath = 0x171982A0u;
    static constexpr ::std::uintptr_t kRva_set_BoardAvatarIconPath = 0x171982B0u;
    static constexpr ::std::uintptr_t kRva_get_VictoryTalk = 0x171982C0u;
    static constexpr ::std::uintptr_t kRva_set_VictoryTalk = 0x171982D0u;
    static constexpr ::std::uintptr_t kRva_get_CommonTalk = 0x171982E0u;
    static constexpr ::std::uintptr_t kRva_set_CommonTalk = 0x171982F0u;
    static constexpr ::std::uintptr_t kRva_get_StartTalk = 0x17198300u;
    static constexpr ::std::uintptr_t kRva_set_StartTalk = 0x17198310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGAAFLAALBF_TypeDefinitionIndex = 66466u;
#pragma pack(push, 1)
class FGAAFLAALBF : public ::Il2CppObject {
public:
    ::System::String* m_AvatarIconPath_k_u_BackingField; // 0x10
    ::System::String* m_BoardAvatarIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_StartTalk_k_u_BackingField; // 0x20
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_VictoryTalk_k_u_BackingField; // 0x38
    ::RPG::Client::TextID m_CommonTalk_k_u_BackingField; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17198320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0x17198260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0x17198270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x17198280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x17198290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoardAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardAvatarIconPath { static constexpr ::std::uintptr_t rva = 0x171982A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardAvatarIconPath"; using Fn = Fn_get_BoardAvatarIconPath; };
    ::System::String* get_BoardAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_GET_BOARDAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_GET_BOARDAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoardAvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BoardAvatarIconPath { static constexpr ::std::uintptr_t rva = 0x171982B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoardAvatarIconPath"; using Fn = Fn_set_BoardAvatarIconPath; };
    ::System::Void set_BoardAvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_SET_BOARDAVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_SET_BOARDAVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VictoryTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_VictoryTalk { static constexpr ::std::uintptr_t rva = 0x171982C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VictoryTalk"; using Fn = Fn_get_VictoryTalk; };
    ::RPG::Client::TextID get_VictoryTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_GET_VICTORYTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_GET_VICTORYTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VictoryTalk = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_VictoryTalk { static constexpr ::std::uintptr_t rva = 0x171982D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VictoryTalk"; using Fn = Fn_set_VictoryTalk; };
    ::System::Void set_VictoryTalk(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_SET_VICTORYTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_SET_VICTORYTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CommonTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommonTalk { static constexpr ::std::uintptr_t rva = 0x171982E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommonTalk"; using Fn = Fn_get_CommonTalk; };
    ::RPG::Client::TextID get_CommonTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_GET_COMMONTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_GET_COMMONTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommonTalk = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CommonTalk { static constexpr ::std::uintptr_t rva = 0x171982F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommonTalk"; using Fn = Fn_set_CommonTalk; };
    ::System::Void set_CommonTalk(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_SET_COMMONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_SET_COMMONTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartTalk { static constexpr ::std::uintptr_t rva = 0x17198300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartTalk"; using Fn = Fn_get_StartTalk; };
    ::RPG::Client::TextID get_StartTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_GET_STARTTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_GET_STARTTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartTalk = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_StartTalk { static constexpr ::std::uintptr_t rva = 0x17198310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartTalk"; using Fn = Fn_set_StartTalk; };
    ::System::Void set_StartTalk(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGAAFLAALBF_SET_STARTTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGAAFLAALBF_SET_STARTTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGAAFLAALBF) == 0x58, "FGAAFLAALBF size mismatch");
static_assert(offsetof(FGAAFLAALBF, m_AvatarIconPath_k_u_BackingField) == 0x10, "FGAAFLAALBF.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FGAAFLAALBF, m_BoardAvatarIconPath_k_u_BackingField) == 0x18, "FGAAFLAALBF.m_BoardAvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FGAAFLAALBF, m_StartTalk_k_u_BackingField) == 0x20, "FGAAFLAALBF.m_StartTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(FGAAFLAALBF, m_AvatarID_k_u_BackingField) == 0x30, "FGAAFLAALBF.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(FGAAFLAALBF, m_VictoryTalk_k_u_BackingField) == 0x38, "FGAAFLAALBF.m_VictoryTalk_k_u_BackingField offset mismatch");
static_assert(offsetof(FGAAFLAALBF, m_CommonTalk_k_u_BackingField) == 0x48, "FGAAFLAALBF.m_CommonTalk_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

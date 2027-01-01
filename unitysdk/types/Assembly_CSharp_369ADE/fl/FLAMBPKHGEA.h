#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FLAMBPKHGEA_CTOR_OFFSET UNITYSDK_OFFSET(0x17286330)
#define FLAMBPKHGEA_GET_ID_OFFSET UNITYSDK_OFFSET(0x17286230)
#define FLAMBPKHGEA_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17286240)
#define FLAMBPKHGEA_SET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0x17286250)
#define FLAMBPKHGEA_GET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17286260)
#define FLAMBPKHGEA_SET_TALKTEXT_OFFSET UNITYSDK_OFFSET(0x17286270)
#define FLAMBPKHGEA_GET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17286280)
#define FLAMBPKHGEA_SET_AVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x17286290)
#define FLAMBPKHGEA_GET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x172862A0)
#define FLAMBPKHGEA_SET_FEMALEAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0x172862B0)
#define FLAMBPKHGEA_MLCFCDMEACG_OFFSET UNITYSDK_OFFSET(0x172862C0)
#define FLAMBPKHGEA_AOKNLEMEMGO_OFFSET UNITYSDK_OFFSET(0x17286340)

namespace offsets {
struct FLAMBPKHGEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87677u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FemaleAvatarIconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TalkText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17286330u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x17286230u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0x17286240u;
    static constexpr ::std::uintptr_t kRva_set_AvatarName = 0x17286250u;
    static constexpr ::std::uintptr_t kRva_get_TalkText = 0x17286260u;
    static constexpr ::std::uintptr_t kRva_set_TalkText = 0x17286270u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIconPath = 0x17286280u;
    static constexpr ::std::uintptr_t kRva_set_AvatarIconPath = 0x17286290u;
    static constexpr ::std::uintptr_t kRva_get_FemaleAvatarIconPath = 0x172862A0u;
    static constexpr ::std::uintptr_t kRva_set_FemaleAvatarIconPath = 0x172862B0u;
    static constexpr ::std::uintptr_t kRva_MLCFCDMEACG = 0x172862C0u;
    static constexpr ::std::uintptr_t kRva_AOKNLEMEMGO = 0x17286340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLAMBPKHGEA_TypeDefinitionIndex = 87677u;
#pragma pack(push, 1)
class FLAMBPKHGEA : public ::Il2CppObject {
public:
    ::System::String* m_FemaleAvatarIconPath_k_u_BackingField; // 0x10
    ::System::String* m_AvatarIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_TalkText_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_AvatarName_k_u_BackingField; // 0x30
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17286330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x17286230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0x17286240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::RPG::Client::TextID get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_GET_AVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_AvatarName { static constexpr ::std::uintptr_t rva = 0x17286250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarName"; using Fn = Fn_set_AvatarName; };
    ::System::Void set_AvatarName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_SET_AVATARNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_SET_AVATARNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkText { static constexpr ::std::uintptr_t rva = 0x17286260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkText"; using Fn = Fn_get_TalkText; };
    ::RPG::Client::TextID get_TalkText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_GET_TALKTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_GET_TALKTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TalkText { static constexpr ::std::uintptr_t rva = 0x17286270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkText"; using Fn = Fn_set_TalkText; };
    ::System::Void set_TalkText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_SET_TALKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_SET_TALKTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x17286280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIconPath"; using Fn = Fn_get_AvatarIconPath; };
    ::System::String* get_AvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_GET_AVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_GET_AVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarIconPath { static constexpr ::std::uintptr_t rva = 0x17286290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarIconPath"; using Fn = Fn_set_AvatarIconPath; };
    ::System::Void set_AvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_SET_AVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_SET_AVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FemaleAvatarIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FemaleAvatarIconPath { static constexpr ::std::uintptr_t rva = 0x172862A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FemaleAvatarIconPath"; using Fn = Fn_get_FemaleAvatarIconPath; };
    ::System::String* get_FemaleAvatarIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_GET_FEMALEAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_GET_FEMALEAVATARICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FemaleAvatarIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FemaleAvatarIconPath { static constexpr ::std::uintptr_t rva = 0x172862B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FemaleAvatarIconPath"; using Fn = Fn_set_FemaleAvatarIconPath; };
    ::System::Void set_FemaleAvatarIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_SET_FEMALEAVATARICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_SET_FEMALEAVATARICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLCFCDMEACG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MLCFCDMEACG { static constexpr ::std::uintptr_t rva = 0x172862C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLCFCDMEACG"; using Fn = Fn_MLCFCDMEACG; };
    ::System::Boolean MLCFCDMEACG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_MLCFCDMEACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_MLCFCDMEACG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOKNLEMEMGO = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AOKNLEMEMGO { static constexpr ::std::uintptr_t rva = 0x17286340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOKNLEMEMGO"; using Fn = Fn_AOKNLEMEMGO; };
    ::System::String* AOKNLEMEMGO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLAMBPKHGEA_AOKNLEMEMGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLAMBPKHGEA_AOKNLEMEMGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLAMBPKHGEA) == 0x48, "FLAMBPKHGEA size mismatch");
static_assert(offsetof(FLAMBPKHGEA, m_FemaleAvatarIconPath_k_u_BackingField) == 0x10, "FLAMBPKHGEA.m_FemaleAvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FLAMBPKHGEA, m_AvatarIconPath_k_u_BackingField) == 0x18, "FLAMBPKHGEA.m_AvatarIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FLAMBPKHGEA, m_TalkText_k_u_BackingField) == 0x20, "FLAMBPKHGEA.m_TalkText_k_u_BackingField offset mismatch");
static_assert(offsetof(FLAMBPKHGEA, m_AvatarName_k_u_BackingField) == 0x30, "FLAMBPKHGEA.m_AvatarName_k_u_BackingField offset mismatch");
static_assert(offsetof(FLAMBPKHGEA, m_ID_k_u_BackingField) == 0x40, "FLAMBPKHGEA.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATETRAITSOURCEAVATAR_CTOR_OFFSET UNITYSDK_OFFSET(0xE2ECB80)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_GETIMGICON_OFFSET UNITYSDK_OFFSET(0xE2EDC00)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_GETRARITYBG_OFFSET UNITYSDK_OFFSET(0xE2EDD30)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_GETNAME_OFFSET UNITYSDK_OFFSET(0xE2EDDA0)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_GETDESC_OFFSET UNITYSDK_OFFSET(0xE2EDF00)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE2EDFB0)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE2ECA90)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE2EE070)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE2EE080)
#define RPG_CLIENT_FATETRAITSOURCEAVATAR_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xE2EDCC0)

namespace RPG::Client {
namespace offsets {
struct FateTraitSourceAvatar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66645u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescParamList = 0x10u;
    static constexpr ::std::size_t kField_m_BelongTraitInfo = 0x18u;
    static constexpr ::std::size_t kField_m_Avatar = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarTipDesc = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2ECB80u;
    static constexpr ::std::uintptr_t kRva_GetImgIcon = 0xE2EDC00u;
    static constexpr int kSlot_GetImgIcon = 4;
    static constexpr ::std::uintptr_t kRva_GetRarityBg = 0xE2EDD30u;
    static constexpr int kSlot_GetRarityBg = 5;
    static constexpr ::std::uintptr_t kRva_GetName = 0xE2EDDA0u;
    static constexpr int kSlot_GetName = 6;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xE2EDF00u;
    static constexpr int kSlot_GetDesc = 7;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xE2EDFB0u;
    static constexpr int kSlot_IsActive = 8;
    static constexpr ::std::uintptr_t kRva_IsUnlock = 0xE2ECA90u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE2EE070u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xE2EE080u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xE2EDCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTraitSourceAvatar_TypeDefinitionIndex = 66645u;
#pragma pack(push, 1)
class FateTraitSourceAvatar : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParamList; // 0x10
    ::RPG::Client::FateBuffTraitInfo* m_BelongTraitInfo; // 0x18
    ::RPG::AvatarSystem::IAvatar* m_Avatar; // 0x20
    ::RPG::Client::TextID m_AvatarTipDesc; // 0x28
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2ECB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, ::RPG::Client::FateBuffTraitInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppArray<::RPG::GameCore::FixPoint>*, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetImgIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetImgIcon { static constexpr ::std::uintptr_t rva = 0xE2EDC00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetImgIcon"; using Fn = Fn_GetImgIcon; };
    ::System::String* GetImgIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_GETIMGICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_GETIMGICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetImgIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRarityBg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRarityBg { static constexpr ::std::uintptr_t rva = 0xE2EDD30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRarityBg"; using Fn = Fn_GetRarityBg; };
    ::System::String* GetRarityBg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_GETRARITYBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_GETRARITYBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetRarityBg() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xE2EDDA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::RPG::Client::TextID GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_GETNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xE2EDF00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xE2EDFB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE2ECA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlock"; using Fn = Fn_IsUnlock; };
    static ::System::Boolean IsUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_ISUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE2EE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xE2EE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xE2EDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITSOURCEAVATAR_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITSOURCEAVATAR_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTraitSourceAvatar) == 0x40, "FateTraitSourceAvatar size mismatch");
static_assert(offsetof(FateTraitSourceAvatar, m_DescParamList) == 0x10, "FateTraitSourceAvatar.m_DescParamList offset mismatch");
static_assert(offsetof(FateTraitSourceAvatar, m_BelongTraitInfo) == 0x18, "FateTraitSourceAvatar.m_BelongTraitInfo offset mismatch");
static_assert(offsetof(FateTraitSourceAvatar, m_Avatar) == 0x20, "FateTraitSourceAvatar.m_Avatar offset mismatch");
static_assert(offsetof(FateTraitSourceAvatar, m_AvatarTipDesc) == 0x28, "FateTraitSourceAvatar.m_AvatarTipDesc offset mismatch");
static_assert(offsetof(FateTraitSourceAvatar, m_AvatarID_k_u_BackingField) == 0x38, "FateTraitSourceAvatar.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

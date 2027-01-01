#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBEIDNCLJFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC8817A0)
#define MBEIDNCLJFC_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC881E90)
#define MBEIDNCLJFC_MPJJFIKPGOK_OFFSET UNITYSDK_OFFSET(0xC881F80)
#define MBEIDNCLJFC_LNKHHIDJDKJ_OFFSET UNITYSDK_OFFSET(0xC8817B0)
#define MBEIDNCLJFC_GET_VOICEENTRYLIST_OFFSET UNITYSDK_OFFSET(0xC882020)
#define MBEIDNCLJFC_SET_VOICEENTRYLIST_OFFSET UNITYSDK_OFFSET(0xC882030)

namespace offsets {
struct MBEIDNCLJFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65017u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_VoiceEntryList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8817A0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC881E90u;
    static constexpr ::std::uintptr_t kRva_MPJJFIKPGOK = 0xC881F80u;
    static constexpr ::std::uintptr_t kRva_LNKHHIDJDKJ = 0xC8817B0u;
    static constexpr ::std::uintptr_t kRva_get_VoiceEntryList = 0xC882020u;
    static constexpr ::std::uintptr_t kRva_set_VoiceEntryList = 0xC882030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBEIDNCLJFC_TypeDefinitionIndex = 65017u;
#pragma pack(push, 1)
class MBEIDNCLJFC : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* m_VoiceEntryList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8817A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBEIDNCLJFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBEIDNCLJFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC881E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBEIDNCLJFC_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBEIDNCLJFC_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPJJFIKPGOK = ::RPG::Client::AvatarVoiceArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MPJJFIKPGOK { static constexpr ::std::uintptr_t rva = 0xC881F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJJFIKPGOK"; using Fn = Fn_MPJJFIKPGOK; };
    ::RPG::Client::AvatarVoiceArchiveEntry* MPJJFIKPGOK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBEIDNCLJFC_MPJJFIKPGOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarVoiceArchiveEntry* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBEIDNCLJFC_MPJJFIKPGOK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNKHHIDJDKJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LNKHHIDJDKJ { static constexpr ::std::uintptr_t rva = 0xC8817B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKHHIDJDKJ"; using Fn = Fn_LNKHHIDJDKJ; };
    ::System::Void LNKHHIDJDKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBEIDNCLJFC_LNKHHIDJDKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBEIDNCLJFC_LNKHHIDJDKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VoiceEntryList = ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_VoiceEntryList { static constexpr ::std::uintptr_t rva = 0xC882020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VoiceEntryList"; using Fn = Fn_get_VoiceEntryList; };
    ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* get_VoiceEntryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBEIDNCLJFC_GET_VOICEENTRYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBEIDNCLJFC_GET_VOICEENTRYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VoiceEntryList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>*, const ::MethodInfo*);
    struct Hook_set_VoiceEntryList { static constexpr ::std::uintptr_t rva = 0xC882030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VoiceEntryList"; using Fn = Fn_set_VoiceEntryList; };
    ::System::Void set_VoiceEntryList(::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBEIDNCLJFC_SET_VOICEENTRYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarVoiceArchiveEntry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBEIDNCLJFC_SET_VOICEENTRYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBEIDNCLJFC) == 0x18, "MBEIDNCLJFC size mismatch");
static_assert(offsetof(MBEIDNCLJFC, m_VoiceEntryList_k_u_BackingField) == 0x10, "MBEIDNCLJFC.m_VoiceEntryList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

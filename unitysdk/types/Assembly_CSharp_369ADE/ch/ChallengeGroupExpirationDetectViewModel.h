#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDB380)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CREATEFORONE_OFFSET UNITYSDK_OFFSET(0xDBDB190)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CREATEFORMANY_OFFSET UNITYSDK_OFFSET(0xDBDB400)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDBDB790)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_LISTENFORANYEXPIRED_OFFSET UNITYSDK_OFFSET(0xDBDB810)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_ONPLAYERDAILYREFRESHING_OFFSET UNITYSDK_OFFSET(0xDBDB8A0)
#define RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_DETECT_OFFSET UNITYSDK_OFFSET(0xDBDB5A0)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeGroupExpirationDetectViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86877u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandlersOnAnyExpired = 0x10u;
    static constexpr ::std::size_t kField_m_Groups = 0x18u;
    static constexpr ::std::size_t kField_m_IsAnyExpiredAlready = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDB380u;
    static constexpr ::std::uintptr_t kRva_CreateForOne = 0xDBDB190u;
    static constexpr ::std::uintptr_t kRva_CreateForMany = 0xDBDB400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDBDB790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ListenForAnyExpired = 0xDBDB810u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshing = 0xDBDB8A0u;
    static constexpr ::std::uintptr_t kRva_m_Detect = 0xDBDB5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeGroupExpirationDetectViewModel_TypeDefinitionIndex = 86877u;
#pragma pack(push, 1)
class ChallengeGroupExpirationDetectViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel__u_u_c;
    ::System::Action* m_HandlersOnAnyExpired; // 0x10
    ::Il2CppObject* m_Groups; // 0x18
    ::System::Boolean m_IsAnyExpiredAlready; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateForOne = ::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel* (*)(::RPG::Client::ChallengeGroupData*, const ::MethodInfo*);
    struct Hook_CreateForOne { static constexpr ::std::uintptr_t rva = 0xDBDB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForOne"; using Fn = Fn_CreateForOne; };
    static ::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel* CreateForOne(::RPG::Client::ChallengeGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CREATEFORONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel* (*)(::RPG::Client::ChallengeGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CREATEFORONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateForMany = ::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateForMany { static constexpr ::std::uintptr_t rva = 0xDBDB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForMany"; using Fn = Fn_CreateForMany; };
    static ::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel* CreateForMany(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CREATEFORMANY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::ChallengeGroupExpirationDetectViewModel* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_CREATEFORMANY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDBDB790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ListenForAnyExpired = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ListenForAnyExpired { static constexpr ::std::uintptr_t rva = 0xDBDB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListenForAnyExpired"; using Fn = Fn_ListenForAnyExpired; };
    ::System::Void ListenForAnyExpired(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_LISTENFORANYEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_LISTENFORANYEXPIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerDailyRefreshing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshing { static constexpr ::std::uintptr_t rva = 0xDBDB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshing"; using Fn = Fn_m_OnPlayerDailyRefreshing; };
    ::System::Void m_OnPlayerDailyRefreshing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_ONPLAYERDAILYREFRESHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_ONPLAYERDAILYREFRESHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Detect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Detect { static constexpr ::std::uintptr_t rva = 0xDBDB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Detect"; using Fn = Fn_m_Detect; };
    ::System::Void m_Detect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_DETECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGEGROUPEXPIRATIONDETECTVIEWMODEL_DETECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeGroupExpirationDetectViewModel) == 0x28, "ChallengeGroupExpirationDetectViewModel size mismatch");
static_assert(offsetof(ChallengeGroupExpirationDetectViewModel, m_HandlersOnAnyExpired) == 0x10, "ChallengeGroupExpirationDetectViewModel.m_HandlersOnAnyExpired offset mismatch");
static_assert(offsetof(ChallengeGroupExpirationDetectViewModel, m_Groups) == 0x18, "ChallengeGroupExpirationDetectViewModel.m_Groups offset mismatch");
static_assert(offsetof(ChallengeGroupExpirationDetectViewModel, m_IsAnyExpiredAlready) == 0x20, "ChallengeGroupExpirationDetectViewModel.m_IsAnyExpiredAlready offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge

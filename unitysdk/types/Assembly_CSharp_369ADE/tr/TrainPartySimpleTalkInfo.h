#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF761600)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xF761670)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_TALKCONTENT_OFFSET UNITYSDK_OFFSET(0xF761770)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_TALKCONTENT_OFFSET UNITYSDK_OFFSET(0xF761780)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_NEEDLOADAVATARPREFAB_OFFSET UNITYSDK_OFFSET(0xF761790)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_BGDATA_OFFSET UNITYSDK_OFFSET(0xF7617F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_BGDATA_OFFSET UNITYSDK_OFFSET(0xF761800)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_REPLACEPARAMS_OFFSET UNITYSDK_OFFSET(0xF761810)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_REPLACEPARAMS_OFFSET UNITYSDK_OFFSET(0xF761820)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartySimpleTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77713u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BgData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ReplaceParams_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TalkContent_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF761600u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF761670u;
    static constexpr ::std::uintptr_t kRva_get_TalkContent = 0xF761770u;
    static constexpr ::std::uintptr_t kRva_set_TalkContent = 0xF761780u;
    static constexpr ::std::uintptr_t kRva_get_NeedLoadAvatarPrefab = 0xF761790u;
    static constexpr ::std::uintptr_t kRva_get_BgData = 0xF7617F0u;
    static constexpr ::std::uintptr_t kRva_set_BgData = 0xF761800u;
    static constexpr ::std::uintptr_t kRva_get_ReplaceParams = 0xF761810u;
    static constexpr ::std::uintptr_t kRva_set_ReplaceParams = 0xF761820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartySimpleTalkInfo_TypeDefinitionIndex = 77713u;
#pragma pack(push, 1)
class TrainPartySimpleTalkInfo : public ::Il2CppObject {
public:
    ::RPG::Client::TrainParty::TrainPartySimpleTalkBgData* m_BgData_k_u_BackingField; // 0x10
    ::Il2CppArray<::Il2CppObject*>* m_ReplaceParams_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_TalkContent_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF761600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::TextID a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::TrainPartySimpleTalkInfo* (*)(::System::UInt32, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF761670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::TrainPartySimpleTalkInfo* Create(::System::UInt32 a1, ::RPG::Client::TextID a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartySimpleTalkInfo* (*)(::System::UInt32, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_TalkContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkContent { static constexpr ::std::uintptr_t rva = 0xF761770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkContent"; using Fn = Fn_get_TalkContent; };
    ::RPG::Client::TextID get_TalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_TALKCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_TALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkContent = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TalkContent { static constexpr ::std::uintptr_t rva = 0xF761780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkContent"; using Fn = Fn_set_TalkContent; };
    ::System::Void set_TalkContent(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_TALKCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_TALKCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedLoadAvatarPrefab = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedLoadAvatarPrefab { static constexpr ::std::uintptr_t rva = 0xF761790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedLoadAvatarPrefab"; using Fn = Fn_get_NeedLoadAvatarPrefab; };
    ::System::Boolean get_NeedLoadAvatarPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_NEEDLOADAVATARPREFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_NEEDLOADAVATARPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgData = ::RPG::Client::TrainParty::TrainPartySimpleTalkBgData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgData { static constexpr ::std::uintptr_t rva = 0xF7617F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgData"; using Fn = Fn_get_BgData; };
    ::RPG::Client::TrainParty::TrainPartySimpleTalkBgData* get_BgData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_BGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartySimpleTalkBgData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_BGDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BgData = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartySimpleTalkBgData*, const ::MethodInfo*);
    struct Hook_set_BgData { static constexpr ::std::uintptr_t rva = 0xF761800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BgData"; using Fn = Fn_set_BgData; };
    ::System::Void set_BgData(::RPG::Client::TrainParty::TrainPartySimpleTalkBgData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_BGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartySimpleTalkBgData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_BGDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReplaceParams = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplaceParams { static constexpr ::std::uintptr_t rva = 0xF761810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplaceParams"; using Fn = Fn_get_ReplaceParams; };
    ::Il2CppArray<::Il2CppObject*>* get_ReplaceParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_REPLACEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_GET_REPLACEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReplaceParams = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_ReplaceParams { static constexpr ::std::uintptr_t rva = 0xF761820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReplaceParams"; using Fn = Fn_set_ReplaceParams; };
    ::System::Void set_ReplaceParams(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_REPLACEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYSIMPLETALKINFO_SET_REPLACEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartySimpleTalkInfo) == 0x30, "TrainPartySimpleTalkInfo size mismatch");
static_assert(offsetof(TrainPartySimpleTalkInfo, m_BgData_k_u_BackingField) == 0x10, "TrainPartySimpleTalkInfo.m_BgData_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySimpleTalkInfo, m_ReplaceParams_k_u_BackingField) == 0x18, "TrainPartySimpleTalkInfo.m_ReplaceParams_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartySimpleTalkInfo, m_TalkContent_k_u_BackingField) == 0x20, "TrainPartySimpleTalkInfo.m_TalkContent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty

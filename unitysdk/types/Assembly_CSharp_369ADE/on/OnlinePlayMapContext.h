#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF50D900)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xF50D910)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETOWNERPLAYERBRIEFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF50D9B0)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETMAINTABLIST_OFFSET UNITYSDK_OFFSET(0xF50DA10)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETCURRENTSUBTAB_OFFSET UNITYSDK_OFFSET(0xF50DCA0)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETMAPNAMEBYSUBTAB_OFFSET UNITYSDK_OFFSET(0xF50E480)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETPLAYERBRIEFDISPLAYDATALISTBYMAINTAB_OFFSET UNITYSDK_OFFSET(0xF50EBE0)
#define RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_RESOLVEMAPINFOBYSUBTAB_OFFSET UNITYSDK_OFFSET(0xF50F270)

namespace RPG::Client::SocialPlay {
namespace offsets {
struct OnlinePlayMapContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77890u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner = 0x10u;
    static constexpr ::std::size_t kField_m_SubTabList = 0x18u;
    static constexpr ::std::size_t kField_m_MapInfoList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50D900u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF50D910u;
    static constexpr ::std::uintptr_t kRva_GetOwnerPlayerBriefDisplayData = 0xF50D9B0u;
    static constexpr ::std::uintptr_t kRva_GetMainTabList = 0xF50DA10u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSubTab = 0xF50DCA0u;
    static constexpr ::std::uintptr_t kRva_GetMapNameBySubTab = 0xF50E480u;
    static constexpr ::std::uintptr_t kRva_GetPlayerBriefDisplayDataListByMainTab = 0xF50EBE0u;
    static constexpr ::std::uintptr_t kRva_m_ResolveMapInfoBySubTab = 0xF50F270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnlinePlayMapContext_TypeDefinitionIndex = 77890u;
#pragma pack(push, 1)
class OnlinePlayMapContext : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::SocialPlay::OnlinePlayMapContext__u_u_c;
    ::AGJOIILGIHK* m_Owner; // 0x10
    ::Il2CppObject* m_SubTabList; // 0x18
    ::Il2CppObject* m_MapInfoList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::SocialPlay::OnlinePlayMapContext* (*)(::AGJOIILGIHK*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF50D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::SocialPlay::OnlinePlayMapContext* Create(::AGJOIILGIHK* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::OnlinePlayMapContext* (*)(::AGJOIILGIHK*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOwnerPlayerBriefDisplayData = ::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerPlayerBriefDisplayData { static constexpr ::std::uintptr_t rva = 0xF50D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerPlayerBriefDisplayData"; using Fn = Fn_GetOwnerPlayerBriefDisplayData; };
    ::RPG::Client::PlayerBriefDisplayData* GetOwnerPlayerBriefDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETOWNERPLAYERBRIEFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerBriefDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETOWNERPLAYERBRIEFDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMainTabList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMainTabList { static constexpr ::std::uintptr_t rva = 0xF50DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainTabList"; using Fn = Fn_GetMainTabList; };
    ::Il2CppObject* GetMainTabList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETMAINTABLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETMAINTABLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSubTab = ::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSubTab { static constexpr ::std::uintptr_t rva = 0xF50DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSubTab"; using Fn = Fn_GetCurrentSubTab; };
    ::RPG::Client::NavMap::SubTabData* GetCurrentSubTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETCURRENTSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETCURRENTSUBTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMapNameBySubTab = ::System::String* (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_GetMapNameBySubTab { static constexpr ::std::uintptr_t rva = 0xF50E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapNameBySubTab"; using Fn = Fn_GetMapNameBySubTab; };
    ::System::String* GetMapNameBySubTab(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETMAPNAMEBYSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETMAPNAMEBYSUBTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerBriefDisplayDataListByMainTab = ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, ::RPG::Client::NavMap::IMainTab*, const ::MethodInfo*);
    struct Hook_GetPlayerBriefDisplayDataListByMainTab { static constexpr ::std::uintptr_t rva = 0xF50EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerBriefDisplayDataListByMainTab"; using Fn = Fn_GetPlayerBriefDisplayDataListByMainTab; };
    ::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* GetPlayerBriefDisplayDataListByMainTab(::RPG::Client::NavMap::IMainTab* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETPLAYERBRIEFDISPLAYDATALISTBYMAINTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerBriefDisplayData*>* (*)(void*, ::RPG::Client::NavMap::IMainTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_GETPLAYERBRIEFDISPLAYDATALISTBYMAINTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolveMapInfoBySubTab = ::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*);
    struct Hook_m_ResolveMapInfoBySubTab { static constexpr ::std::uintptr_t rva = 0xF50F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveMapInfoBySubTab"; using Fn = Fn_m_ResolveMapInfoBySubTab; };
    ::RPG::Client::SocialPlay::SocialPlayMapInfo* m_ResolveMapInfoBySubTab(::RPG::Client::NavMap::SubTabData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_RESOLVEMAPINFOBYSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SocialPlay::SocialPlayMapInfo* (*)(void*, ::RPG::Client::NavMap::SubTabData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SOCIALPLAY_ONLINEPLAYMAPCONTEXT_RESOLVEMAPINFOBYSUBTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnlinePlayMapContext) == 0x28, "OnlinePlayMapContext size mismatch");
static_assert(offsetof(OnlinePlayMapContext, m_Owner) == 0x10, "OnlinePlayMapContext.m_Owner offset mismatch");
static_assert(offsetof(OnlinePlayMapContext, m_SubTabList) == 0x18, "OnlinePlayMapContext.m_SubTabList offset mismatch");
static_assert(offsetof(OnlinePlayMapContext, m_MapInfoList) == 0x20, "OnlinePlayMapContext.m_MapInfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SocialPlay

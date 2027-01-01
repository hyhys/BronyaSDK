#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_CTOR_OFFSET UNITYSDK_OFFSET(0xD55C2A0)
#define RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_CREATE_OFFSET UNITYSDK_OFFSET(0xD55C220)
#define RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD55CBF0)
#define RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_BUILDTITLECACHE_OFFSET UNITYSDK_OFFSET(0xD55C390)
#define RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_SEARCHBYNAME_OFFSET UNITYSDK_OFFSET(0xD55CCE0)
#define RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_ONTEXTLANGUAGECHANGE_OFFSET UNITYSDK_OFFSET(0xD55D620)

namespace RPG::Client {
namespace offsets {
struct AchievementSearchEngine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63923u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AchievementTitleCache = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55C2A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD55C220u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD55CBF0u;
    static constexpr ::std::uintptr_t kRva_BuildTitleCache = 0xD55C390u;
    static constexpr ::std::uintptr_t kRva_SearchByName = 0xD55CCE0u;
    static constexpr ::std::uintptr_t kRva_m_OnTextLanguageChange = 0xD55D620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AchievementSearchEngine_TypeDefinitionIndex = 63923u;
#pragma pack(push, 1)
class AchievementSearchEngine : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::AchievementSearchEngine__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::System::String*>* m_AchievementTitleCache; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AchievementSearchEngine* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD55C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AchievementSearchEngine* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AchievementSearchEngine* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD55CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildTitleCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildTitleCache { static constexpr ::std::uintptr_t rva = 0xD55C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildTitleCache"; using Fn = Fn_BuildTitleCache; };
    ::System::Void BuildTitleCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_BUILDTITLECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_BUILDTITLECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SearchByName = ::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SearchByName { static constexpr ::std::uintptr_t rva = 0xD55CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SearchByName"; using Fn = Fn_SearchByName; };
    ::Il2CppList<::RPG::Client::AchievementData*>* SearchByName(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_SEARCHBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AchievementData*>* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_SEARCHBYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTextLanguageChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTextLanguageChange { static constexpr ::std::uintptr_t rva = 0xD55D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTextLanguageChange"; using Fn = Fn_m_OnTextLanguageChange; };
    ::System::Void m_OnTextLanguageChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_ONTEXTLANGUAGECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHIEVEMENTSEARCHENGINE_ONTEXTLANGUAGECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AchievementSearchEngine) == 0x18, "AchievementSearchEngine size mismatch");
static_assert(offsetof(AchievementSearchEngine, m_AchievementTitleCache) == 0x10, "AchievementSearchEngine.m_AchievementTitleCache offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

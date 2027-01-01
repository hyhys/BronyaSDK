#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETGLOBALBUFFPROVIDER_OFFSET UNITYSDK_OFFSET(0xD93CBF0)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETBUFFTABGLOBALBUFFS_OFFSET UNITYSDK_OFFSET(0xD93D1F0)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETSHOWGLOBALBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xD93DBB0)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_TRYGETSTATESTORE_OFFSET UNITYSDK_OFFSET(0xD93D8D0)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_TRYCREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xD93D960)
#define RPG_CLIENT_AVATARGLOBALBUFFHELPER_CHECKISDISABLEDBYPLAYER_OFFSET UNITYSDK_OFFSET(0xD93DB20)

namespace RPG::Client {
namespace offsets {
struct AvatarGlobalBuffHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65366u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetGlobalBuffProvider = 0xD93CBF0u;
    static constexpr ::std::uintptr_t kRva_GetBuffTabGlobalBuffs = 0xD93D1F0u;
    static constexpr ::std::uintptr_t kRva_GetShowGlobalBuffCount = 0xD93DBB0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetStateStore = 0xD93D8D0u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateDisplayData = 0xD93D960u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsDisabledByPlayer = 0xD93DB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarGlobalBuffHelper_TypeDefinitionIndex = 65366u;
#pragma pack(push, 1)
class AvatarGlobalBuffHelper : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::AvatarGlobalBuffHelper__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetGlobalBuffProvider = ::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGlobalBuffProvider { static constexpr ::std::uintptr_t rva = 0xD93CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalBuffProvider"; using Fn = Fn_GetGlobalBuffProvider; };
    static ::RPG::AvatarSystem::IAvatar* GetGlobalBuffProvider(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETGLOBALBUFFPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETGLOBALBUFFPROVIDER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBuffTabGlobalBuffs = ::Il2CppList<::RPG::Client::AvatarGlobalBuffDisplayData*>* (*)(const ::MethodInfo*);
    struct Hook_GetBuffTabGlobalBuffs { static constexpr ::std::uintptr_t rva = 0xD93D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffTabGlobalBuffs"; using Fn = Fn_GetBuffTabGlobalBuffs; };
    static ::Il2CppList<::RPG::Client::AvatarGlobalBuffDisplayData*>* GetBuffTabGlobalBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETBUFFTABGLOBALBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarGlobalBuffDisplayData*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETBUFFTABGLOBALBUFFS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetShowGlobalBuffCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetShowGlobalBuffCount { static constexpr ::std::uintptr_t rva = 0xD93DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowGlobalBuffCount"; using Fn = Fn_GetShowGlobalBuffCount; };
    static ::System::Int32 GetShowGlobalBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETSHOWGLOBALBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGLOBALBUFFHELPER_GETSHOWGLOBALBUFFCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TryGetStateStore = ::IPCGKDGGJHM* (*)(const ::MethodInfo*);
    struct Hook_m_TryGetStateStore { static constexpr ::std::uintptr_t rva = 0xD93D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetStateStore"; using Fn = Fn_m_TryGetStateStore; };
    static ::IPCGKDGGJHM* m_TryGetStateStore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGLOBALBUFFHELPER_TRYGETSTATESTORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPCGKDGGJHM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGLOBALBUFFHELPER_TRYGETSTATESTORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TryCreateDisplayData = ::RPG::Client::AvatarGlobalBuffDisplayData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryCreateDisplayData { static constexpr ::std::uintptr_t rva = 0xD93D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateDisplayData"; using Fn = Fn_m_TryCreateDisplayData; };
    static ::RPG::Client::AvatarGlobalBuffDisplayData* m_TryCreateDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGLOBALBUFFHELPER_TRYCREATEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarGlobalBuffDisplayData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGLOBALBUFFHELPER_TRYCREATEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CheckIsDisabledByPlayer = ::System::Boolean (*)(::RPG::Client::AvatarGlobalBuffDisplayData*, const ::MethodInfo*);
    struct Hook_m_CheckIsDisabledByPlayer { static constexpr ::std::uintptr_t rva = 0xD93DB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsDisabledByPlayer"; using Fn = Fn_m_CheckIsDisabledByPlayer; };
    static ::System::Boolean m_CheckIsDisabledByPlayer(::RPG::Client::AvatarGlobalBuffDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARGLOBALBUFFHELPER_CHECKISDISABLEDBYPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::AvatarGlobalBuffDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARGLOBALBUFFHELPER_CHECKISDISABLEDBYPLAYER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarGlobalBuffHelper) == 0x10, "AvatarGlobalBuffHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

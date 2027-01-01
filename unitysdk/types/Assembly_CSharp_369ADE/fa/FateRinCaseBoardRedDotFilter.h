#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE273F20)
#define RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_GETTEAMDETAILSUBKEYS_OFFSET UNITYSDK_OFFSET(0xE273F70)
#define RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_ISMAINPAGENEW_OFFSET UNITYSDK_OFFSET(0xE273FC0)

namespace RPG::Client::FateRin::RedDot {
namespace offsets {
struct FateRinCaseBoardRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85444u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RedDotService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE273F20u;
    static constexpr ::std::uintptr_t kRva_GetTeamDetailSubKeys = 0xE273F70u;
    static constexpr ::std::uintptr_t kRva_IsMainPageNew = 0xE273FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinCaseBoardRedDotFilter_TypeDefinitionIndex = 85444u;
#pragma pack(push, 1)
class FateRinCaseBoardRedDotFilter : public ::Il2CppObject {
public:
    ::PEAFBFCPFCC* m_RedDotService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PEAFBFCPFCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE273F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PEAFBFCPFCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEAFBFCPFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamDetailSubKeys = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamDetailSubKeys { static constexpr ::std::uintptr_t rva = 0xE273F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamDetailSubKeys"; using Fn = Fn_GetTeamDetailSubKeys; };
    ::Il2CppList<::System::UInt32>* GetTeamDetailSubKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_GETTEAMDETAILSUBKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_GETTEAMDETAILSUBKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMainPageNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMainPageNew { static constexpr ::std::uintptr_t rva = 0xE273FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainPageNew"; using Fn = Fn_IsMainPageNew; };
    ::System::Boolean IsMainPageNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_ISMAINPAGENEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_REDDOT_FATERINCASEBOARDREDDOTFILTER_ISMAINPAGENEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinCaseBoardRedDotFilter) == 0x18, "FateRinCaseBoardRedDotFilter size mismatch");
static_assert(offsetof(FateRinCaseBoardRedDotFilter, m_RedDotService) == 0x10, "FateRinCaseBoardRedDotFilter.m_RedDotService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::RedDot

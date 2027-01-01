#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_FMSYSTEMDEBUGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1C1E60)
#define RPG_CLIENT_FMSYSTEMDEBUGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xE1C1D90)

namespace RPG::Client {
namespace offsets {
struct FMSystemDebugInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71500u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AllChannelSources = 0x18u;
    static constexpr ::std::size_t kField_AllActiveChannelSources = 0x20u;
    static constexpr ::std::size_t kField_AllChannelClients = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1C1E60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE1C1D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMSystemDebugInfo_TypeDefinitionIndex = 71500u;
#pragma pack(push, 1)
class FMSystemDebugInfo : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* AllChannelSources; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* AllActiveChannelSources; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* AllChannelClients; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1C1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEMDEBUGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEMDEBUGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE1C1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FMSYSTEMDEBUGINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FMSYSTEMDEBUGINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMSystemDebugInfo) == 0x30, "FMSystemDebugInfo size mismatch");
static_assert(offsetof(FMSystemDebugInfo, AllChannelSources) == 0x18, "FMSystemDebugInfo.AllChannelSources offset mismatch");
static_assert(offsetof(FMSystemDebugInfo, AllActiveChannelSources) == 0x20, "FMSystemDebugInfo.AllActiveChannelSources offset mismatch");
static_assert(offsetof(FMSystemDebugInfo, AllChannelClients) == 0x28, "FMSystemDebugInfo.AllChannelClients offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

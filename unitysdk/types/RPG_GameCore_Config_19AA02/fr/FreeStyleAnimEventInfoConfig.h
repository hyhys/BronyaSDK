#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLEANIMEVENTINFOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F793130)
#define RPG_GAMECORE_FREESTYLEANIMEVENTINFOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F793000)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleAnimEventInfoConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16897u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FreeStyleClipGroupEvents = 0x10u;
    static constexpr ::std::size_t kField_FreeStyleClipEvents = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F793130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F793000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleAnimEventInfoConfig_TypeDefinitionIndex = 16897u;
#pragma pack(push, 1)
class FreeStyleAnimEventInfoConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FreeStyleAnimGroupEventConfig*>* FreeStyleClipGroupEvents; // 0x10
    ::Il2CppArray<::RPG::GameCore::FreeStyleAnimEventConfig*>* FreeStyleClipEvents; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F793130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMEVENTINFOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMEVENTINFOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimEventInfoConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F793000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleAnimEventInfoConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLEANIMEVENTINFOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleAnimEventInfoConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLEANIMEVENTINFOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleAnimEventInfoConfig) == 0x20, "FreeStyleAnimEventInfoConfig size mismatch");
static_assert(offsetof(FreeStyleAnimEventInfoConfig, FreeStyleClipGroupEvents) == 0x10, "FreeStyleAnimEventInfoConfig.FreeStyleClipGroupEvents offset mismatch");
static_assert(offsetof(FreeStyleAnimEventInfoConfig, FreeStyleClipEvents) == 0x18, "FreeStyleAnimEventInfoConfig.FreeStyleClipEvents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

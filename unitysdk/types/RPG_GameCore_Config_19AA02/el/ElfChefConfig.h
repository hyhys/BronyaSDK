#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFCHEFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7071B0)
#define RPG_GAMECORE_ELFCHEFCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F706FE0)

namespace RPG::GameCore {
namespace offsets {
struct ElfChefConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19251u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CookBaseSpeed = 0x10u;
    static constexpr ::std::size_t kField_Events = 0x18u;
    static constexpr ::std::size_t kField_PerfectEfffectPath = 0x20u;
    static constexpr ::std::size_t kField_MaxWaitCookCount = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7071B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F706FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfChefConfig_TypeDefinitionIndex = 19251u;
#pragma pack(push, 1)
class ElfChefConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single CookBaseSpeed; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::ElfFoodEventConfig*>* Events; // 0x18
    ::System::String* PerfectEfffectPath; // 0x20
    ::System::UInt32 MaxWaitCookCount; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7071B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFCHEFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFCHEFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfChefConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F706FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfChefConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFCHEFCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfChefConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFCHEFCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfChefConfig) == 0x30, "ElfChefConfig size mismatch");
static_assert(offsetof(ElfChefConfig, CookBaseSpeed) == 0x10, "ElfChefConfig.CookBaseSpeed offset mismatch");
static_assert(offsetof(ElfChefConfig, Events) == 0x18, "ElfChefConfig.Events offset mismatch");
static_assert(offsetof(ElfChefConfig, PerfectEfffectPath) == 0x20, "ElfChefConfig.PerfectEfffectPath offset mismatch");
static_assert(offsetof(ElfChefConfig, MaxWaitCookCount) == 0x28, "ElfChefConfig.MaxWaitCookCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

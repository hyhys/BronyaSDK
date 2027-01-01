#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_WOLFBROCARTOONGUNCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD64410)
#define RPG_GAMECORE_WOLFBROCARTOONGUNCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD641C0)

namespace RPG::GameCore {
namespace offsets {
struct WolfBroCartoonGunConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17802u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_ConfigID = 0x14u;
    static constexpr ::std::size_t kField_InitValue = 0x18u;
    static constexpr ::std::size_t kField_ResetState = 0x1Cu;
    static constexpr ::std::size_t kField_ActivatedState = 0x20u;
    static constexpr ::std::size_t kField_BulletList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD64410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD641C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroCartoonGunConfig_TypeDefinitionIndex = 17802u;
#pragma pack(push, 1)
class WolfBroCartoonGunConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 ConfigID; // 0x14
    ::System::UInt32 InitValue; // 0x18
    ::RPG::GameCore::PropState ResetState; // 0x1C
    ::RPG::GameCore::PropState ActivatedState; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::MVector3>* BulletList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD64410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROCARTOONGUNCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROCARTOONGUNCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroCartoonGunConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD641C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WolfBroCartoonGunConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROCARTOONGUNCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroCartoonGunConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROCARTOONGUNCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroCartoonGunConfig) == 0x30, "WolfBroCartoonGunConfig size mismatch");
static_assert(offsetof(WolfBroCartoonGunConfig, GroupID) == 0x10, "WolfBroCartoonGunConfig.GroupID offset mismatch");
static_assert(offsetof(WolfBroCartoonGunConfig, ConfigID) == 0x14, "WolfBroCartoonGunConfig.ConfigID offset mismatch");
static_assert(offsetof(WolfBroCartoonGunConfig, InitValue) == 0x18, "WolfBroCartoonGunConfig.InitValue offset mismatch");
static_assert(offsetof(WolfBroCartoonGunConfig, ResetState) == 0x1C, "WolfBroCartoonGunConfig.ResetState offset mismatch");
static_assert(offsetof(WolfBroCartoonGunConfig, ActivatedState) == 0x20, "WolfBroCartoonGunConfig.ActivatedState offset mismatch");
static_assert(offsetof(WolfBroCartoonGunConfig, BulletList) == 0x28, "WolfBroCartoonGunConfig.BulletList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

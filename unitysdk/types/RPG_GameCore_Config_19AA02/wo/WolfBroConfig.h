#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_WOLFBROCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD645E0)
#define RPG_GAMECORE_WOLFBROCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD64420)

namespace RPG::GameCore {
namespace offsets {
struct WolfBroConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17803u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WolfBroID = 0x10u;
    static constexpr ::std::size_t kField_BulletList = 0x18u;
    static constexpr ::std::size_t kField_CartoonGun = 0x20u;
    static constexpr ::std::size_t kField_CartoonGunList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD645E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD64420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroConfig_TypeDefinitionIndex = 17803u;
#pragma pack(push, 1)
class WolfBroConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 WolfBroID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::MVector3>* BulletList; // 0x18
    ::RPG::GameCore::WolfBroCartoonGunConfig* CartoonGun; // 0x20
    ::Il2CppArray<::RPG::GameCore::WolfBroCartoonGunConfig*>* CartoonGunList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD645E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD64420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WolfBroConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WOLFBROCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WolfBroConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WOLFBROCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroConfig) == 0x30, "WolfBroConfig size mismatch");
static_assert(offsetof(WolfBroConfig, WolfBroID) == 0x10, "WolfBroConfig.WolfBroID offset mismatch");
static_assert(offsetof(WolfBroConfig, BulletList) == 0x18, "WolfBroConfig.BulletList offset mismatch");
static_assert(offsetof(WolfBroConfig, CartoonGun) == 0x20, "WolfBroConfig.CartoonGun offset mismatch");
static_assert(offsetof(WolfBroConfig, CartoonGunList) == 0x28, "WolfBroConfig.CartoonGunList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

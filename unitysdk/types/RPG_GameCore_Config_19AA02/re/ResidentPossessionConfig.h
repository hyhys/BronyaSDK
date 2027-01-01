#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_RESIDENTPOSSESSIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7D200)
#define RPG_GAMECORE_RESIDENTPOSSESSIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7D070)

namespace RPG::GameCore {
namespace offsets {
struct ResidentPossessionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17140u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IgnorePrefixList = 0x10u;
    static constexpr ::std::size_t kField_IgnoreSuffixList = 0x18u;
    static constexpr ::std::size_t kField_ConfigList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7D200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7D070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResidentPossessionConfig_TypeDefinitionIndex = 17140u;
#pragma pack(push, 1)
class ResidentPossessionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* IgnorePrefixList; // 0x10
    ::Il2CppArray<::System::String*>* IgnoreSuffixList; // 0x18
    ::Il2CppArray<::RPG::GameCore::ResidentPossessionConfigItem*>* ConfigList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESIDENTPOSSESSIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESIDENTPOSSESSIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResidentPossessionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResidentPossessionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESIDENTPOSSESSIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResidentPossessionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESIDENTPOSSESSIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResidentPossessionConfig) == 0x28, "ResidentPossessionConfig size mismatch");
static_assert(offsetof(ResidentPossessionConfig, IgnorePrefixList) == 0x10, "ResidentPossessionConfig.IgnorePrefixList offset mismatch");
static_assert(offsetof(ResidentPossessionConfig, IgnoreSuffixList) == 0x18, "ResidentPossessionConfig.IgnoreSuffixList offset mismatch");
static_assert(offsetof(ResidentPossessionConfig, ConfigList) == 0x20, "ResidentPossessionConfig.ConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

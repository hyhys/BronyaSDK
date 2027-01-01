#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SOUNDBANKLOOKUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4B750)
#define RPG_GAMECORE_SOUNDBANKLOOKUPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC4B660)

namespace RPG::GameCore {
namespace offsets {
struct SoundBankLookUpConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Events = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC4B750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC4B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SoundBankLookUpConfig_TypeDefinitionIndex = 16984u;
#pragma pack(push, 1)
class SoundBankLookUpConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::EventLookUpConfig*>* Events; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC4B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOUNDBANKLOOKUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOUNDBANKLOOKUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SoundBankLookUpConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC4B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SoundBankLookUpConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOUNDBANKLOOKUPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SoundBankLookUpConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOUNDBANKLOOKUPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SoundBankLookUpConfig) == 0x18, "SoundBankLookUpConfig size mismatch");
static_assert(offsetof(SoundBankLookUpConfig, Events) == 0x10, "SoundBankLookUpConfig.Events offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

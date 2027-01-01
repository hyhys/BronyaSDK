#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SOTaskConfig.h"

#define RPG_GAMECORE_SOCOMPOSITECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB28E80)
#define RPG_GAMECORE_SOCOMPOSITECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB28420)
#define RPG_GAMECORE_SOCOMPOSITECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB28C20)

namespace RPG::GameCore {
namespace offsets {
struct SOCompositeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21036u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitMessages = 0x18u;
    static constexpr ::std::size_t kField_CompleteAfterMessage = 0x20u;
    static constexpr ::std::size_t kField_DisableLookAt = 0x21u;
    static constexpr ::std::size_t kField_EnableTalk = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB28E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB28420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB28C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SOCompositeConfig_TypeDefinitionIndex = 21036u;
#pragma pack(push, 1)
class SOCompositeConfig : public ::RPG::GameCore::SOTaskConfig {
public:
    ::Il2CppArray<::System::String*>* WaitMessages; // 0x18
    ::System::Boolean CompleteAfterMessage; // 0x20
    ::System::Boolean DisableLookAt; // 0x21
    ::System::Boolean EnableTalk; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB28E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOCOMPOSITECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOCOMPOSITECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SOCompositeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB28420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SOCompositeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOCOMPOSITECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SOCompositeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOCOMPOSITECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SOCompositeConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB28C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SOCompositeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOCOMPOSITECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SOCompositeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOCOMPOSITECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SOCompositeConfig) == 0x28, "SOCompositeConfig size mismatch");
static_assert(offsetof(SOCompositeConfig, WaitMessages) == 0x18, "SOCompositeConfig.WaitMessages offset mismatch");
static_assert(offsetof(SOCompositeConfig, CompleteAfterMessage) == 0x20, "SOCompositeConfig.CompleteAfterMessage offset mismatch");
static_assert(offsetof(SOCompositeConfig, DisableLookAt) == 0x21, "SOCompositeConfig.DisableLookAt offset mismatch");
static_assert(offsetof(SOCompositeConfig, EnableTalk) == 0x22, "SOCompositeConfig.EnableTalk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

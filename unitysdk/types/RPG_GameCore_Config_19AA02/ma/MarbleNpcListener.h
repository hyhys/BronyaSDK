#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MARBLENPCLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F907690)
#define RPG_GAMECORE_MARBLENPCLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F907660)
#define RPG_GAMECORE_MARBLENPCLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9076A0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleNpcListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23095u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSpecialKillA = 0x18u;
    static constexpr ::std::size_t kField_OnNormalKillA = 0x20u;
    static constexpr ::std::size_t kField_OnMassDamageA = 0x28u;
    static constexpr ::std::size_t kField_OnSpecialKillB = 0x30u;
    static constexpr ::std::size_t kField_OnNormalKillB = 0x38u;
    static constexpr ::std::size_t kField_OnMassDamageB = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F907690u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F907660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9076A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleNpcListener_TypeDefinitionIndex = 23095u;
#pragma pack(push, 1)
class MarbleNpcListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSpecialKillA; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNormalKillA; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMassDamageA; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSpecialKillB; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNormalKillB; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMassDamageB; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F907690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLENPCLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLENPCLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleNpcListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F907660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleNpcListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLENPCLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleNpcListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLENPCLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleNpcListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9076A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleNpcListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLENPCLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleNpcListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLENPCLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleNpcListener) == 0x48, "MarbleNpcListener size mismatch");
static_assert(offsetof(MarbleNpcListener, OnSpecialKillA) == 0x18, "MarbleNpcListener.OnSpecialKillA offset mismatch");
static_assert(offsetof(MarbleNpcListener, OnNormalKillA) == 0x20, "MarbleNpcListener.OnNormalKillA offset mismatch");
static_assert(offsetof(MarbleNpcListener, OnMassDamageA) == 0x28, "MarbleNpcListener.OnMassDamageA offset mismatch");
static_assert(offsetof(MarbleNpcListener, OnSpecialKillB) == 0x30, "MarbleNpcListener.OnSpecialKillB offset mismatch");
static_assert(offsetof(MarbleNpcListener, OnNormalKillB) == 0x38, "MarbleNpcListener.OnNormalKillB offset mismatch");
static_assert(offsetof(MarbleNpcListener, OnMassDamageB) == 0x40, "MarbleNpcListener.OnMassDamageB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

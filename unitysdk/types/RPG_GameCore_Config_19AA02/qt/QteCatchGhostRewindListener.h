#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4EFB0)
#define RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4EF80)
#define RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4EFC0)

namespace RPG::GameCore {
namespace offsets {
struct QteCatchGhostRewindListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23099u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnStartDrag = 0x18u;
    static constexpr ::std::size_t kField_OnEnterInterval = 0x20u;
    static constexpr ::std::size_t kField_OnReleaseInInterval = 0x28u;
    static constexpr ::std::size_t kField_OnPressInInterval = 0x30u;
    static constexpr ::std::size_t kField_OnFailInInterval = 0x38u;
    static constexpr ::std::size_t kField_OnFailOutInterval = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4EFB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4EF80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4EFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QteCatchGhostRewindListener_TypeDefinitionIndex = 23099u;
#pragma pack(push, 1)
class QteCatchGhostRewindListener : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStartDrag; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterInterval; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnReleaseInInterval; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPressInInterval; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFailInInterval; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFailOutInterval; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewindListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::QteCatchGhostRewindListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewindListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewindListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::QteCatchGhostRewindListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QteCatchGhostRewindListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QTECATCHGHOSTREWINDLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QteCatchGhostRewindListener) == 0x48, "QteCatchGhostRewindListener size mismatch");
static_assert(offsetof(QteCatchGhostRewindListener, OnStartDrag) == 0x18, "QteCatchGhostRewindListener.OnStartDrag offset mismatch");
static_assert(offsetof(QteCatchGhostRewindListener, OnEnterInterval) == 0x20, "QteCatchGhostRewindListener.OnEnterInterval offset mismatch");
static_assert(offsetof(QteCatchGhostRewindListener, OnReleaseInInterval) == 0x28, "QteCatchGhostRewindListener.OnReleaseInInterval offset mismatch");
static_assert(offsetof(QteCatchGhostRewindListener, OnPressInInterval) == 0x30, "QteCatchGhostRewindListener.OnPressInInterval offset mismatch");
static_assert(offsetof(QteCatchGhostRewindListener, OnFailInInterval) == 0x38, "QteCatchGhostRewindListener.OnFailInInterval offset mismatch");
static_assert(offsetof(QteCatchGhostRewindListener, OnFailOutInterval) == 0x40, "QteCatchGhostRewindListener.OnFailOutInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

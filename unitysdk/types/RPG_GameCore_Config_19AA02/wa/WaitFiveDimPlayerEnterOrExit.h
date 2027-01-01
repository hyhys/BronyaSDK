#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD53F70)
#define RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD53F40)
#define RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD53F80)

namespace RPG::GameCore {
namespace offsets {
struct WaitFiveDimPlayerEnterOrExit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22280u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpecifyContainer = 0x18u;
    static constexpr ::std::size_t kField_ContainerID = 0x20u;
    static constexpr ::std::size_t kField_SpecifiyFDEntity = 0x28u;
    static constexpr ::std::size_t kField_FDEntityID = 0x30u;
    static constexpr ::std::size_t kField_OnEnter = 0x38u;
    static constexpr ::std::size_t kField_OnExit = 0x40u;
    static constexpr ::std::size_t kField_OnTeleportFiveDimFinish = 0x48u;
    static constexpr ::std::size_t kField_OnTeleportThreeDimFinish = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD53F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD53F40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD53F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitFiveDimPlayerEnterOrExit_TypeDefinitionIndex = 22280u;
#pragma pack(push, 1)
class WaitFiveDimPlayerEnterOrExit : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean SpecifyContainer; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicString* ContainerID; // 0x20
    ::System::Boolean SpecifiyFDEntity; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::DynamicString* FDEntityID; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnter; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExit; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTeleportFiveDimFinish; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTeleportThreeDimFinish; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD53F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD53F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD53F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFiveDimPlayerEnterOrExit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFIVEDIMPLAYERENTEROREXIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitFiveDimPlayerEnterOrExit) == 0x58, "WaitFiveDimPlayerEnterOrExit size mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, SpecifyContainer) == 0x18, "WaitFiveDimPlayerEnterOrExit.SpecifyContainer offset mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, ContainerID) == 0x20, "WaitFiveDimPlayerEnterOrExit.ContainerID offset mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, SpecifiyFDEntity) == 0x28, "WaitFiveDimPlayerEnterOrExit.SpecifiyFDEntity offset mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, FDEntityID) == 0x30, "WaitFiveDimPlayerEnterOrExit.FDEntityID offset mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, OnEnter) == 0x38, "WaitFiveDimPlayerEnterOrExit.OnEnter offset mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, OnExit) == 0x40, "WaitFiveDimPlayerEnterOrExit.OnExit offset mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, OnTeleportFiveDimFinish) == 0x48, "WaitFiveDimPlayerEnterOrExit.OnTeleportFiveDimFinish offset mismatch");
static_assert(offsetof(WaitFiveDimPlayerEnterOrExit, OnTeleportThreeDimFinish) == 0x50, "WaitFiveDimPlayerEnterOrExit.OnTeleportThreeDimFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

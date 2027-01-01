#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_BINDTIMEREWINDPARENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52C750)
#define RPG_GAMECORE_BINDTIMEREWINDPARENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F52C720)
#define RPG_GAMECORE_BINDTIMEREWINDPARENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F52C760)

namespace RPG::GameCore {
namespace offsets {
struct BindTimeRewindParent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21638u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropStateConfig = 0x18u;
    static constexpr ::std::size_t kField_RotationSpeed = 0x20u;
    static constexpr ::std::size_t kField_ChildInstanceID = 0x24u;
    static constexpr ::std::size_t kField_ChildOffset = 0x28u;
    static constexpr ::std::size_t kField_ChildConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52C750u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F52C720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F52C760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindTimeRewindParent_TypeDefinitionIndex = 21638u;
#pragma pack(push, 1)
class BindTimeRewindParent : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TimeRewindParentPropStateConfig*>* PropStateConfig; // 0x18
    ::System::Single RotationSpeed; // 0x20
    ::System::Single ChildInstanceID; // 0x24
    ::RPG::MVector3 ChildOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::TimeRewindChildConfig*>* ChildConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDTIMEREWINDPARENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDTIMEREWINDPARENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindParent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F52C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindTimeRewindParent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDTIMEREWINDPARENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindParent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDTIMEREWINDPARENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindParent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F52C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BindTimeRewindParent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BINDTIMEREWINDPARENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BindTimeRewindParent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BINDTIMEREWINDPARENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindTimeRewindParent) == 0x40, "BindTimeRewindParent size mismatch");
static_assert(offsetof(BindTimeRewindParent, PropStateConfig) == 0x18, "BindTimeRewindParent.PropStateConfig offset mismatch");
static_assert(offsetof(BindTimeRewindParent, RotationSpeed) == 0x20, "BindTimeRewindParent.RotationSpeed offset mismatch");
static_assert(offsetof(BindTimeRewindParent, ChildInstanceID) == 0x24, "BindTimeRewindParent.ChildInstanceID offset mismatch");
static_assert(offsetof(BindTimeRewindParent, ChildOffset) == 0x28, "BindTimeRewindParent.ChildOffset offset mismatch");
static_assert(offsetof(BindTimeRewindParent, ChildConfig) == 0x38, "BindTimeRewindParent.ChildConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

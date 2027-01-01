#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ATTACHAVATARCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BC100)
#define RPG_GAMECORE_ATTACHAVATARCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BC070)
#define RPG_GAMECORE_ATTACHAVATARCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4BC170)

namespace RPG::GameCore {
namespace offsets {
struct AttachAvatarChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24709u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigGroupName = 0x18u;
    static constexpr ::std::size_t kField_NewAvatarID = 0x20u;
    static constexpr ::std::size_t kField_NewAvatarEnhancedID = 0x28u;
    static constexpr ::std::size_t kField_DynamicValues = 0x30u;
    static constexpr ::std::size_t kField_OnBeforeNewAvatarCreate = 0x38u;
    static constexpr ::std::size_t kField_OnNewAvatarCreate = 0x40u;
    static constexpr ::std::size_t kField_OnNewAvatarRefresh = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BC100u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BC070u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4BC170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachAvatarChange_TypeDefinitionIndex = 24709u;
#pragma pack(push, 1)
class AttachAvatarChange : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ConfigGroupName; // 0x18
    ::RPG::GameCore::DynamicFloat* NewAvatarID; // 0x20
    ::RPG::GameCore::DynamicFloat* NewAvatarEnhancedID; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeNewAvatarCreate; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNewAvatarCreate; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNewAvatarRefresh; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHAVATARCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHAVATARCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachAvatarChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachAvatarChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHAVATARCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachAvatarChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHAVATARCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachAvatarChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4BC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachAvatarChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHAVATARCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachAvatarChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHAVATARCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachAvatarChange) == 0x50, "AttachAvatarChange size mismatch");
static_assert(offsetof(AttachAvatarChange, ConfigGroupName) == 0x18, "AttachAvatarChange.ConfigGroupName offset mismatch");
static_assert(offsetof(AttachAvatarChange, NewAvatarID) == 0x20, "AttachAvatarChange.NewAvatarID offset mismatch");
static_assert(offsetof(AttachAvatarChange, NewAvatarEnhancedID) == 0x28, "AttachAvatarChange.NewAvatarEnhancedID offset mismatch");
static_assert(offsetof(AttachAvatarChange, DynamicValues) == 0x30, "AttachAvatarChange.DynamicValues offset mismatch");
static_assert(offsetof(AttachAvatarChange, OnBeforeNewAvatarCreate) == 0x38, "AttachAvatarChange.OnBeforeNewAvatarCreate offset mismatch");
static_assert(offsetof(AttachAvatarChange, OnNewAvatarCreate) == 0x40, "AttachAvatarChange.OnNewAvatarCreate offset mismatch");
static_assert(offsetof(AttachAvatarChange, OnNewAvatarRefresh) == 0x48, "AttachAvatarChange.OnNewAvatarRefresh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore

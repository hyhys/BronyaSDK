#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEE21180)
#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xEE21070)
#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xEE210C0)
#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_SET_RATIO_OFFSET UNITYSDK_OFFSET(0xEE210D0)
#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEE210E0)
#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xEE21190)
#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_REFRESHRATIO_OFFSET UNITYSDK_OFFSET(0xEE211E0)
#define RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_ENSURENIHILUXCUSTOMUIDATA_OFFSET UNITYSDK_OFFSET(0xEE21280)

namespace RPG::Client {
namespace offsets {
struct NihiluxDirtyHPRatioMaskData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74876u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelUIData = 0x10u;
    static constexpr ::std::size_t kField_m_NihiluxCustomUIData = 0x18u;
    static constexpr ::std::size_t kField_m_Entity = 0x20u;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE21180u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xEE21070u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0xEE210C0u;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0xEE210D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE210E0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEE21190u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRatio = 0xEE211E0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureNihiluxCustomUIData = 0xEE21280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NihiluxDirtyHPRatioMaskData_TypeDefinitionIndex = 74876u;
#pragma pack(push, 1)
class NihiluxDirtyHPRatioMaskData : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelUIComponent* m_LevelUIData; // 0x10
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* m_NihiluxCustomUIData; // 0x18
    ::RPG::GameCore::GameEntity* m_Entity; // 0x20
    ::System::Single m_Ratio_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE21180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xEE21070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Ratio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0xEE210C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::Single get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0xEE210D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NihiluxDirtyHPRatioMaskData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE210E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NihiluxDirtyHPRatioMaskData* Create(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NihiluxDirtyHPRatioMaskData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEE21190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRatio = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshRatio { static constexpr ::std::uintptr_t rva = 0xEE211E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRatio"; using Fn = Fn_m_RefreshRatio; };
    ::System::Void m_RefreshRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_REFRESHRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_REFRESHRATIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureNihiluxCustomUIData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureNihiluxCustomUIData { static constexpr ::std::uintptr_t rva = 0xEE21280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureNihiluxCustomUIData"; using Fn = Fn_m_EnsureNihiluxCustomUIData; };
    ::System::Void m_EnsureNihiluxCustomUIData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_ENSURENIHILUXCUSTOMUIDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NIHILUXDIRTYHPRATIOMASKDATA_ENSURENIHILUXCUSTOMUIDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NihiluxDirtyHPRatioMaskData) == 0x30, "NihiluxDirtyHPRatioMaskData size mismatch");
static_assert(offsetof(NihiluxDirtyHPRatioMaskData, m_LevelUIData) == 0x10, "NihiluxDirtyHPRatioMaskData.m_LevelUIData offset mismatch");
static_assert(offsetof(NihiluxDirtyHPRatioMaskData, m_NihiluxCustomUIData) == 0x18, "NihiluxDirtyHPRatioMaskData.m_NihiluxCustomUIData offset mismatch");
static_assert(offsetof(NihiluxDirtyHPRatioMaskData, m_Entity) == 0x20, "NihiluxDirtyHPRatioMaskData.m_Entity offset mismatch");
static_assert(offsetof(NihiluxDirtyHPRatioMaskData, m_Ratio_k_u_BackingField) == 0x28, "NihiluxDirtyHPRatioMaskData.m_Ratio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

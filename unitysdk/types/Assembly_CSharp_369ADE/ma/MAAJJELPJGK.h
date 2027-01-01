#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAAJJELPJGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC855890)
#define MAAJJELPJGK_GET_TRIALAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xC855850)
#define MAAJJELPJGK_SET_TRIALAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xC855860)
#define MAAJJELPJGK_GET_ISPLAYERRETURN_OFFSET UNITYSDK_OFFSET(0xC855870)
#define MAAJJELPJGK_SET_ISPLAYERRETURN_OFFSET UNITYSDK_OFFSET(0xC855880)

namespace offsets {
struct MAAJJELPJGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65436u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrialAvatarConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPlayerReturn_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC855890u;
    static constexpr ::std::uintptr_t kRva_get_TrialAvatarConfig = 0xC855850u;
    static constexpr ::std::uintptr_t kRva_set_TrialAvatarConfig = 0xC855860u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerReturn = 0xC855870u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerReturn = 0xC855880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAAJJELPJGK_TypeDefinitionIndex = 65436u;
#pragma pack(push, 1)
class MAAJJELPJGK : public ::Il2CppObject {
public:
    ::RPG::GameCore::SpecialAvatarRow* m_TrialAvatarConfig_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPlayerReturn_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC855890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAJJELPJGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAJJELPJGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrialAvatarConfig = ::RPG::GameCore::SpecialAvatarRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialAvatarConfig { static constexpr ::std::uintptr_t rva = 0xC855850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialAvatarConfig"; using Fn = Fn_get_TrialAvatarConfig; };
    ::RPG::GameCore::SpecialAvatarRow* get_TrialAvatarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAJJELPJGK_GET_TRIALAVATARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAJJELPJGK_GET_TRIALAVATARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialAvatarConfig = ::System::Void (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_set_TrialAvatarConfig { static constexpr ::std::uintptr_t rva = 0xC855860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialAvatarConfig"; using Fn = Fn_set_TrialAvatarConfig; };
    ::System::Void set_TrialAvatarConfig(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAJJELPJGK_SET_TRIALAVATARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAJJELPJGK_SET_TRIALAVATARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlayerReturn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerReturn { static constexpr ::std::uintptr_t rva = 0xC855870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerReturn"; using Fn = Fn_get_IsPlayerReturn; };
    ::System::Boolean get_IsPlayerReturn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAJJELPJGK_GET_ISPLAYERRETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAJJELPJGK_GET_ISPLAYERRETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerReturn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerReturn { static constexpr ::std::uintptr_t rva = 0xC855880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerReturn"; using Fn = Fn_set_IsPlayerReturn; };
    ::System::Void set_IsPlayerReturn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAJJELPJGK_SET_ISPLAYERRETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAJJELPJGK_SET_ISPLAYERRETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAAJJELPJGK) == 0x20, "MAAJJELPJGK size mismatch");
static_assert(offsetof(MAAJJELPJGK, m_TrialAvatarConfig_k_u_BackingField) == 0x10, "MAAJJELPJGK.m_TrialAvatarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(MAAJJELPJGK, m_IsPlayerReturn_k_u_BackingField) == 0x18, "MAAJJELPJGK.m_IsPlayerReturn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

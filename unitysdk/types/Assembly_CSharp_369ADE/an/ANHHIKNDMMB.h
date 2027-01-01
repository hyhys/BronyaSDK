#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ge/GenderType.h"

#define ANHHIKNDMMB_CTOR_OFFSET UNITYSDK_OFFSET(0x170B47E0)
#define ANHHIKNDMMB_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0x170B4780)
#define ANHHIKNDMMB_SET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0x170B4790)
#define ANHHIKNDMMB_GET_PLAYERGENDER_OFFSET UNITYSDK_OFFSET(0x170B47A0)
#define ANHHIKNDMMB_SET_PLAYERGENDER_OFFSET UNITYSDK_OFFSET(0x170B47B0)
#define ANHHIKNDMMB_GET_PLAYEROUTFIT_OFFSET UNITYSDK_OFFSET(0x170B47C0)
#define ANHHIKNDMMB_SET_PLAYEROUTFIT_OFFSET UNITYSDK_OFFSET(0x170B47D0)

namespace offsets {
struct ANHHIKNDMMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65344u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerOutfit_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerGender_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B47E0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerName = 0x170B4780u;
    static constexpr ::std::uintptr_t kRva_set_PlayerName = 0x170B4790u;
    static constexpr ::std::uintptr_t kRva_get_PlayerGender = 0x170B47A0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerGender = 0x170B47B0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerOutfit = 0x170B47C0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerOutfit = 0x170B47D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANHHIKNDMMB_TypeDefinitionIndex = 65344u;
#pragma pack(push, 1)
class ANHHIKNDMMB : public ::Il2CppObject {
public:
    ::CJLCPMDGIBO* m_PlayerOutfit_k_u_BackingField; // 0x10
    ::System::String* m_PlayerName_k_u_BackingField; // 0x18
    ::RPG::GameCore::GenderType m_PlayerGender_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B47E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHHIKNDMMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHHIKNDMMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerName { static constexpr ::std::uintptr_t rva = 0x170B4780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerName"; using Fn = Fn_get_PlayerName; };
    ::System::String* get_PlayerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHHIKNDMMB_GET_PLAYERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHHIKNDMMB_GET_PLAYERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerName { static constexpr ::std::uintptr_t rva = 0x170B4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerName"; using Fn = Fn_set_PlayerName; };
    ::System::Void set_PlayerName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHHIKNDMMB_SET_PLAYERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHHIKNDMMB_SET_PLAYERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerGender = ::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerGender { static constexpr ::std::uintptr_t rva = 0x170B47A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerGender"; using Fn = Fn_get_PlayerGender; };
    ::RPG::GameCore::GenderType get_PlayerGender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHHIKNDMMB_GET_PLAYERGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHHIKNDMMB_GET_PLAYERGENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerGender = ::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_set_PlayerGender { static constexpr ::std::uintptr_t rva = 0x170B47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerGender"; using Fn = Fn_set_PlayerGender; };
    ::System::Void set_PlayerGender(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHHIKNDMMB_SET_PLAYERGENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHHIKNDMMB_SET_PLAYERGENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerOutfit = ::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerOutfit { static constexpr ::std::uintptr_t rva = 0x170B47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerOutfit"; using Fn = Fn_get_PlayerOutfit; };
    ::CJLCPMDGIBO* get_PlayerOutfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHHIKNDMMB_GET_PLAYEROUTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CJLCPMDGIBO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHHIKNDMMB_GET_PLAYEROUTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerOutfit = ::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*);
    struct Hook_set_PlayerOutfit { static constexpr ::std::uintptr_t rva = 0x170B47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerOutfit"; using Fn = Fn_set_PlayerOutfit; };
    ::System::Void set_PlayerOutfit(::CJLCPMDGIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHHIKNDMMB_SET_PLAYEROUTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLCPMDGIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHHIKNDMMB_SET_PLAYEROUTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANHHIKNDMMB) == 0x28, "ANHHIKNDMMB size mismatch");
static_assert(offsetof(ANHHIKNDMMB, m_PlayerOutfit_k_u_BackingField) == 0x10, "ANHHIKNDMMB.m_PlayerOutfit_k_u_BackingField offset mismatch");
static_assert(offsetof(ANHHIKNDMMB, m_PlayerName_k_u_BackingField) == 0x18, "ANHHIKNDMMB.m_PlayerName_k_u_BackingField offset mismatch");
static_assert(offsetof(ANHHIKNDMMB, m_PlayerGender_k_u_BackingField) == 0x20, "ANHHIKNDMMB.m_PlayerGender_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DIPDHFPMIJG_CTOR_OFFSET UNITYSDK_OFFSET(0x10A03250)
#define DIPDHFPMIJG_GET_SIDE_OFFSET UNITYSDK_OFFSET(0x10A03280)
#define DIPDHFPMIJG_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x10A03290)
#define DIPDHFPMIJG_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x10A032A0)
#define DIPDHFPMIJG_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0x10A032B0)
#define DIPDHFPMIJG_GET_ISFATAL_OFFSET UNITYSDK_OFFSET(0x10A032C0)
#define DIPDHFPMIJG_BJNDIAFGIJL_OFFSET UNITYSDK_OFFSET(0x10A032D0)
#define DIPDHFPMIJG_HJKHBJPOAHF_OFFSET UNITYSDK_OFFSET(0x10A03370)
#define DIPDHFPMIJG_JNPAMAOFLCP_OFFSET UNITYSDK_OFFSET(0x10A03430)
#define DIPDHFPMIJG_FGHNPEGCDEA_OFFSET UNITYSDK_OFFSET(0x10A034A0)

namespace offsets {
struct DIPDHFPMIJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86511u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Side_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsFatal_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10A03250u;
    static constexpr ::std::uintptr_t kRva_get_Side = 0x10A03280u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0x10A03290u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0x10A032A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0x10A032B0u;
    static constexpr ::std::uintptr_t kRva_get_IsFatal = 0x10A032C0u;
    static constexpr ::std::uintptr_t kRva_BJNDIAFGIJL = 0x10A032D0u;
    static constexpr ::std::uintptr_t kRva_HJKHBJPOAHF = 0x10A03370u;
    static constexpr ::std::uintptr_t kRva_JNPAMAOFLCP = 0x10A03430u;
    static constexpr ::std::uintptr_t kRva_FGHNPEGCDEA = 0x10A034A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIPDHFPMIJG_TypeDefinitionIndex = 86511u;
#pragma pack(push, 1)
class DIPDHFPMIJG : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_DisplayName_k_u_BackingField; // 0x10
    ::System::Int32 m_CurrentHP_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_Side_k_u_BackingField; // 0x24
    ::System::Boolean m_IsFatal_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 m_MaxHP_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::TextID, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10A03250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::RPG::Client::TextID a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::RPG::Client::TextID, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Side = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*);
    struct Hook_get_Side { static constexpr ::std::uintptr_t rva = 0x10A03280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Side"; using Fn = Fn_get_Side; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_Side(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_GET_SIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_GET_SIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0x10A03290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::RPG::Client::TextID get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_GET_DISPLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0x10A032A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0x10A032B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFatal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFatal { static constexpr ::std::uintptr_t rva = 0x10A032C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFatal"; using Fn = Fn_get_IsFatal; };
    ::System::Boolean get_IsFatal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_GET_ISFATAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_GET_ISFATAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJNDIAFGIJL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BJNDIAFGIJL { static constexpr ::std::uintptr_t rva = 0x10A032D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNDIAFGIJL"; using Fn = Fn_BJNDIAFGIJL; };
    ::System::Single BJNDIAFGIJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_BJNDIAFGIJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_BJNDIAFGIJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJKHBJPOAHF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HJKHBJPOAHF { static constexpr ::std::uintptr_t rva = 0x10A03370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKHBJPOAHF"; using Fn = Fn_HJKHBJPOAHF; };
    ::System::Single HJKHBJPOAHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_HJKHBJPOAHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_HJKHBJPOAHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNPAMAOFLCP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JNPAMAOFLCP { static constexpr ::std::uintptr_t rva = 0x10A03430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPAMAOFLCP"; using Fn = Fn_JNPAMAOFLCP; };
    ::System::String* JNPAMAOFLCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_JNPAMAOFLCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_JNPAMAOFLCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHNPEGCDEA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FGHNPEGCDEA { static constexpr ::std::uintptr_t rva = 0x10A034A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHNPEGCDEA"; using Fn = Fn_FGHNPEGCDEA; };
    ::System::String* FGHNPEGCDEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPDHFPMIJG_FGHNPEGCDEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPDHFPMIJG_FGHNPEGCDEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIPDHFPMIJG) == 0x30, "DIPDHFPMIJG size mismatch");
static_assert(offsetof(DIPDHFPMIJG, m_DisplayName_k_u_BackingField) == 0x10, "DIPDHFPMIJG.m_DisplayName_k_u_BackingField offset mismatch");
static_assert(offsetof(DIPDHFPMIJG, m_CurrentHP_k_u_BackingField) == 0x20, "DIPDHFPMIJG.m_CurrentHP_k_u_BackingField offset mismatch");
static_assert(offsetof(DIPDHFPMIJG, m_Side_k_u_BackingField) == 0x24, "DIPDHFPMIJG.m_Side_k_u_BackingField offset mismatch");
static_assert(offsetof(DIPDHFPMIJG, m_IsFatal_k_u_BackingField) == 0x28, "DIPDHFPMIJG.m_IsFatal_k_u_BackingField offset mismatch");
static_assert(offsetof(DIPDHFPMIJG, m_MaxHP_k_u_BackingField) == 0x2C, "DIPDHFPMIJG.m_MaxHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

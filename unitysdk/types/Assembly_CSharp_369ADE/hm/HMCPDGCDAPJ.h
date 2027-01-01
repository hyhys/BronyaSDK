#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonDamageType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"

#define HMCPDGCDAPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17853200)
#define HMCPDGCDAPJ_GET_TARGETSIDE_OFFSET UNITYSDK_OFFSET(0x17853230)
#define HMCPDGCDAPJ_GET_PREVIOUSHP_OFFSET UNITYSDK_OFFSET(0x17853240)
#define HMCPDGCDAPJ_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x17853250)
#define HMCPDGCDAPJ_GET_MAXHP_OFFSET UNITYSDK_OFFSET(0x17853260)
#define HMCPDGCDAPJ_GET_APPLIEDDAMAGE_OFFSET UNITYSDK_OFFSET(0x17853270)
#define HMCPDGCDAPJ_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x17853280)
#define HMCPDGCDAPJ_LEEILBMNGAF_OFFSET UNITYSDK_OFFSET(0x17853290)
#define HMCPDGCDAPJ_ENNGNLLAMNO_OFFSET UNITYSDK_OFFSET(0x17853330)
#define HMCPDGCDAPJ_FGHNPEGCDEA_OFFSET UNITYSDK_OFFSET(0x178533D0)

namespace offsets {
struct HMCPDGCDAPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86512u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AppliedDamage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TargetSide_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PreviousHP_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxHP_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17853200u;
    static constexpr ::std::uintptr_t kRva_get_TargetSide = 0x17853230u;
    static constexpr ::std::uintptr_t kRva_get_PreviousHP = 0x17853240u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0x17853250u;
    static constexpr ::std::uintptr_t kRva_get_MaxHP = 0x17853260u;
    static constexpr ::std::uintptr_t kRva_get_AppliedDamage = 0x17853270u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0x17853280u;
    static constexpr ::std::uintptr_t kRva_LEEILBMNGAF = 0x17853290u;
    static constexpr ::std::uintptr_t kRva_ENNGNLLAMNO = 0x17853330u;
    static constexpr ::std::uintptr_t kRva_FGHNPEGCDEA = 0x178533D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMCPDGCDAPJ_TypeDefinitionIndex = 86512u;
#pragma pack(push, 1)
class HMCPDGCDAPJ : public ::Il2CppObject {
public:
    ::System::Int32 m_AppliedDamage_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType m_DamageType_k_u_BackingField; // 0x14
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp m_TargetSide_k_u_BackingField; // 0x18
    ::System::Int32 m_PreviousHP_k_u_BackingField; // 0x1C
    ::System::Int32 m_CurrentHP_k_u_BackingField; // 0x20
    ::System::Int32 m_MaxHP_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17853200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_TargetSide = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSide { static constexpr ::std::uintptr_t rva = 0x17853230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSide"; using Fn = Fn_get_TargetSide; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp get_TargetSide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_GET_TARGETSIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_GET_TARGETSIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviousHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviousHP { static constexpr ::std::uintptr_t rva = 0x17853240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviousHP"; using Fn = Fn_get_PreviousHP; };
    ::System::Int32 get_PreviousHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_GET_PREVIOUSHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_GET_PREVIOUSHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0x17853250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxHP { static constexpr ::std::uintptr_t rva = 0x17853260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxHP"; using Fn = Fn_get_MaxHP; };
    ::System::Int32 get_MaxHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_GET_MAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_GET_MAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AppliedDamage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AppliedDamage { static constexpr ::std::uintptr_t rva = 0x17853270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AppliedDamage"; using Fn = Fn_get_AppliedDamage; };
    ::System::Int32 get_AppliedDamage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_GET_APPLIEDDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_GET_APPLIEDDAMAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0x17853280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEILBMNGAF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LEEILBMNGAF { static constexpr ::std::uintptr_t rva = 0x17853290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEILBMNGAF"; using Fn = Fn_LEEILBMNGAF; };
    ::System::Single LEEILBMNGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_LEEILBMNGAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_LEEILBMNGAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENNGNLLAMNO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ENNGNLLAMNO { static constexpr ::std::uintptr_t rva = 0x17853330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNGNLLAMNO"; using Fn = Fn_ENNGNLLAMNO; };
    ::System::Single ENNGNLLAMNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_ENNGNLLAMNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_ENNGNLLAMNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FGHNPEGCDEA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_FGHNPEGCDEA { static constexpr ::std::uintptr_t rva = 0x178533D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGHNPEGCDEA"; using Fn = Fn_FGHNPEGCDEA; };
    ::System::String* FGHNPEGCDEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMCPDGCDAPJ_FGHNPEGCDEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMCPDGCDAPJ_FGHNPEGCDEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMCPDGCDAPJ) == 0x28, "HMCPDGCDAPJ size mismatch");
static_assert(offsetof(HMCPDGCDAPJ, m_AppliedDamage_k_u_BackingField) == 0x10, "HMCPDGCDAPJ.m_AppliedDamage_k_u_BackingField offset mismatch");
static_assert(offsetof(HMCPDGCDAPJ, m_DamageType_k_u_BackingField) == 0x14, "HMCPDGCDAPJ.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(HMCPDGCDAPJ, m_TargetSide_k_u_BackingField) == 0x18, "HMCPDGCDAPJ.m_TargetSide_k_u_BackingField offset mismatch");
static_assert(offsetof(HMCPDGCDAPJ, m_PreviousHP_k_u_BackingField) == 0x1C, "HMCPDGCDAPJ.m_PreviousHP_k_u_BackingField offset mismatch");
static_assert(offsetof(HMCPDGCDAPJ, m_CurrentHP_k_u_BackingField) == 0x20, "HMCPDGCDAPJ.m_CurrentHP_k_u_BackingField offset mismatch");
static_assert(offsetof(HMCPDGCDAPJ, m_MaxHP_k_u_BackingField) == 0x24, "HMCPDGCDAPJ.m_MaxHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

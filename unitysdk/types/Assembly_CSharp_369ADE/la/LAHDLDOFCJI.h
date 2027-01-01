#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonDiceOverflowRule.h"

#define LAHDLDOFCJI_CTOR_OFFSET UNITYSDK_OFFSET(0xC5AA300)
#define LAHDLDOFCJI_GET_INITIALDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC5AA310)
#define LAHDLDOFCJI_SET_INITIALDICECOUNT_OFFSET UNITYSDK_OFFSET(0xC5AA320)
#define LAHDLDOFCJI_GET_DICECAP_OFFSET UNITYSDK_OFFSET(0xC5AA330)
#define LAHDLDOFCJI_SET_DICECAP_OFFSET UNITYSDK_OFFSET(0xC5AA340)
#define LAHDLDOFCJI_GET_DICEOVERFLOWRULE_OFFSET UNITYSDK_OFFSET(0xC5AA350)
#define LAHDLDOFCJI_SET_DICEOVERFLOWRULE_OFFSET UNITYSDK_OFFSET(0xC5AA360)
#define LAHDLDOFCJI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5AA370)

namespace offsets {
struct LAHDLDOFCJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85994u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitialDiceCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DiceOverflowRule_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DiceCap_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5AA300u;
    static constexpr ::std::uintptr_t kRva_get_InitialDiceCount = 0xC5AA310u;
    static constexpr ::std::uintptr_t kRva_set_InitialDiceCount = 0xC5AA320u;
    static constexpr ::std::uintptr_t kRva_get_DiceCap = 0xC5AA330u;
    static constexpr ::std::uintptr_t kRva_set_DiceCap = 0xC5AA340u;
    static constexpr ::std::uintptr_t kRva_get_DiceOverflowRule = 0xC5AA350u;
    static constexpr ::std::uintptr_t kRva_set_DiceOverflowRule = 0xC5AA360u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5AA370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAHDLDOFCJI_TypeDefinitionIndex = 85994u;
#pragma pack(push, 1)
class LAHDLDOFCJI : public ::Il2CppObject {
public:
    ::System::Int32 m_InitialDiceCount_k_u_BackingField; // 0x10
    ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule m_DiceOverflowRule_k_u_BackingField; // 0x14
    ::System::Int32 m_DiceCap_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5AA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialDiceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialDiceCount { static constexpr ::std::uintptr_t rva = 0xC5AA310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialDiceCount"; using Fn = Fn_get_InitialDiceCount; };
    ::System::Int32 get_InitialDiceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_GET_INITIALDICECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_GET_INITIALDICECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitialDiceCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InitialDiceCount { static constexpr ::std::uintptr_t rva = 0xC5AA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitialDiceCount"; using Fn = Fn_set_InitialDiceCount; };
    ::System::Void set_InitialDiceCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_SET_INITIALDICECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_SET_INITIALDICECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceCap = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceCap { static constexpr ::std::uintptr_t rva = 0xC5AA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceCap"; using Fn = Fn_get_DiceCap; };
    ::System::Int32 get_DiceCap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_GET_DICECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_GET_DICECAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceCap = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DiceCap { static constexpr ::std::uintptr_t rva = 0xC5AA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceCap"; using Fn = Fn_set_DiceCap; };
    ::System::Void set_DiceCap(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_SET_DICECAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_SET_DICECAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceOverflowRule = ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceOverflowRule { static constexpr ::std::uintptr_t rva = 0xC5AA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceOverflowRule"; using Fn = Fn_get_DiceOverflowRule; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule get_DiceOverflowRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_GET_DICEOVERFLOWRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_GET_DICEOVERFLOWRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceOverflowRule = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule, const ::MethodInfo*);
    struct Hook_set_DiceOverflowRule { static constexpr ::std::uintptr_t rva = 0xC5AA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceOverflowRule"; using Fn = Fn_set_DiceOverflowRule; };
    ::System::Void set_DiceOverflowRule(::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_SET_DICEOVERFLOWRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_SET_DICEOVERFLOWRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LAHDLDOFCJI* (*)(::System::Int32, ::System::Int32, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5AA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LAHDLDOFCJI* BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAHDLDOFCJI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAHDLDOFCJI* (*)(::System::Int32, ::System::Int32, ::RPG::Client::DiceyDungeon::DiceyDungeonDiceOverflowRule, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAHDLDOFCJI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAHDLDOFCJI) == 0x20, "LAHDLDOFCJI size mismatch");
static_assert(offsetof(LAHDLDOFCJI, m_InitialDiceCount_k_u_BackingField) == 0x10, "LAHDLDOFCJI.m_InitialDiceCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LAHDLDOFCJI, m_DiceOverflowRule_k_u_BackingField) == 0x14, "LAHDLDOFCJI.m_DiceOverflowRule_k_u_BackingField offset mismatch");
static_assert(offsetof(LAHDLDOFCJI, m_DiceCap_k_u_BackingField) == 0x18, "LAHDLDOFCJI.m_DiceCap_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

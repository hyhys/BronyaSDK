#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ok/OKIBEPMJGMH.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/rt/RtBattleSkillMoveState.h"

#define FEBIGFCKHHB_CTOR_OFFSET UNITYSDK_OFFSET(0x17125000)
#define FEBIGFCKHHB_CLEAR_OFFSET UNITYSDK_OFFSET(0x17124F60)
#define FEBIGFCKHHB_GET_TOKENQUEUE_OFFSET UNITYSDK_OFFSET(0x17124FE0)
#define FEBIGFCKHHB_SET_TOKENQUEUE_OFFSET UNITYSDK_OFFSET(0x17124FF0)

namespace offsets {
struct FEBIGFCKHHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56539u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFPCNCCENAL = 0x10u;
    static constexpr ::std::size_t kField_m_TokenQueue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x20u;
    static constexpr ::std::size_t kField_BNFHKFLNHHH = 0x28u;
    static constexpr ::std::size_t kField_HOBIGCLPACO = 0x30u;
    static constexpr ::std::size_t kField_GABIKMFIEHG = 0x31u;
    static constexpr ::std::size_t kField_NPDNEEPHEKN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17125000u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17124F60u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_get_TokenQueue = 0x17124FE0u;
    static constexpr ::std::uintptr_t kRva_set_TokenQueue = 0x17124FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEBIGFCKHHB_TypeDefinitionIndex = 56539u;
#pragma pack(push, 1)
class FEBIGFCKHHB : public ::Il2CppObject {
public:
    ::OKIBEPMJGMH IFPCNCCENAL; // 0x10
    ::NEJPLEFGALN* m_TokenQueue_k_u_BackingField; // 0x18
    ::CENEFPOMFKG* IJGAPCNDIAG; // 0x20
    ::LIIAKHPGLPO* BNFHKFLNHHH; // 0x28
    ::System::Boolean HOBIGCLPACO; // 0x30
    ::System::Boolean GABIKMFIEHG; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::GameCore::RtBattleSkillMoveState NPDNEEPHEKN; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17125000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEBIGFCKHHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEBIGFCKHHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17124F60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEBIGFCKHHB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEBIGFCKHHB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TokenQueue = ::NEJPLEFGALN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenQueue { static constexpr ::std::uintptr_t rva = 0x17124FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TokenQueue"; using Fn = Fn_get_TokenQueue; };
    ::NEJPLEFGALN* get_TokenQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEBIGFCKHHB_GET_TOKENQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEJPLEFGALN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEBIGFCKHHB_GET_TOKENQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TokenQueue = ::System::Void (*)(void*, ::NEJPLEFGALN*, const ::MethodInfo*);
    struct Hook_set_TokenQueue { static constexpr ::std::uintptr_t rva = 0x17124FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TokenQueue"; using Fn = Fn_set_TokenQueue; };
    ::System::Void set_TokenQueue(::NEJPLEFGALN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEBIGFCKHHB_SET_TOKENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEJPLEFGALN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEBIGFCKHHB_SET_TOKENQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEBIGFCKHHB) == 0x38, "FEBIGFCKHHB size mismatch");
static_assert(offsetof(FEBIGFCKHHB, IFPCNCCENAL) == 0x10, "FEBIGFCKHHB.IFPCNCCENAL offset mismatch");
static_assert(offsetof(FEBIGFCKHHB, m_TokenQueue_k_u_BackingField) == 0x18, "FEBIGFCKHHB.m_TokenQueue_k_u_BackingField offset mismatch");
static_assert(offsetof(FEBIGFCKHHB, IJGAPCNDIAG) == 0x20, "FEBIGFCKHHB.IJGAPCNDIAG offset mismatch");
static_assert(offsetof(FEBIGFCKHHB, BNFHKFLNHHH) == 0x28, "FEBIGFCKHHB.BNFHKFLNHHH offset mismatch");
static_assert(offsetof(FEBIGFCKHHB, HOBIGCLPACO) == 0x30, "FEBIGFCKHHB.HOBIGCLPACO offset mismatch");
static_assert(offsetof(FEBIGFCKHHB, GABIKMFIEHG) == 0x31, "FEBIGFCKHHB.GABIKMFIEHG offset mismatch");
static_assert(offsetof(FEBIGFCKHHB, NPDNEEPHEKN) == 0x34, "FEBIGFCKHHB.NPDNEEPHEKN offset mismatch");
UNITYSDK_DIAG_POP

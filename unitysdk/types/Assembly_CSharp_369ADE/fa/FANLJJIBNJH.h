#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FANLJJIBNJH_CTOR_OFFSET UNITYSDK_OFFSET(0x17075E80)
#define FANLJJIBNJH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17075DA0)
#define FANLJJIBNJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17076080)
#define FANLJJIBNJH_ONJICMEONGF_OFFSET UNITYSDK_OFFSET(0x17076260)
#define FANLJJIBNJH_PBBEINJGAOE_OFFSET UNITYSDK_OFFSET(0x17075E90)
#define FANLJJIBNJH_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0x17076110)
#define FANLJJIBNJH_BOCMDPBHPLB_OFFSET UNITYSDK_OFFSET(0x17076480)
#define FANLJJIBNJH_EMGHAJAHCOE_OFFSET UNITYSDK_OFFSET(0x17076300)
#define FANLJJIBNJH_BLNODHGPHIP_OFFSET UNITYSDK_OFFSET(0x170765A0)
#define FANLJJIBNJH_CCLHPIFFMCP_OFFSET UNITYSDK_OFFSET(0x17076410)
#define FANLJJIBNJH_OCCIFHOEJMI_OFFSET UNITYSDK_OFFSET(0x170761F0)
#define FANLJJIBNJH_GET_PARAM_OFFSET UNITYSDK_OFFSET(0x17076660)
#define FANLJJIBNJH_SET_PARAM_OFFSET UNITYSDK_OFFSET(0x17076670)
#define FANLJJIBNJH_GET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x17076680)
#define FANLJJIBNJH_SET_UNIQUENAME_OFFSET UNITYSDK_OFFSET(0x17076690)

namespace offsets {
struct FANLJJIBNJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74901u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_OPHEBAAKIHB = 0x18u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x20u;
    static constexpr ::std::size_t kField_JLBLEBFNIIM = 0x28u;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UniqueName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x40u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17075E80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17075DA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17076080u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_ONJICMEONGF = 0x17076260u;
    static constexpr int kSlot_ONJICMEONGF = 6;
    static constexpr ::std::uintptr_t kRva_PBBEINJGAOE = 0x17075E90u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0x17076110u;
    static constexpr ::std::uintptr_t kRva_BOCMDPBHPLB = 0x17076480u;
    static constexpr ::std::uintptr_t kRva_EMGHAJAHCOE = 0x17076300u;
    static constexpr ::std::uintptr_t kRva_BLNODHGPHIP = 0x170765A0u;
    static constexpr ::std::uintptr_t kRva_CCLHPIFFMCP = 0x17076410u;
    static constexpr ::std::uintptr_t kRva_OCCIFHOEJMI = 0x170761F0u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0x17076660u;
    static constexpr int kSlot_get_Param = 4;
    static constexpr ::std::uintptr_t kRva_set_Param = 0x17076670u;
    static constexpr ::std::uintptr_t kRva_get_UniqueName = 0x17076680u;
    static constexpr int kSlot_get_UniqueName = 5;
    static constexpr ::std::uintptr_t kRva_set_UniqueName = 0x17076690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FANLJJIBNJH_TypeDefinitionIndex = 74901u;
#pragma pack(push, 1)
class FANLJJIBNJH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x10
    ::Il2CppObject* OPHEBAAKIHB; // 0x18
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x20
    ::Il2CppObject* JLBLEBFNIIM; // 0x28
    ::RPG::Client::BattleShowUIPageParam* m_Param_k_u_BackingField; // 0x30
    ::System::String* m_UniqueName_k_u_BackingField; // 0x38
    ::RPG::GameCore::TurnBasedGameMode* BHJDJDPLCLP; // 0x40
    ::System::Boolean EINNACFPAEN; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17075E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FANLJJIBNJH* (*)(::ODPGEKCDNCJ*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17075DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FANLJJIBNJH* BPLPBPMEODA(::ODPGEKCDNCJ* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FANLJJIBNJH* (*)(::ODPGEKCDNCJ*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17076080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ONJICMEONGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ONJICMEONGF { static constexpr ::std::uintptr_t rva = 0x17076260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ONJICMEONGF"; using Fn = Fn_ONJICMEONGF; };
    ::System::Void ONJICMEONGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_ONJICMEONGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_ONJICMEONGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ONJICMEONGF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PBBEINJGAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEINJGAOE { static constexpr ::std::uintptr_t rva = 0x17075E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEINJGAOE"; using Fn = Fn_PBBEINJGAOE; };
    ::System::Void PBBEINJGAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_PBBEINJGAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_PBBEINJGAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0x17076110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOCMDPBHPLB = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_BOCMDPBHPLB { static constexpr ::std::uintptr_t rva = 0x17076480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOCMDPBHPLB"; using Fn = Fn_BOCMDPBHPLB; };
    ::System::Void BOCMDPBHPLB(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_BOCMDPBHPLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_BOCMDPBHPLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMGHAJAHCOE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EMGHAJAHCOE { static constexpr ::std::uintptr_t rva = 0x17076300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGHAJAHCOE"; using Fn = Fn_EMGHAJAHCOE; };
    ::System::Boolean EMGHAJAHCOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_EMGHAJAHCOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_EMGHAJAHCOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLNODHGPHIP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BLNODHGPHIP { static constexpr ::std::uintptr_t rva = 0x170765A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNODHGPHIP"; using Fn = Fn_BLNODHGPHIP; };
    ::System::Boolean BLNODHGPHIP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_BLNODHGPHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_BLNODHGPHIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCLHPIFFMCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCLHPIFFMCP { static constexpr ::std::uintptr_t rva = 0x17076410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCLHPIFFMCP"; using Fn = Fn_CCLHPIFFMCP; };
    ::System::Void CCLHPIFFMCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_CCLHPIFFMCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_CCLHPIFFMCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCCIFHOEJMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCCIFHOEJMI { static constexpr ::std::uintptr_t rva = 0x170761F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCIFHOEJMI"; using Fn = Fn_OCCIFHOEJMI; };
    ::System::Void OCCIFHOEJMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_OCCIFHOEJMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_OCCIFHOEJMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param = ::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0x17076660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::RPG::Client::BattleShowUIPageParam* get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_GET_PARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleShowUIPageParam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BattleShowUIPageParam* CallVirtual_get_Param() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BattleShowUIPageParam*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Param = ::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*);
    struct Hook_set_Param { static constexpr ::std::uintptr_t rva = 0x17076670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param"; using Fn = Fn_set_Param; };
    ::System::Void set_Param(::RPG::Client::BattleShowUIPageParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_SET_PARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleShowUIPageParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_SET_PARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueName { static constexpr ::std::uintptr_t rva = 0x17076680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UniqueName"; using Fn = Fn_get_UniqueName; };
    ::System::String* get_UniqueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_GET_UNIQUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_GET_UNIQUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UniqueName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_UniqueName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueName { static constexpr ::std::uintptr_t rva = 0x17076690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueName"; using Fn = Fn_set_UniqueName; };
    ::System::Void set_UniqueName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FANLJJIBNJH_SET_UNIQUENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FANLJJIBNJH_SET_UNIQUENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FANLJJIBNJH) == 0x50, "FANLJJIBNJH size mismatch");
static_assert(offsetof(FANLJJIBNJH, OJAHLJGABMJ) == 0x10, "FANLJJIBNJH.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(FANLJJIBNJH, OPHEBAAKIHB) == 0x18, "FANLJJIBNJH.OPHEBAAKIHB offset mismatch");
static_assert(offsetof(FANLJJIBNJH, IMMBMILPPFB) == 0x20, "FANLJJIBNJH.IMMBMILPPFB offset mismatch");
static_assert(offsetof(FANLJJIBNJH, JLBLEBFNIIM) == 0x28, "FANLJJIBNJH.JLBLEBFNIIM offset mismatch");
static_assert(offsetof(FANLJJIBNJH, m_Param_k_u_BackingField) == 0x30, "FANLJJIBNJH.m_Param_k_u_BackingField offset mismatch");
static_assert(offsetof(FANLJJIBNJH, m_UniqueName_k_u_BackingField) == 0x38, "FANLJJIBNJH.m_UniqueName_k_u_BackingField offset mismatch");
static_assert(offsetof(FANLJJIBNJH, BHJDJDPLCLP) == 0x40, "FANLJJIBNJH.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(FANLJJIBNJH, EINNACFPAEN) == 0x48, "FANLJJIBNJH.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP

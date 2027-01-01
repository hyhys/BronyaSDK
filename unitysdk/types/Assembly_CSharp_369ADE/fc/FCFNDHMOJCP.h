#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCFNDHMOJCP_CTOR_OFFSET UNITYSDK_OFFSET(0x170F0BC0)
#define FCFNDHMOJCP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170F0870)
#define FCFNDHMOJCP_CLEAR_OFFSET UNITYSDK_OFFSET(0x170F0970)
#define FCFNDHMOJCP_CAGLJEMEJIK_OFFSET UNITYSDK_OFFSET(0x170F09E0)
#define FCFNDHMOJCP_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0x170F0A60)
#define FCFNDHMOJCP_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x170F0BA0)
#define FCFNDHMOJCP_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x170F0BB0)

namespace offsets {
struct FCFNDHMOJCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56584u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIEEGPOIEAF = 0x10u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170F0BC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170F0870u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x170F0970u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_CAGLJEMEJIK = 0x170F09E0u;
    static constexpr int kSlot_CAGLJEMEJIK = 4;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0x170F0A60u;
    static constexpr int kSlot_ABOFOMGHGJM = 7;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x170F0BA0u;
    static constexpr int kSlot_get_Owner = 5;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0x170F0BB0u;
    static constexpr int kSlot_set_Owner = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFNDHMOJCP_TypeDefinitionIndex = 56584u;
#pragma pack(push, 1)
class FCFNDHMOJCP : public ::Il2CppObject {
public:
    ::MOMODPMFIKE* FIEEGPOIEAF; // 0x10
    ::MOMODPMFIKE* m_Owner_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170F0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFNDHMOJCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFNDHMOJCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170F0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::JHIGAEIELKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFNDHMOJCP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHIGAEIELKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFNDHMOJCP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x170F0970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFNDHMOJCP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFNDHMOJCP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CAGLJEMEJIK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_CAGLJEMEJIK { static constexpr ::std::uintptr_t rva = 0x170F09E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CAGLJEMEJIK"; using Fn = Fn_CAGLJEMEJIK; };
    ::System::Void CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFNDHMOJCP_CAGLJEMEJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFNDHMOJCP_CAGLJEMEJIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0x170F0A60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFNDHMOJCP_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFNDHMOJCP_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Owner = ::MOMODPMFIKE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x170F0BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::MOMODPMFIKE* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFNDHMOJCP_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFNDHMOJCP_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MOMODPMFIKE* CallVirtual_get_Owner() {
        return ::unitysdk::invoke_virtual<::MOMODPMFIKE*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0x170F0BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::MOMODPMFIKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFNDHMOJCP_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFNDHMOJCP_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Owner(::MOMODPMFIKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFNDHMOJCP) == 0x20, "FCFNDHMOJCP size mismatch");
static_assert(offsetof(FCFNDHMOJCP, FIEEGPOIEAF) == 0x10, "FCFNDHMOJCP.FIEEGPOIEAF offset mismatch");
static_assert(offsetof(FCFNDHMOJCP, m_Owner_k_u_BackingField) == 0x18, "FCFNDHMOJCP.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

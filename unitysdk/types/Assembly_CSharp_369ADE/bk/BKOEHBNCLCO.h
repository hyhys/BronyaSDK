#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKOEHBNCLCO_CTOR_OFFSET UNITYSDK_OFFSET(0xCACD940)
#define BKOEHBNCLCO_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xCACD8A0)
#define BKOEHBNCLCO_NKFHMCMBHAK_OFFSET UNITYSDK_OFFSET(0xCACD8B0)
#define BKOEHBNCLCO_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCACD8F0)
#define BKOEHBNCLCO_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xCACD900)
#define BKOEHBNCLCO_GET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xCACD910)
#define BKOEHBNCLCO_GET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xCACD920)
#define BKOEHBNCLCO_GET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xCACD930)
#define BKOEHBNCLCO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCACDAE0)
#define BKOEHBNCLCO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCACE350)
#define BKOEHBNCLCO_OEBILDMLHJB_OFFSET UNITYSDK_OFFSET(0xCACE280)
#define BKOEHBNCLCO_FJBPMOJKDKO_OFFSET UNITYSDK_OFFSET(0xCACE300)

namespace offsets {
struct BKOEHBNCLCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87838u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsPowerInsufficient_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_FGPMFOLDMMI = 0x18u;
    static constexpr ::std::size_t kField_m_PowerCost_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CoolDownRemaining_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BuffKind_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACD940u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xCACD8A0u;
    static constexpr ::std::uintptr_t kRva_NKFHMCMBHAK = 0xCACD8B0u;
    static constexpr ::std::uintptr_t kRva_get_PowerCost = 0xCACD8F0u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xCACD900u;
    static constexpr ::std::uintptr_t kRva_get_CoolDownRemaining = 0xCACD910u;
    static constexpr ::std::uintptr_t kRva_get_IsPowerInsufficient = 0xCACD920u;
    static constexpr ::std::uintptr_t kRva_get_BuffKind = 0xCACD930u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCACDAE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCACE350u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OEBILDMLHJB = 0xCACE280u;
    static constexpr ::std::uintptr_t kRva_FJBPMOJKDKO = 0xCACE300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKOEHBNCLCO_TypeDefinitionIndex = 87838u;
#pragma pack(push, 1)
class BKOEHBNCLCO : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsPowerInsufficient_k_u_BackingField; // 0x10
    ::MIAELNEJDNJ* FGPMFOLDMMI; // 0x18
    ::Il2CppObject* m_PowerCost_k_u_BackingField; // 0x20
    ::Il2CppObject* m_CoolDownRemaining_k_u_BackingField; // 0x28
    ::Il2CppObject* m_BuffKind_k_u_BackingField; // 0x30
    ::Il2CppObject* m_CoolDown_k_u_BackingField; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 m_BangbooID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MIAELNEJDNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xCACD8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::System::UInt32 get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_GET_BANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKFHMCMBHAK = ::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_NKFHMCMBHAK { static constexpr ::std::uintptr_t rva = 0xCACD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFHMCMBHAK"; using Fn = Fn_NKFHMCMBHAK; };
    ::MIAELNEJDNJ* NKFHMCMBHAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_NKFHMCMBHAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_NKFHMCMBHAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PowerCost = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerCost { static constexpr ::std::uintptr_t rva = 0xCACD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerCost"; using Fn = Fn_get_PowerCost; };
    ::Il2CppObject* get_PowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_GET_POWERCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_GET_POWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDown = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xCACD900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::Il2CppObject* get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_GET_COOLDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoolDownRemaining = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDownRemaining { static constexpr ::std::uintptr_t rva = 0xCACD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoolDownRemaining"; using Fn = Fn_get_CoolDownRemaining; };
    ::Il2CppObject* get_CoolDownRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_GET_COOLDOWNREMAINING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_GET_COOLDOWNREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPowerInsufficient = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPowerInsufficient { static constexpr ::std::uintptr_t rva = 0xCACD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPowerInsufficient"; using Fn = Fn_get_IsPowerInsufficient; };
    ::Il2CppObject* get_IsPowerInsufficient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_GET_ISPOWERINSUFFICIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_GET_ISPOWERINSUFFICIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffKind = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffKind { static constexpr ::std::uintptr_t rva = 0xCACD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffKind"; using Fn = Fn_get_BuffKind; };
    ::Il2CppObject* get_BuffKind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_GET_BUFFKIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_GET_BUFFKIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::IEIHLLHLGCK*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCACDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::IEIHLLHLGCK* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEIHLLHLGCK*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCACE350u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OEBILDMLHJB = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_OEBILDMLHJB { static constexpr ::std::uintptr_t rva = 0xCACE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEBILDMLHJB"; using Fn = Fn_OEBILDMLHJB; };
    static ::System::Single OEBILDMLHJB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_OEBILDMLHJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_OEBILDMLHJB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FJBPMOJKDKO = ::RPG::Client::ActivityBangboo::BangbooCardBuffKind (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardBuffKind, const ::MethodInfo*);
    struct Hook_FJBPMOJKDKO { static constexpr ::std::uintptr_t rva = 0xCACE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJBPMOJKDKO"; using Fn = Fn_FJBPMOJKDKO; };
    static ::RPG::Client::ActivityBangboo::BangbooCardBuffKind FJBPMOJKDKO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardBuffKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOEHBNCLCO_FJBPMOJKDKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooCardBuffKind (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCardBuffKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOEHBNCLCO_FJBPMOJKDKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKOEHBNCLCO) == 0x48, "BKOEHBNCLCO size mismatch");
static_assert(offsetof(BKOEHBNCLCO, m_IsPowerInsufficient_k_u_BackingField) == 0x10, "BKOEHBNCLCO.m_IsPowerInsufficient_k_u_BackingField offset mismatch");
static_assert(offsetof(BKOEHBNCLCO, FGPMFOLDMMI) == 0x18, "BKOEHBNCLCO.FGPMFOLDMMI offset mismatch");
static_assert(offsetof(BKOEHBNCLCO, m_PowerCost_k_u_BackingField) == 0x20, "BKOEHBNCLCO.m_PowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(BKOEHBNCLCO, m_CoolDownRemaining_k_u_BackingField) == 0x28, "BKOEHBNCLCO.m_CoolDownRemaining_k_u_BackingField offset mismatch");
static_assert(offsetof(BKOEHBNCLCO, m_BuffKind_k_u_BackingField) == 0x30, "BKOEHBNCLCO.m_BuffKind_k_u_BackingField offset mismatch");
static_assert(offsetof(BKOEHBNCLCO, m_CoolDown_k_u_BackingField) == 0x38, "BKOEHBNCLCO.m_CoolDown_k_u_BackingField offset mismatch");
static_assert(offsetof(BKOEHBNCLCO, GFAMGLFOMGI) == 0x40, "BKOEHBNCLCO.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(BKOEHBNCLCO, m_BangbooID_k_u_BackingField) == 0x44, "BKOEHBNCLCO.m_BangbooID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

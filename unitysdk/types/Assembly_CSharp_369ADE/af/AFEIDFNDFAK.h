#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooUnlockMethod.h"

#define AFEIDFNDFAK_CTOR_OFFSET UNITYSDK_OFFSET(0xF3930)
#define AFEIDFNDFAK_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define AFEIDFNDFAK_GET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x1D40)
#define AFEIDFNDFAK_SET_BANGBOO_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define AFEIDFNDFAK_GET_METHOD_OFFSET UNITYSDK_OFFSET(0x3260)
#define AFEIDFNDFAK_SET_METHOD_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define AFEIDFNDFAK_GET_TARGETSTAR_OFFSET UNITYSDK_OFFSET(0x15E20)
#define AFEIDFNDFAK_SET_TARGETSTAR_OFFSET UNITYSDK_OFFSET(0xF38D0)
#define AFEIDFNDFAK_EIAOLALKKLK_OFFSET UNITYSDK_OFFSET(0xF38E0)

namespace offsets {
struct AFEIDFNDFAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87665u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Bangboo_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_Method_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetStar_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3930u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Bangboo = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Bangboo = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_Method = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_Method = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_TargetStar = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_set_TargetStar = 0xF38D0u;
    static constexpr ::std::uintptr_t kRva_EIAOLALKKLK = 0xF38E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFEIDFNDFAK_TypeDefinitionIndex = 87665u;
#pragma pack(push, 1)
struct AFEIDFNDFAK {
    ::System::UInt32 m_BangbooID_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::MIAELNEJDNJ* m_Bangboo_k_u_BackingField; // 0x8
    ::RPG::Client::ActivityBangboo::BangbooUnlockMethod m_Method_k_u_BackingField; // 0x10
    ::System::UInt32 m_TargetStar_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::System::UInt32 get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_GET_BANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bangboo = ::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bangboo { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bangboo"; using Fn = Fn_get_Bangboo; };
    ::MIAELNEJDNJ* get_Bangboo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_GET_BANGBOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIAELNEJDNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_GET_BANGBOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bangboo = ::System::Void (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*);
    struct Hook_set_Bangboo { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bangboo"; using Fn = Fn_set_Bangboo; };
    ::System::Void set_Bangboo(::MIAELNEJDNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_SET_BANGBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIAELNEJDNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_SET_BANGBOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Method = ::RPG::Client::ActivityBangboo::BangbooUnlockMethod (*)(void*, const ::MethodInfo*);
    struct Hook_get_Method { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Method"; using Fn = Fn_get_Method; };
    ::RPG::Client::ActivityBangboo::BangbooUnlockMethod get_Method(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_GET_METHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooUnlockMethod (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_GET_METHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Method = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod, const ::MethodInfo*);
    struct Hook_set_Method { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Method"; using Fn = Fn_set_Method; };
    ::System::Void set_Method(::RPG::Client::ActivityBangboo::BangbooUnlockMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_SET_METHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooUnlockMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_SET_METHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetStar { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetStar"; using Fn = Fn_get_TargetStar; };
    ::System::UInt32 get_TargetStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_GET_TARGETSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_GET_TARGETSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetStar = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetStar { static constexpr ::std::uintptr_t rva = 0xF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetStar"; using Fn = Fn_set_TargetStar; };
    ::System::Void set_TargetStar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_SET_TARGETSTAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_SET_TARGETSTAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIAOLALKKLK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EIAOLALKKLK { static constexpr ::std::uintptr_t rva = 0xF38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIAOLALKKLK"; using Fn = Fn_EIAOLALKKLK; };
    ::System::Boolean EIAOLALKKLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFEIDFNDFAK_EIAOLALKKLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFEIDFNDFAK_EIAOLALKKLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFEIDFNDFAK) == 0x18, "AFEIDFNDFAK size mismatch");
static_assert(offsetof(AFEIDFNDFAK, m_BangbooID_k_u_BackingField) == 0x0, "AFEIDFNDFAK.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(AFEIDFNDFAK, m_Bangboo_k_u_BackingField) == 0x8, "AFEIDFNDFAK.m_Bangboo_k_u_BackingField offset mismatch");
static_assert(offsetof(AFEIDFNDFAK, m_Method_k_u_BackingField) == 0x10, "AFEIDFNDFAK.m_Method_k_u_BackingField offset mismatch");
static_assert(offsetof(AFEIDFNDFAK, m_TargetStar_k_u_BackingField) == 0x14, "AFEIDFNDFAK.m_TargetStar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

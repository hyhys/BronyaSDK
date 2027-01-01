#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKLKJCJFHKO_CTOR_OFFSET UNITYSDK_OFFSET(0xC837740)
#define BKLKJCJFHKO_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xC8375D0)
#define BKLKJCJFHKO_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xC8375E0)
#define BKLKJCJFHKO_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC8375F0)
#define BKLKJCJFHKO_PGNEBFCPLHF_OFFSET UNITYSDK_OFFSET(0xC8377C0)

namespace offsets {
struct BKLKJCJFHKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65360u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JJJOBMKIGJE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC837740u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xC8375D0u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xC8375E0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC8375F0u;
    static constexpr ::std::uintptr_t kRva_PGNEBFCPLHF = 0xC8377C0u;
    static constexpr int kSlot_PGNEBFCPLHF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKLKJCJFHKO_TypeDefinitionIndex = 65360u;
#pragma pack(push, 1)
class BKLKJCJFHKO : public ::Il2CppObject {
public:
    ::DAEAOGMOHHA* m_Factory_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::KDLIDKMMNOA, ::BLPBNHJNGID*>* JJJOBMKIGJE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC837740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKJCJFHKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKJCJFHKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::DAEAOGMOHHA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xC8375D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::DAEAOGMOHHA* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKJCJFHKO_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAEAOGMOHHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKJCJFHKO_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::DAEAOGMOHHA*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xC8375E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::DAEAOGMOHHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKJCJFHKO_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DAEAOGMOHHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKJCJFHKO_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::BLPBNHJNGID* (*)(void*, ::KDLIDKMMNOA*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC8375F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::BLPBNHJNGID* ACMKLFOMPFC(::KDLIDKMMNOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKJCJFHKO_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLPBNHJNGID* (*)(void*, ::KDLIDKMMNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKJCJFHKO_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGNEBFCPLHF = ::BLPBNHJNGID* (*)(void*, ::KDLIDKMMNOA*, const ::MethodInfo*);
    struct Hook_PGNEBFCPLHF { static constexpr ::std::uintptr_t rva = 0xC8377C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PGNEBFCPLHF"; using Fn = Fn_PGNEBFCPLHF; };
    ::BLPBNHJNGID* PGNEBFCPLHF(::KDLIDKMMNOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKJCJFHKO_PGNEBFCPLHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLPBNHJNGID* (*)(void*, ::KDLIDKMMNOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKJCJFHKO_PGNEBFCPLHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BLPBNHJNGID* CallVirtual_PGNEBFCPLHF(::KDLIDKMMNOA* a1) {
        return ::unitysdk::invoke_virtual<::BLPBNHJNGID*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKLKJCJFHKO) == 0x20, "BKLKJCJFHKO size mismatch");
static_assert(offsetof(BKLKJCJFHKO, m_Factory_k_u_BackingField) == 0x10, "BKLKJCJFHKO.m_Factory_k_u_BackingField offset mismatch");
static_assert(offsetof(BKLKJCJFHKO, JJJOBMKIGJE) == 0x18, "BKLKJCJFHKO.JJJOBMKIGJE offset mismatch");
UNITYSDK_DIAG_POP

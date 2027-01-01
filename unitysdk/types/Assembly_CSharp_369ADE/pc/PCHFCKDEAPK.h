#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCHFCKDEAPK_CTOR_OFFSET UNITYSDK_OFFSET(0xD1165A0)
#define PCHFCKDEAPK_CLEAR_OFFSET UNITYSDK_OFFSET(0xD1164D0)
#define PCHFCKDEAPK_BCAIPCCEPFI_OFFSET UNITYSDK_OFFSET(0xD116530)
#define PCHFCKDEAPK_GET_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xD116580)
#define PCHFCKDEAPK_SET_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xD116590)

namespace offsets {
struct PCHFCKDEAPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73092u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECNKCCNJNPJ = 0x10u;
    static constexpr ::std::size_t kField_BAHLDFMIJFG = 0x18u;
    static constexpr ::std::size_t kField_FLCPMEIBBKI = 0x20u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x28u;
    static constexpr ::std::size_t kField_FEMFCJCKOKC = 0x30u;
    static constexpr ::std::size_t kField_LFIEOIKFGNG = 0x38u;
    static constexpr ::std::size_t kField_ELNLFOJJHOO = 0x3Cu;
    static constexpr ::std::size_t kField_OLLCILOMNMH = 0x3Du;
    static constexpr ::std::size_t kField_m_IsReleased_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_JGIFOKCNIMB = 0x3Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1165A0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD1164D0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BCAIPCCEPFI = 0xD116530u;
    static constexpr ::std::uintptr_t kRva_get_IsReleased = 0xD116580u;
    static constexpr ::std::uintptr_t kRva_set_IsReleased = 0xD116590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCHFCKDEAPK_TypeDefinitionIndex = 73092u;
#pragma pack(push, 1)
class PCHFCKDEAPK : public ::Il2CppObject {
public:
    ::System::String* ECNKCCNJNPJ; // 0x10
    ::System::String* BAHLDFMIJFG; // 0x18
    ::System::String* FLCPMEIBBKI; // 0x20
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x28
    ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* FEMFCJCKOKC; // 0x30
    ::System::UInt32 LFIEOIKFGNG; // 0x38
    ::System::Boolean ELNLFOJJHOO; // 0x3C
    ::System::Boolean OLLCILOMNMH; // 0x3D
    ::System::Boolean m_IsReleased_k_u_BackingField; // 0x3E
    ::System::Boolean JGIFOKCNIMB; // 0x3F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1165A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCHFCKDEAPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCHFCKDEAPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD1164D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCHFCKDEAPK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCHFCKDEAPK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BCAIPCCEPFI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BCAIPCCEPFI { static constexpr ::std::uintptr_t rva = 0xD116530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAIPCCEPFI"; using Fn = Fn_BCAIPCCEPFI; };
    ::System::Void BCAIPCCEPFI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCHFCKDEAPK_BCAIPCCEPFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCHFCKDEAPK_BCAIPCCEPFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReleased { static constexpr ::std::uintptr_t rva = 0xD116580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReleased"; using Fn = Fn_get_IsReleased; };
    ::System::Boolean get_IsReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCHFCKDEAPK_GET_ISRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCHFCKDEAPK_GET_ISRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReleased = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReleased { static constexpr ::std::uintptr_t rva = 0xD116590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReleased"; using Fn = Fn_set_IsReleased; };
    ::System::Void set_IsReleased(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCHFCKDEAPK_SET_ISRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCHFCKDEAPK_SET_ISRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCHFCKDEAPK) == 0x40, "PCHFCKDEAPK size mismatch");
static_assert(offsetof(PCHFCKDEAPK, ECNKCCNJNPJ) == 0x10, "PCHFCKDEAPK.ECNKCCNJNPJ offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, BAHLDFMIJFG) == 0x18, "PCHFCKDEAPK.BAHLDFMIJFG offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, FLCPMEIBBKI) == 0x20, "PCHFCKDEAPK.FLCPMEIBBKI offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, BBMMBAKDJBC) == 0x28, "PCHFCKDEAPK.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, FEMFCJCKOKC) == 0x30, "PCHFCKDEAPK.FEMFCJCKOKC offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, LFIEOIKFGNG) == 0x38, "PCHFCKDEAPK.LFIEOIKFGNG offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, ELNLFOJJHOO) == 0x3C, "PCHFCKDEAPK.ELNLFOJJHOO offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, OLLCILOMNMH) == 0x3D, "PCHFCKDEAPK.OLLCILOMNMH offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, m_IsReleased_k_u_BackingField) == 0x3E, "PCHFCKDEAPK.m_IsReleased_k_u_BackingField offset mismatch");
static_assert(offsetof(PCHFCKDEAPK, JGIFOKCNIMB) == 0x3F, "PCHFCKDEAPK.JGIFOKCNIMB offset mismatch");
UNITYSDK_DIAG_POP

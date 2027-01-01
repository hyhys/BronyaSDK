#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJFNPDDFAMB_CTOR_OFFSET UNITYSDK_OFFSET(0xE578880)
#define CJFNPDDFAMB_GET_RECORDS_OFFSET UNITYSDK_OFFSET(0xE578870)
#define CJFNPDDFAMB_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xE578900)

namespace offsets {
struct CJFNPDDFAMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DACMBPLECJN = 0x10u;
    static constexpr ::std::size_t kField_m_Records_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE578880u;
    static constexpr ::std::uintptr_t kRva_get_Records = 0xE578870u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xE578900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFNPDDFAMB_TypeDefinitionIndex = 66554u;
#pragma pack(push, 1)
class CJFNPDDFAMB : public ::Il2CppObject {
public:
    ::CIFFEJCJFDJ* DACMBPLECJN; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* m_Records_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIFFEJCJFDJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE578880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIFFEJCJFDJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFNPDDFAMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIFFEJCJFDJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFNPDDFAMB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Records = ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Records { static constexpr ::std::uintptr_t rva = 0xE578870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Records"; using Fn = Fn_get_Records; };
    ::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* get_Records(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFNPDDFAMB_GET_RECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::LBPCONKMBIK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFNPDDFAMB_GET_RECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::LBPCONKMBIK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xE578900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::LBPCONKMBIK* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFNPDDFAMB_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFNPDDFAMB_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFNPDDFAMB) == 0x20, "CJFNPDDFAMB size mismatch");
static_assert(offsetof(CJFNPDDFAMB, DACMBPLECJN) == 0x10, "CJFNPDDFAMB.DACMBPLECJN offset mismatch");
static_assert(offsetof(CJFNPDDFAMB, m_Records_k_u_BackingField) == 0x18, "CJFNPDDFAMB.m_Records_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

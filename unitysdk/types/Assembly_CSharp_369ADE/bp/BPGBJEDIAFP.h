#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPGBJEDIAFP_CTOR_OFFSET UNITYSDK_OFFSET(0xD15AF00)
#define BPGBJEDIAFP_GET_FACTORY_OFFSET UNITYSDK_OFFSET(0xD15AD60)
#define BPGBJEDIAFP_SET_FACTORY_OFFSET UNITYSDK_OFFSET(0xD15AD70)
#define BPGBJEDIAFP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xD15AD80)

namespace offsets {
struct BPGBJEDIAFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65318u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IALLAPIBJJL = 0x10u;
    static constexpr ::std::size_t kField_m_Factory_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15AF00u;
    static constexpr ::std::uintptr_t kRva_get_Factory = 0xD15AD60u;
    static constexpr ::std::uintptr_t kRva_set_Factory = 0xD15AD70u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xD15AD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPGBJEDIAFP_TypeDefinitionIndex = 65318u;
#pragma pack(push, 1)
class BPGBJEDIAFP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::AHLEKJMMLBA, ::CAINPBIGHGM*>* IALLAPIBJJL; // 0x10
    ::ODMIILKBDBA* m_Factory_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGBJEDIAFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGBJEDIAFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Factory = ::ODMIILKBDBA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Factory { static constexpr ::std::uintptr_t rva = 0xD15AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Factory"; using Fn = Fn_get_Factory; };
    ::ODMIILKBDBA* get_Factory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGBJEDIAFP_GET_FACTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ODMIILKBDBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGBJEDIAFP_GET_FACTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Factory = ::System::Void (*)(void*, ::ODMIILKBDBA*, const ::MethodInfo*);
    struct Hook_set_Factory { static constexpr ::std::uintptr_t rva = 0xD15AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Factory"; using Fn = Fn_set_Factory; };
    ::System::Void set_Factory(::ODMIILKBDBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGBJEDIAFP_SET_FACTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODMIILKBDBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGBJEDIAFP_SET_FACTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::CAINPBIGHGM* (*)(void*, ::AHLEKJMMLBA*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xD15AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::CAINPBIGHGM* ACMKLFOMPFC(::AHLEKJMMLBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPGBJEDIAFP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAINPBIGHGM* (*)(void*, ::AHLEKJMMLBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPGBJEDIAFP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPGBJEDIAFP) == 0x20, "BPGBJEDIAFP size mismatch");
static_assert(offsetof(BPGBJEDIAFP, IALLAPIBJJL) == 0x10, "BPGBJEDIAFP.IALLAPIBJJL offset mismatch");
static_assert(offsetof(BPGBJEDIAFP, m_Factory_k_u_BackingField) == 0x18, "BPGBJEDIAFP.m_Factory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

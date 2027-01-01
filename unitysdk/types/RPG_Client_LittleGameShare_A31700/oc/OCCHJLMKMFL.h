#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OCCHJLMKMFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E790F80)
#define OCCHJLMKMFL_PGHNKCGHBGP_OFFSET UNITYSDK_OFFSET(0x1E790E80)
#define OCCHJLMKMFL_GET_GEN_OFFSET UNITYSDK_OFFSET(0x1E790F40)
#define OCCHJLMKMFL_SET_GEN_OFFSET UNITYSDK_OFFSET(0x1E790F50)
#define OCCHJLMKMFL_GET_SEED_OFFSET UNITYSDK_OFFSET(0x1E790F60)
#define OCCHJLMKMFL_SET_SEED_OFFSET UNITYSDK_OFFSET(0x1E790F70)

namespace offsets {
struct OCCHJLMKMFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Gen_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Seed_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E790F80u;
    static constexpr ::std::uintptr_t kRva_PGHNKCGHBGP = 0x1E790E80u;
    static constexpr ::std::uintptr_t kRva_get_Gen = 0x1E790F40u;
    static constexpr ::std::uintptr_t kRva_set_Gen = 0x1E790F50u;
    static constexpr ::std::uintptr_t kRva_get_Seed = 0x1E790F60u;
    static constexpr ::std::uintptr_t kRva_set_Seed = 0x1E790F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCCHJLMKMFL_TypeDefinitionIndex = 38592u;
#pragma pack(push, 1)
class OCCHJLMKMFL : public ::Il2CppObject {
public:
    ::System::Random* m_Gen_k_u_BackingField; // 0x10
    ::System::Int32 m_Seed_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E790F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCHJLMKMFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCHJLMKMFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGHNKCGHBGP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PGHNKCGHBGP { static constexpr ::std::uintptr_t rva = 0x1E790E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGHNKCGHBGP"; using Fn = Fn_PGHNKCGHBGP; };
    ::System::Void PGHNKCGHBGP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCHJLMKMFL_PGHNKCGHBGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCHJLMKMFL_PGHNKCGHBGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Gen = ::System::Random* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gen { static constexpr ::std::uintptr_t rva = 0x1E790F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gen"; using Fn = Fn_get_Gen; };
    ::System::Random* get_Gen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCHJLMKMFL_GET_GEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Random* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCHJLMKMFL_GET_GEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Gen = ::System::Void (*)(void*, ::System::Random*, const ::MethodInfo*);
    struct Hook_set_Gen { static constexpr ::std::uintptr_t rva = 0x1E790F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Gen"; using Fn = Fn_set_Gen; };
    ::System::Void set_Gen(::System::Random* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCHJLMKMFL_SET_GEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Random*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCHJLMKMFL_SET_GEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Seed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Seed { static constexpr ::std::uintptr_t rva = 0x1E790F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Seed"; using Fn = Fn_get_Seed; };
    ::System::Int32 get_Seed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCHJLMKMFL_GET_SEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCHJLMKMFL_GET_SEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Seed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Seed { static constexpr ::std::uintptr_t rva = 0x1E790F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Seed"; using Fn = Fn_set_Seed; };
    ::System::Void set_Seed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCCHJLMKMFL_SET_SEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCCHJLMKMFL_SET_SEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCCHJLMKMFL) == 0x20, "OCCHJLMKMFL size mismatch");
static_assert(offsetof(OCCHJLMKMFL, m_Gen_k_u_BackingField) == 0x10, "OCCHJLMKMFL.m_Gen_k_u_BackingField offset mismatch");
static_assert(offsetof(OCCHJLMKMFL, m_Seed_k_u_BackingField) == 0x18, "OCCHJLMKMFL.m_Seed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

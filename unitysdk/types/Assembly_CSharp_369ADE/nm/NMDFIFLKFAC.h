#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMDFIFLKFAC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1DE80)
#define NMDFIFLKFAC_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xCD1DDA0)
#define NMDFIFLKFAC_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xCD1DDB0)
#define NMDFIFLKFAC_GET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xCD1DDC0)
#define NMDFIFLKFAC_SET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xCD1DDD0)
#define NMDFIFLKFAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD1DDE0)

namespace offsets {
struct NMDFIFLKFAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MiracleCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Miracles_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD1DE80u;
    static constexpr ::std::uintptr_t kRva_get_MiracleCount = 0xCD1DDA0u;
    static constexpr int kSlot_get_MiracleCount = 4;
    static constexpr ::std::uintptr_t kRva_set_MiracleCount = 0xCD1DDB0u;
    static constexpr ::std::uintptr_t kRva_get_Miracles = 0xCD1DDC0u;
    static constexpr int kSlot_get_Miracles = 5;
    static constexpr ::std::uintptr_t kRva_set_Miracles = 0xCD1DDD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD1DDE0u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMDFIFLKFAC_TypeDefinitionIndex = 86502u;
#pragma pack(push, 1)
class NMDFIFLKFAC : public ::Il2CppObject {
public:
    ::Il2CppObject* m_MiracleCount_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Miracles_k_u_BackingField; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD1DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDFIFLKFAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDFIFLKFAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleCount { static constexpr ::std::uintptr_t rva = 0xCD1DDA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MiracleCount"; using Fn = Fn_get_MiracleCount; };
    ::Il2CppObject* get_MiracleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDFIFLKFAC_GET_MIRACLECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDFIFLKFAC_GET_MIRACLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MiracleCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_MiracleCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MiracleCount { static constexpr ::std::uintptr_t rva = 0xCD1DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleCount"; using Fn = Fn_set_MiracleCount; };
    ::System::Void set_MiracleCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDFIFLKFAC_SET_MIRACLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDFIFLKFAC_SET_MIRACLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Miracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Miracles { static constexpr ::std::uintptr_t rva = 0xCD1DDC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Miracles"; using Fn = Fn_get_Miracles; };
    ::Il2CppObject* get_Miracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDFIFLKFAC_GET_MIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDFIFLKFAC_GET_MIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Miracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Miracles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Miracles { static constexpr ::std::uintptr_t rva = 0xCD1DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Miracles"; using Fn = Fn_set_Miracles; };
    ::System::Void set_Miracles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDFIFLKFAC_SET_MIRACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDFIFLKFAC_SET_MIRACLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD1DDE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDFIFLKFAC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDFIFLKFAC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMDFIFLKFAC) == 0x28, "NMDFIFLKFAC size mismatch");
static_assert(offsetof(NMDFIFLKFAC, m_MiracleCount_k_u_BackingField) == 0x10, "NMDFIFLKFAC.m_MiracleCount_k_u_BackingField offset mismatch");
static_assert(offsetof(NMDFIFLKFAC, m_Miracles_k_u_BackingField) == 0x18, "NMDFIFLKFAC.m_Miracles_k_u_BackingField offset mismatch");
static_assert(offsetof(NMDFIFLKFAC, GFAMGLFOMGI) == 0x20, "NMDFIFLKFAC.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP

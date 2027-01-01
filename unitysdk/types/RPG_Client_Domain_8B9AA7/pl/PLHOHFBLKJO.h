#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLHOHFBLKJO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E542670)
#define PLHOHFBLKJO_GET_COUNTER_OFFSET UNITYSDK_OFFSET(0x1E542660)
#define PLHOHFBLKJO_PCHKEMNEBCP_OFFSET UNITYSDK_OFFSET(0x1E5343E0)
#define PLHOHFBLKJO_CNOODGAIJKL_OFFSET UNITYSDK_OFFSET(0x1E542780)

namespace offsets {
struct PLHOHFBLKJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EGAPGJMOCDD = 0x10u;
    static constexpr ::std::size_t kField_m_Counter_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PEBAJGKDIMJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E542670u;
    static constexpr ::std::uintptr_t kRva_get_Counter = 0x1E542660u;
    static constexpr ::std::uintptr_t kRva_PCHKEMNEBCP = 0x1E5343E0u;
    static constexpr ::std::uintptr_t kRva_CNOODGAIJKL = 0x1E542780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLHOHFBLKJO_TypeDefinitionIndex = 43422u;
#pragma pack(push, 1)
class PLHOHFBLKJO : public ::Il2CppObject {
public:
    ::Il2CppObject* EGAPGJMOCDD; // 0x10
    ::KLJAAEGOFFH* m_Counter_k_u_BackingField; // 0x18
    ::System::Int32 PEBAJGKDIMJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E542670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHOHFBLKJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHOHFBLKJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Counter = ::KLJAAEGOFFH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Counter { static constexpr ::std::uintptr_t rva = 0x1E542660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Counter"; using Fn = Fn_get_Counter; };
    ::KLJAAEGOFFH* get_Counter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHOHFBLKJO_GET_COUNTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLJAAEGOFFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHOHFBLKJO_GET_COUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCHKEMNEBCP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PCHKEMNEBCP { static constexpr ::std::uintptr_t rva = 0x1E5343E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCHKEMNEBCP"; using Fn = Fn_PCHKEMNEBCP; };
    ::Il2CppObject* PCHKEMNEBCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHOHFBLKJO_PCHKEMNEBCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHOHFBLKJO_PCHKEMNEBCP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNOODGAIJKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNOODGAIJKL { static constexpr ::std::uintptr_t rva = 0x1E542780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNOODGAIJKL"; using Fn = Fn_CNOODGAIJKL; };
    ::System::Void CNOODGAIJKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHOHFBLKJO_CNOODGAIJKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHOHFBLKJO_CNOODGAIJKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLHOHFBLKJO) == 0x28, "PLHOHFBLKJO size mismatch");
static_assert(offsetof(PLHOHFBLKJO, EGAPGJMOCDD) == 0x10, "PLHOHFBLKJO.EGAPGJMOCDD offset mismatch");
static_assert(offsetof(PLHOHFBLKJO, m_Counter_k_u_BackingField) == 0x18, "PLHOHFBLKJO.m_Counter_k_u_BackingField offset mismatch");
static_assert(offsetof(PLHOHFBLKJO, PEBAJGKDIMJ) == 0x20, "PLHOHFBLKJO.PEBAJGKDIMJ offset mismatch");
UNITYSDK_DIAG_POP

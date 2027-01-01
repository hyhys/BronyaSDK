#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFCPFBDDOGG_CTOR_OFFSET UNITYSDK_OFFSET(0xDD76DA0)
#define CFCPFBDDOGG_GET_FUNS_OFFSET UNITYSDK_OFFSET(0xDD76D90)
#define CFCPFBDDOGG_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0xDD76E20)

namespace offsets {
struct CFCPFBDDOGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66551u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKOCLNODAJD = 0x10u;
    static constexpr ::std::size_t kField_m_Funs_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD76DA0u;
    static constexpr ::std::uintptr_t kRva_get_Funs = 0xDD76D90u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0xDD76E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCPFBDDOGG_TypeDefinitionIndex = 66551u;
#pragma pack(push, 1)
class CFCPFBDDOGG : public ::Il2CppObject {
public:
    ::FDLIJBAOHKC* JKOCLNODAJD; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::OOADCLKADJC*>* m_Funs_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDLIJBAOHKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD76DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDLIJBAOHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCPFBDDOGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDLIJBAOHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCPFBDDOGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Funs = ::Il2CppDictionary<::System::UInt32, ::OOADCLKADJC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Funs { static constexpr ::std::uintptr_t rva = 0xDD76D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Funs"; using Fn = Fn_get_Funs; };
    ::Il2CppDictionary<::System::UInt32, ::OOADCLKADJC*>* get_Funs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCPFBDDOGG_GET_FUNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::OOADCLKADJC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCPFBDDOGG_GET_FUNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::OOADCLKADJC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0xDD76E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::OOADCLKADJC* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCPFBDDOGG_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OOADCLKADJC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCPFBDDOGG_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCPFBDDOGG) == 0x20, "CFCPFBDDOGG size mismatch");
static_assert(offsetof(CFCPFBDDOGG, JKOCLNODAJD) == 0x10, "CFCPFBDDOGG.JKOCLNODAJD offset mismatch");
static_assert(offsetof(CFCPFBDDOGG, m_Funs_k_u_BackingField) == 0x18, "CFCPFBDDOGG.m_Funs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCPCIKHFBIO_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B9EC0)
#define MCPCIKHFBIO_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xC8B9EA0)
#define MCPCIKHFBIO_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0xC8B9EB0)
#define MCPCIKHFBIO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8B9F40)
#define MCPCIKHFBIO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8BA750)
#define MCPCIKHFBIO_PCPJBFMLKEP_OFFSET UNITYSDK_OFFSET(0xC8BA800)
#define MCPCIKHFBIO_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xC8B9F90)

namespace offsets {
struct MCPCIKHFBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84267u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x10u;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B9EC0u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xC8B9EA0u;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0xC8B9EB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8B9F40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8BA750u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PCPJBFMLKEP = 0xC8BA800u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xC8B9F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCPCIKHFBIO_TypeDefinitionIndex = 84267u;
#pragma pack(push, 1)
class MCPCIKHFBIO : public ::Il2CppObject {
public:
    using POBLFGODFJA = ::MCPCIKHFBIO__POBLFGODFJA;
    ::DBPFECFIKOM* JOKBAPFCJFM; // 0x10
    ::Il2CppObject* m_Traits_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DBPFECFIKOM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DBPFECFIKOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBPFECFIKOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xC8B9EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppObject* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0xC8B9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8B9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8BA750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PCPJBFMLKEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCPJBFMLKEP { static constexpr ::std::uintptr_t rva = 0xC8BA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPJBFMLKEP"; using Fn = Fn_PCPJBFMLKEP; };
    ::System::Void PCPJBFMLKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_PCPJBFMLKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_PCPJBFMLKEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xC8B9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCPCIKHFBIO_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCPCIKHFBIO_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCPCIKHFBIO) == 0x20, "MCPCIKHFBIO size mismatch");
static_assert(offsetof(MCPCIKHFBIO, JOKBAPFCJFM) == 0x10, "MCPCIKHFBIO.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(MCPCIKHFBIO, m_Traits_k_u_BackingField) == 0x18, "MCPCIKHFBIO.m_Traits_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

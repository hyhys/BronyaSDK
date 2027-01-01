#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eo/EOAHPOCACAC.h"

#define GLEOALFEGCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1754F3B0)
#define GLEOALFEGCA_GET_RELEASED_OFFSET UNITYSDK_OFFSET(0x1754F390)
#define GLEOALFEGCA_SET_RELEASED_OFFSET UNITYSDK_OFFSET(0x1754F3A0)
#define GLEOALFEGCA_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x1754F440)
#define GLEOALFEGCA_NADONDOLHEM_OFFSET UNITYSDK_OFFSET(0x1754F4E0)
#define GLEOALFEGCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1754F4F0)

namespace offsets {
struct GLEOALFEGCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88012u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Released_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EGMMFLAGMGC = 0x18u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1754F3B0u;
    static constexpr ::std::uintptr_t kRva_get_Released = 0x1754F390u;
    static constexpr ::std::uintptr_t kRva_set_Released = 0x1754F3A0u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0x1754F440u;
    static constexpr ::std::uintptr_t kRva_NADONDOLHEM = 0x1754F4E0u;
    static constexpr int kSlot_NADONDOLHEM = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1754F4F0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLEOALFEGCA_TypeDefinitionIndex = 88012u;
#pragma pack(push, 1)
class GLEOALFEGCA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Released_k_u_BackingField; // 0x10
    ::EOAHPOCACAC EGMMFLAGMGC; // 0x18
    ::System::Boolean GFAMGLFOMGI; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CANALFHOGBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1754F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CANALFHOGBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEOALFEGCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CANALFHOGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEOALFEGCA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Released = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Released { static constexpr ::std::uintptr_t rva = 0x1754F390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Released"; using Fn = Fn_get_Released; };
    ::Il2CppObject* get_Released(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEOALFEGCA_GET_RELEASED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEOALFEGCA_GET_RELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Released = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Released { static constexpr ::std::uintptr_t rva = 0x1754F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Released"; using Fn = Fn_set_Released; };
    ::System::Void set_Released(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEOALFEGCA_SET_RELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEOALFEGCA_SET_RELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0x1754F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEOALFEGCA_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEOALFEGCA_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NADONDOLHEM = ::EOAHPOCACAC (*)(void*, const ::MethodInfo*);
    struct Hook_NADONDOLHEM { static constexpr ::std::uintptr_t rva = 0x1754F4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NADONDOLHEM"; using Fn = Fn_NADONDOLHEM; };
    ::EOAHPOCACAC NADONDOLHEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEOALFEGCA_NADONDOLHEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EOAHPOCACAC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEOALFEGCA_NADONDOLHEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EOAHPOCACAC CallVirtual_NADONDOLHEM() {
        return ::unitysdk::invoke_virtual<::EOAHPOCACAC>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1754F4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLEOALFEGCA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLEOALFEGCA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLEOALFEGCA) == 0x30, "GLEOALFEGCA size mismatch");
static_assert(offsetof(GLEOALFEGCA, m_Released_k_u_BackingField) == 0x10, "GLEOALFEGCA.m_Released_k_u_BackingField offset mismatch");
static_assert(offsetof(GLEOALFEGCA, EGMMFLAGMGC) == 0x18, "GLEOALFEGCA.EGMMFLAGMGC offset mismatch");
static_assert(offsetof(GLEOALFEGCA, GFAMGLFOMGI) == 0x28, "GLEOALFEGCA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP

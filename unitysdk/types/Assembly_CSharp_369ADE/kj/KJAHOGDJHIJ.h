#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJAHOGDJHIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC3CC7D0)
#define KJAHOGDJHIJ_CNLKKGDGDCE_OFFSET UNITYSDK_OFFSET(0xC3CC140)
#define KJAHOGDJHIJ_GET_TEXTENABLED_OFFSET UNITYSDK_OFFSET(0xC3CC180)
#define KJAHOGDJHIJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC3CC190)
#define KJAHOGDJHIJ_CDANMPGNPHN_OFFSET UNITYSDK_OFFSET(0xC3CC7F0)
#define KJAHOGDJHIJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3CC8B0)

namespace offsets {
struct KJAHOGDJHIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86523u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDHEJMDKLKL = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_m_TextEnabled_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MCGHDGHBHFB = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3CC7D0u;
    static constexpr ::std::uintptr_t kRva_CNLKKGDGDCE = 0xC3CC140u;
    static constexpr ::std::uintptr_t kRva_get_TextEnabled = 0xC3CC180u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC3CC190u;
    static constexpr ::std::uintptr_t kRva_CDANMPGNPHN = 0xC3CC7F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3CC8B0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJAHOGDJHIJ_TypeDefinitionIndex = 86523u;
#pragma pack(push, 1)
class KJAHOGDJHIJ : public ::Il2CppObject {
public:
    using u_u_c = ::KJAHOGDJHIJ__u_u_c;
    using u_u_c_u_DisplayClass9_0 = ::KJAHOGDJHIJ__u_u_c_u_DisplayClass9_0;
    ::Il2CppObject* HDHEJMDKLKL; // 0x10
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
    ::Il2CppObject* m_TextEnabled_k_u_BackingField; // 0x20
    ::Il2CppObject* MCGHDGHBHFB; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3CC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CNLKKGDGDCE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CNLKKGDGDCE { static constexpr ::std::uintptr_t rva = 0xC3CC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLKKGDGDCE"; using Fn = Fn_CNLKKGDGDCE; };
    ::Il2CppObject* CNLKKGDGDCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_CNLKKGDGDCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_CNLKKGDGDCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextEnabled = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextEnabled { static constexpr ::std::uintptr_t rva = 0xC3CC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextEnabled"; using Fn = Fn_get_TextEnabled; };
    ::Il2CppObject* get_TextEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_GET_TEXTENABLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_GET_TEXTENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KJAHOGDJHIJ* (*)(::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC3CC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KJAHOGDJHIJ* BPLPBPMEODA(::ABOFEACHGAL* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJAHOGDJHIJ* (*)(::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CDANMPGNPHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDANMPGNPHN { static constexpr ::std::uintptr_t rva = 0xC3CC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDANMPGNPHN"; using Fn = Fn_CDANMPGNPHN; };
    ::System::Void CDANMPGNPHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_CDANMPGNPHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_CDANMPGNPHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3CC8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJAHOGDJHIJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJAHOGDJHIJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJAHOGDJHIJ) == 0x38, "KJAHOGDJHIJ size mismatch");
static_assert(offsetof(KJAHOGDJHIJ, HDHEJMDKLKL) == 0x10, "KJAHOGDJHIJ.HDHEJMDKLKL offset mismatch");
static_assert(offsetof(KJAHOGDJHIJ, MPFFGNPIDOA) == 0x18, "KJAHOGDJHIJ.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(KJAHOGDJHIJ, m_TextEnabled_k_u_BackingField) == 0x20, "KJAHOGDJHIJ.m_TextEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(KJAHOGDJHIJ, MCGHDGHBHFB) == 0x28, "KJAHOGDJHIJ.MCGHDGHBHFB offset mismatch");
static_assert(offsetof(KJAHOGDJHIJ, GFAMGLFOMGI) == 0x30, "KJAHOGDJHIJ.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMEPPEFDJMA_CTOR_OFFSET UNITYSDK_OFFSET(0x16F436E0)
#define EMEPPEFDJMA_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x16F435C0)
#define EMEPPEFDJMA_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x16F435D0)
#define EMEPPEFDJMA_GET_MIRACLES_OFFSET UNITYSDK_OFFSET(0x16F435E0)
#define EMEPPEFDJMA_SET_MIRACLES_OFFSET UNITYSDK_OFFSET(0x16F435F0)
#define EMEPPEFDJMA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x16F43600)
#define EMEPPEFDJMA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x16F43610)
#define EMEPPEFDJMA_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x16F43620)
#define EMEPPEFDJMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F43630)

namespace offsets {
struct EMEPPEFDJMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86576u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_FOLDPNIGGJJ = 0x18u;
    static constexpr ::std::size_t kField_m_MiracleCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Miracles_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F436E0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleCount = 0x16F435C0u;
    static constexpr int kSlot_get_MiracleCount = 4;
    static constexpr ::std::uintptr_t kRva_set_MiracleCount = 0x16F435D0u;
    static constexpr ::std::uintptr_t kRva_get_Miracles = 0x16F435E0u;
    static constexpr int kSlot_get_Miracles = 5;
    static constexpr ::std::uintptr_t kRva_set_Miracles = 0x16F435F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0x16F43600u;
    static constexpr int kSlot_get_IsFinished = 6;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0x16F43610u;
    static constexpr ::std::uintptr_t kRva_FLGICHHFDPH = 0x16F43620u;
    static constexpr int kSlot_FLGICHHFDPH = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F43630u;
    static constexpr int kSlot_Dispose = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMEPPEFDJMA_TypeDefinitionIndex = 86576u;
#pragma pack(push, 1)
class EMEPPEFDJMA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsFinished_k_u_BackingField; // 0x10
    ::Il2CppObject* FOLDPNIGGJJ; // 0x18
    ::Il2CppObject* m_MiracleCount_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Miracles_k_u_BackingField; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F436E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleCount { static constexpr ::std::uintptr_t rva = 0x16F435C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MiracleCount"; using Fn = Fn_get_MiracleCount; };
    ::Il2CppObject* get_MiracleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_GET_MIRACLECOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_GET_MIRACLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_MiracleCount() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_MiracleCount = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MiracleCount { static constexpr ::std::uintptr_t rva = 0x16F435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MiracleCount"; using Fn = Fn_set_MiracleCount; };
    ::System::Void set_MiracleCount(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_SET_MIRACLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_SET_MIRACLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Miracles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Miracles { static constexpr ::std::uintptr_t rva = 0x16F435E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Miracles"; using Fn = Fn_get_Miracles; };
    ::Il2CppObject* get_Miracles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_GET_MIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_GET_MIRACLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Miracles() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Miracles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Miracles { static constexpr ::std::uintptr_t rva = 0x16F435F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Miracles"; using Fn = Fn_set_Miracles; };
    ::System::Void set_Miracles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_SET_MIRACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_SET_MIRACLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0x16F43600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::Il2CppObject* get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_GET_ISFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsFinished() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0x16F43610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLGICHHFDPH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FLGICHHFDPH { static constexpr ::std::uintptr_t rva = 0x16F43620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FLGICHHFDPH"; using Fn = Fn_FLGICHHFDPH; };
    ::Il2CppObject* FLGICHHFDPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_FLGICHHFDPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_FLGICHHFDPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FLGICHHFDPH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F43630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMEPPEFDJMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMEPPEFDJMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMEPPEFDJMA) == 0x38, "EMEPPEFDJMA size mismatch");
static_assert(offsetof(EMEPPEFDJMA, m_IsFinished_k_u_BackingField) == 0x10, "EMEPPEFDJMA.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(EMEPPEFDJMA, FOLDPNIGGJJ) == 0x18, "EMEPPEFDJMA.FOLDPNIGGJJ offset mismatch");
static_assert(offsetof(EMEPPEFDJMA, m_MiracleCount_k_u_BackingField) == 0x20, "EMEPPEFDJMA.m_MiracleCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EMEPPEFDJMA, m_Miracles_k_u_BackingField) == 0x28, "EMEPPEFDJMA.m_Miracles_k_u_BackingField offset mismatch");
static_assert(offsetof(EMEPPEFDJMA, GFAMGLFOMGI) == 0x30, "EMEPPEFDJMA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGCDHJLJHFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC20C1D0)
#define BGCDHJLJHFA_GET_FROMSELECTOR_OFFSET UNITYSDK_OFFSET(0xC20C2C0)
#define BGCDHJLJHFA_GET_TOSELECTOR_OFFSET UNITYSDK_OFFSET(0xC20C2D0)
#define BGCDHJLJHFA_GET_DURATIONSELECTOR_OFFSET UNITYSDK_OFFSET(0xC20C2E0)
#define BGCDHJLJHFA_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xC20C2F0)

namespace offsets {
struct BGCDHJLJHFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51654u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FromSelector_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ToSelector_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DurationSelector_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC20C1D0u;
    static constexpr ::std::uintptr_t kRva_get_FromSelector = 0xC20C2C0u;
    static constexpr ::std::uintptr_t kRva_get_ToSelector = 0xC20C2D0u;
    static constexpr ::std::uintptr_t kRva_get_DurationSelector = 0xC20C2E0u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xC20C2F0u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCDHJLJHFA_TypeDefinitionIndex = 51654u;
#pragma pack(push, 1)
class BGCDHJLJHFA : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FromSelector_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ToSelector_k_u_BackingField; // 0x18
    ::Il2CppObject* m_DurationSelector_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC20C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCDHJLJHFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCDHJLJHFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FromSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromSelector { static constexpr ::std::uintptr_t rva = 0xC20C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromSelector"; using Fn = Fn_get_FromSelector; };
    ::Il2CppObject* get_FromSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCDHJLJHFA_GET_FROMSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCDHJLJHFA_GET_FROMSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToSelector { static constexpr ::std::uintptr_t rva = 0xC20C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToSelector"; using Fn = Fn_get_ToSelector; };
    ::Il2CppObject* get_ToSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCDHJLJHFA_GET_TOSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCDHJLJHFA_GET_TOSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DurationSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DurationSelector { static constexpr ::std::uintptr_t rva = 0xC20C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DurationSelector"; using Fn = Fn_get_DurationSelector; };
    ::Il2CppObject* get_DurationSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCDHJLJHFA_GET_DURATIONSELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCDHJLJHFA_GET_DURATIONSELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xC20C2F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGCDHJLJHFA_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGCDHJLJHFA_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCDHJLJHFA) == 0x28, "BGCDHJLJHFA size mismatch");
static_assert(offsetof(BGCDHJLJHFA, m_FromSelector_k_u_BackingField) == 0x10, "BGCDHJLJHFA.m_FromSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(BGCDHJLJHFA, m_ToSelector_k_u_BackingField) == 0x18, "BGCDHJLJHFA.m_ToSelector_k_u_BackingField offset mismatch");
static_assert(offsetof(BGCDHJLJHFA, m_DurationSelector_k_u_BackingField) == 0x20, "BGCDHJLJHFA.m_DurationSelector_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

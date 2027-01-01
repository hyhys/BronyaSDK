#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMOHIGODILA_CTOR_OFFSET UNITYSDK_OFFSET(0xC18F8F0)
#define JMOHIGODILA_GET_NOTIFY_OFFSET UNITYSDK_OFFSET(0xC18F8E0)

namespace offsets {
struct JMOHIGODILA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79630u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Notify_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18F8F0u;
    static constexpr ::std::uintptr_t kRva_get_Notify = 0xC18F8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMOHIGODILA_TypeDefinitionIndex = 79630u;
#pragma pack(push, 1)
class JMOHIGODILA : public ::Il2CppObject {
public:
    ::BLBHACNKKFC* m_Notify_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BLBHACNKKFC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BLBHACNKKFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHIGODILA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLBHACNKKFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHIGODILA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Notify = ::BLBHACNKKFC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Notify { static constexpr ::std::uintptr_t rva = 0xC18F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Notify"; using Fn = Fn_get_Notify; };
    ::BLBHACNKKFC* get_Notify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMOHIGODILA_GET_NOTIFY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLBHACNKKFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMOHIGODILA_GET_NOTIFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMOHIGODILA) == 0x18, "JMOHIGODILA size mismatch");
static_assert(offsetof(JMOHIGODILA, m_Notify_k_u_BackingField) == 0x10, "JMOHIGODILA.m_Notify_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

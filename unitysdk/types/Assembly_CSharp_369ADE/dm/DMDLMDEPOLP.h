#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMDLMDEPOLP_CTOR_OFFSET UNITYSDK_OFFSET(0x11699000)
#define DMDLMDEPOLP_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0x11698FF0)

namespace offsets {
struct DMDLMDEPOLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85957u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLock_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11699000u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0x11698FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMDLMDEPOLP_TypeDefinitionIndex = 85957u;
#pragma pack(push, 1)
class DMDLMDEPOLP : public ::Il2CppObject {
public:
    ::System::Boolean m_IsLock_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11699000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDLMDEPOLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDLMDEPOLP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0x11698FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDLMDEPOLP_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDLMDEPOLP_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMDLMDEPOLP) == 0x18, "DMDLMDEPOLP size mismatch");
static_assert(offsetof(DMDLMDEPOLP, m_IsLock_k_u_BackingField) == 0x10, "DMDLMDEPOLP.m_IsLock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

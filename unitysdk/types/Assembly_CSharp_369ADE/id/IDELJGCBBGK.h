#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDELJGCBBGK_CTOR_OFFSET UNITYSDK_OFFSET(0x179B64C0)
#define IDELJGCBBGK_GET_ISDISPLAYONLY_OFFSET UNITYSDK_OFFSET(0x179B64A0)
#define IDELJGCBBGK_SET_ISDISPLAYONLY_OFFSET UNITYSDK_OFFSET(0x179B64B0)

namespace offsets {
struct IDELJGCBBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54122u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDisplayOnly_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B64C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplayOnly = 0x179B64A0u;
    static constexpr int kSlot_get_IsDisplayOnly = 4;
    static constexpr ::std::uintptr_t kRva_set_IsDisplayOnly = 0x179B64B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDELJGCBBGK_TypeDefinitionIndex = 54122u;
#pragma pack(push, 1)
class IDELJGCBBGK : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDisplayOnly_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDELJGCBBGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDELJGCBBGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisplayOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplayOnly { static constexpr ::std::uintptr_t rva = 0x179B64A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsDisplayOnly"; using Fn = Fn_get_IsDisplayOnly; };
    ::System::Boolean get_IsDisplayOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDELJGCBBGK_GET_ISDISPLAYONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDELJGCBBGK_GET_ISDISPLAYONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplayOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsDisplayOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisplayOnly { static constexpr ::std::uintptr_t rva = 0x179B64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisplayOnly"; using Fn = Fn_set_IsDisplayOnly; };
    ::System::Void set_IsDisplayOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDELJGCBBGK_SET_ISDISPLAYONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDELJGCBBGK_SET_ISDISPLAYONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDELJGCBBGK) == 0x18, "IDELJGCBBGK size mismatch");
static_assert(offsetof(IDELJGCBBGK, m_IsDisplayOnly_k_u_BackingField) == 0x10, "IDELJGCBBGK.m_IsDisplayOnly_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

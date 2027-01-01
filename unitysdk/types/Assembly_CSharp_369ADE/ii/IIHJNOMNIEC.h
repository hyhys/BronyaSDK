#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IIHJNOMNIEC_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBD450)
#define IIHJNOMNIEC_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xBDBD430)
#define IIHJNOMNIEC_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xBDBD440)

namespace offsets {
struct IIHJNOMNIEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84364u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBD450u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xBDBD430u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xBDBD440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIHJNOMNIEC_TypeDefinitionIndex = 84364u;
#pragma pack(push, 1)
class IIHJNOMNIEC : public ::Il2CppObject {
public:
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHJNOMNIEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHJNOMNIEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xBDBD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHJNOMNIEC_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHJNOMNIEC_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xBDBD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHJNOMNIEC_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHJNOMNIEC_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIHJNOMNIEC) == 0x18, "IIHJNOMNIEC size mismatch");
static_assert(offsetof(IIHJNOMNIEC, m_IsActive_k_u_BackingField) == 0x10, "IIHJNOMNIEC.m_IsActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

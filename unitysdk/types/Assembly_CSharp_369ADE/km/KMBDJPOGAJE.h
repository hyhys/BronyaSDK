#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMBDJPOGAJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC48A370)
#define KMBDJPOGAJE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xC48A350)
#define KMBDJPOGAJE_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xC48A360)

namespace offsets {
struct KMBDJPOGAJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51637u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Active_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC48A370u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0xC48A350u;
    static constexpr ::std::uintptr_t kRva_set_Active = 0xC48A360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMBDJPOGAJE_TypeDefinitionIndex = 51637u;
#pragma pack(push, 1)
class KMBDJPOGAJE : public ::Il2CppObject {
public:
    ::System::Boolean m_Active_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC48A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBDJPOGAJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBDJPOGAJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0xC48A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBDJPOGAJE_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBDJPOGAJE_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Active = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Active { static constexpr ::std::uintptr_t rva = 0xC48A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Active"; using Fn = Fn_set_Active; };
    ::System::Void set_Active(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBDJPOGAJE_SET_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBDJPOGAJE_SET_ACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMBDJPOGAJE) == 0x18, "KMBDJPOGAJE size mismatch");
static_assert(offsetof(KMBDJPOGAJE, m_Active_k_u_BackingField) == 0x10, "KMBDJPOGAJE.m_Active_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

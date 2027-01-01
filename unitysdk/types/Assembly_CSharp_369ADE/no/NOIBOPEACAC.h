#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOIBOPEACAC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD99860)
#define NOIBOPEACAC_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xCD99820)
#define NOIBOPEACAC_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xCD99830)
#define NOIBOPEACAC_GET_NUM_OFFSET UNITYSDK_OFFSET(0xCD99840)
#define NOIBOPEACAC_SET_NUM_OFFSET UNITYSDK_OFFSET(0xCD99850)

namespace offsets {
struct NOIBOPEACAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84319u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Num_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD99860u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xCD99820u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xCD99830u;
    static constexpr ::std::uintptr_t kRva_get_Num = 0xCD99840u;
    static constexpr ::std::uintptr_t kRva_set_Num = 0xCD99850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOIBOPEACAC_TypeDefinitionIndex = 84319u;
#pragma pack(push, 1)
class NOIBOPEACAC : public ::Il2CppObject {
public:
    ::System::Int32 m_Num_k_u_BackingField; // 0x10
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD99860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIBOPEACAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIBOPEACAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xCD99820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIBOPEACAC_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIBOPEACAC_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xCD99830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIBOPEACAC_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIBOPEACAC_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Num = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Num { static constexpr ::std::uintptr_t rva = 0xCD99840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Num"; using Fn = Fn_get_Num; };
    ::System::Int32 get_Num(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIBOPEACAC_GET_NUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIBOPEACAC_GET_NUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Num = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Num { static constexpr ::std::uintptr_t rva = 0xCD99850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Num"; using Fn = Fn_set_Num; };
    ::System::Void set_Num(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIBOPEACAC_SET_NUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIBOPEACAC_SET_NUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOIBOPEACAC) == 0x18, "NOIBOPEACAC size mismatch");
static_assert(offsetof(NOIBOPEACAC, m_Num_k_u_BackingField) == 0x10, "NOIBOPEACAC.m_Num_k_u_BackingField offset mismatch");
static_assert(offsetof(NOIBOPEACAC, m_IsActive_k_u_BackingField) == 0x14, "NOIBOPEACAC.m_IsActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

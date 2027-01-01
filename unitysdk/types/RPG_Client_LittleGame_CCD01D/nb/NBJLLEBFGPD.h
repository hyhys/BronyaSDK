#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBJLLEBFGPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E957840)
#define NBJLLEBFGPD_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E9578D0)
#define NBJLLEBFGPD_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E9578E0)

namespace offsets {
struct NBJLLEBFGPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43561u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E957840u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E9578D0u;
    static constexpr int kSlot_get_Value = 4;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1E9578E0u;
    static constexpr int kSlot_set_Value = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBJLLEBFGPD_TypeDefinitionIndex = 43561u;
#pragma pack(push, 1)
class NBJLLEBFGPD : public ::Il2CppObject {
public:
    ::System::Single m_Value_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E957840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJLLEBFGPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJLLEBFGPD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E9578D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJLLEBFGPD_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJLLEBFGPD_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1E9578E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBJLLEBFGPD_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBJLLEBFGPD_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBJLLEBFGPD) == 0x18, "NBJLLEBFGPD size mismatch");
static_assert(offsetof(NBJLLEBFGPD, m_Value_k_u_BackingField) == 0x10, "NBJLLEBFGPD.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

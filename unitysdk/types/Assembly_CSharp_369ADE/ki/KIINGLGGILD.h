#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIINGLGGILD_GET_RATIO_OFFSET UNITYSDK_OFFSET(0x1D00)
#define KIINGLGGILD_SET_RATIO_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define KIINGLGGILD_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x173A0)
#define KIINGLGGILD_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x1C4F0)

namespace offsets {
struct KIINGLGGILD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74861u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0x1D00u;
    static constexpr int kSlot_get_Ratio = 4;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x173A0u;
    static constexpr int kSlot_get_IsShow = 5;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0x1C4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIINGLGGILD_TypeDefinitionIndex = 74861u;
#pragma pack(push, 1)
struct KIINGLGGILD {
    ::System::Single m_Ratio_k_u_BackingField; // 0x0
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Ratio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::Single get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIINGLGGILD_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIINGLGGILD_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_Ratio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIINGLGGILD_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIINGLGGILD_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIINGLGGILD_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIINGLGGILD_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIINGLGGILD_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIINGLGGILD_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIINGLGGILD) == 0x8, "KIINGLGGILD size mismatch");
static_assert(offsetof(KIINGLGGILD, m_Ratio_k_u_BackingField) == 0x0, "KIINGLGGILD.m_Ratio_k_u_BackingField offset mismatch");
static_assert(offsetof(KIINGLGGILD, m_IsShow_k_u_BackingField) == 0x4, "KIINGLGGILD.m_IsShow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

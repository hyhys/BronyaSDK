#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBILPPJLIMK_GET_RATIO_OFFSET UNITYSDK_OFFSET(0x1D00)
#define CBILPPJLIMK_SET_RATIO_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define CBILPPJLIMK_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x173A0)
#define CBILPPJLIMK_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x1C4F0)
#define CBILPPJLIMK_GET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xF1CF0)
#define CBILPPJLIMK_SET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xF1D00)

namespace offsets {
struct CBILPPJLIMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74862u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ratio_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_IsActivate_k_u_BackingField = 0x5u;
    static constexpr ::std::uintptr_t kRva_get_Ratio = 0x1D00u;
    static constexpr int kSlot_get_Ratio = 4;
    static constexpr ::std::uintptr_t kRva_set_Ratio = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0x173A0u;
    static constexpr int kSlot_get_IsShow = 5;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0x1C4F0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivate = 0xF1CF0u;
    static constexpr ::std::uintptr_t kRva_set_IsActivate = 0xF1D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBILPPJLIMK_TypeDefinitionIndex = 74862u;
#pragma pack(push, 1)
struct CBILPPJLIMK {
    ::System::Single m_Ratio_k_u_BackingField; // 0x0
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x4
    ::System::Boolean m_IsActivate_k_u_BackingField; // 0x5
    ::std::uint8_t _tail_pad_0x6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Ratio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ratio { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Ratio"; using Fn = Fn_get_Ratio; };
    ::System::Single get_Ratio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBILPPJLIMK_GET_RATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBILPPJLIMK_GET_RATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_Ratio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Ratio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Ratio { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ratio"; using Fn = Fn_set_Ratio; };
    ::System::Void set_Ratio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBILPPJLIMK_SET_RATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBILPPJLIMK_SET_RATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0x173A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBILPPJLIMK_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBILPPJLIMK_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0x1C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBILPPJLIMK_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBILPPJLIMK_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivate { static constexpr ::std::uintptr_t rva = 0xF1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivate"; using Fn = Fn_get_IsActivate; };
    ::System::Boolean get_IsActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBILPPJLIMK_GET_ISACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBILPPJLIMK_GET_ISACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActivate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivate { static constexpr ::std::uintptr_t rva = 0xF1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivate"; using Fn = Fn_set_IsActivate; };
    ::System::Void set_IsActivate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBILPPJLIMK_SET_ISACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBILPPJLIMK_SET_ISACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBILPPJLIMK) == 0x8, "CBILPPJLIMK size mismatch");
static_assert(offsetof(CBILPPJLIMK, m_Ratio_k_u_BackingField) == 0x0, "CBILPPJLIMK.m_Ratio_k_u_BackingField offset mismatch");
static_assert(offsetof(CBILPPJLIMK, m_IsShow_k_u_BackingField) == 0x4, "CBILPPJLIMK.m_IsShow_k_u_BackingField offset mismatch");
static_assert(offsetof(CBILPPJLIMK, m_IsActivate_k_u_BackingField) == 0x5, "CBILPPJLIMK.m_IsActivate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

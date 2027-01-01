#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHFAMBHDEMK_CTOR_OFFSET UNITYSDK_OFFSET(0x1778B840)
#define HHFAMBHDEMK_GET_REQUIREDCASTTIME_OFFSET UNITYSDK_OFFSET(0x1778B7E0)
#define HHFAMBHDEMK_SET_REQUIREDCASTTIME_OFFSET UNITYSDK_OFFSET(0x1778B7F0)
#define HHFAMBHDEMK_GET_LV3TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1778B800)
#define HHFAMBHDEMK_SET_LV3TOGGLENAME_OFFSET UNITYSDK_OFFSET(0x1778B810)
#define HHFAMBHDEMK_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x1778B820)
#define HHFAMBHDEMK_SET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x1778B830)

namespace offsets {
struct HHFAMBHDEMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79409u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LV3ToggleName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RequiredCastTime_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778B840u;
    static constexpr ::std::uintptr_t kRva_get_RequiredCastTime = 0x1778B7E0u;
    static constexpr ::std::uintptr_t kRva_set_RequiredCastTime = 0x1778B7F0u;
    static constexpr ::std::uintptr_t kRva_get_LV3ToggleName = 0x1778B800u;
    static constexpr ::std::uintptr_t kRva_set_LV3ToggleName = 0x1778B810u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0x1778B820u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTime = 0x1778B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHFAMBHDEMK_TypeDefinitionIndex = 79409u;
#pragma pack(push, 1)
class HHFAMBHDEMK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x8];
    ::System::String* m_LV3ToggleName_k_u_BackingField; // 0x18
    ::System::Single m_CurrentTime_k_u_BackingField; // 0x20
    ::System::Single m_RequiredCastTime_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFAMBHDEMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFAMBHDEMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RequiredCastTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiredCastTime { static constexpr ::std::uintptr_t rva = 0x1778B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiredCastTime"; using Fn = Fn_get_RequiredCastTime; };
    ::System::Single get_RequiredCastTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFAMBHDEMK_GET_REQUIREDCASTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFAMBHDEMK_GET_REQUIREDCASTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiredCastTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RequiredCastTime { static constexpr ::std::uintptr_t rva = 0x1778B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiredCastTime"; using Fn = Fn_set_RequiredCastTime; };
    ::System::Void set_RequiredCastTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFAMBHDEMK_SET_REQUIREDCASTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFAMBHDEMK_SET_REQUIREDCASTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LV3ToggleName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LV3ToggleName { static constexpr ::std::uintptr_t rva = 0x1778B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LV3ToggleName"; using Fn = Fn_get_LV3ToggleName; };
    ::System::String* get_LV3ToggleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFAMBHDEMK_GET_LV3TOGGLENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFAMBHDEMK_GET_LV3TOGGLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LV3ToggleName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LV3ToggleName { static constexpr ::std::uintptr_t rva = 0x1778B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LV3ToggleName"; using Fn = Fn_set_LV3ToggleName; };
    ::System::Void set_LV3ToggleName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFAMBHDEMK_SET_LV3TOGGLENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFAMBHDEMK_SET_LV3TOGGLENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0x1778B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFAMBHDEMK_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFAMBHDEMK_GET_CURRENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentTime { static constexpr ::std::uintptr_t rva = 0x1778B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTime"; using Fn = Fn_set_CurrentTime; };
    ::System::Void set_CurrentTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFAMBHDEMK_SET_CURRENTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFAMBHDEMK_SET_CURRENTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHFAMBHDEMK) == 0x28, "HHFAMBHDEMK size mismatch");
static_assert(offsetof(HHFAMBHDEMK, m_LV3ToggleName_k_u_BackingField) == 0x18, "HHFAMBHDEMK.m_LV3ToggleName_k_u_BackingField offset mismatch");
static_assert(offsetof(HHFAMBHDEMK, m_CurrentTime_k_u_BackingField) == 0x20, "HHFAMBHDEMK.m_CurrentTime_k_u_BackingField offset mismatch");
static_assert(offsetof(HHFAMBHDEMK, m_RequiredCastTime_k_u_BackingField) == 0x24, "HHFAMBHDEMK.m_RequiredCastTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

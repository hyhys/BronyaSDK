#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBCAOIKOEPG_CTOR_OFFSET UNITYSDK_OFFSET(0x14B21BE0)
#define EBCAOIKOEPG_GET_LASTREVENUE_OFFSET UNITYSDK_OFFSET(0x14B21A90)
#define EBCAOIKOEPG_SET_LASTREVENUE_OFFSET UNITYSDK_OFFSET(0x14B21AA0)
#define EBCAOIKOEPG_GET_CURREVENUE_OFFSET UNITYSDK_OFFSET(0x14B21AB0)
#define EBCAOIKOEPG_SET_CURREVENUE_OFFSET UNITYSDK_OFFSET(0x14B21AC0)
#define EBCAOIKOEPG_GET_REVENUETARGET_OFFSET UNITYSDK_OFFSET(0x14B21AD0)
#define EBCAOIKOEPG_SET_REVENUETARGET_OFFSET UNITYSDK_OFFSET(0x14B21AE0)
#define EBCAOIKOEPG_GET_GAINREVENUE_OFFSET UNITYSDK_OFFSET(0x14B21AF0)
#define EBCAOIKOEPG_SET_GAINREVENUE_OFFSET UNITYSDK_OFFSET(0x14B21B00)
#define EBCAOIKOEPG_GET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0x14B21B10)
#define EBCAOIKOEPG_SET_ISLEVELMAX_OFFSET UNITYSDK_OFFSET(0x14B21B20)
#define EBCAOIKOEPG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x14B21B30)

namespace offsets {
struct EBCAOIKOEPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84875u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GainRevenue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsLevelMax_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurRevenue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RevenueTarget_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_LastRevenue_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B21BE0u;
    static constexpr ::std::uintptr_t kRva_get_LastRevenue = 0x14B21A90u;
    static constexpr ::std::uintptr_t kRva_set_LastRevenue = 0x14B21AA0u;
    static constexpr ::std::uintptr_t kRva_get_CurRevenue = 0x14B21AB0u;
    static constexpr ::std::uintptr_t kRva_set_CurRevenue = 0x14B21AC0u;
    static constexpr ::std::uintptr_t kRva_get_RevenueTarget = 0x14B21AD0u;
    static constexpr ::std::uintptr_t kRva_set_RevenueTarget = 0x14B21AE0u;
    static constexpr ::std::uintptr_t kRva_get_GainRevenue = 0x14B21AF0u;
    static constexpr ::std::uintptr_t kRva_set_GainRevenue = 0x14B21B00u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelMax = 0x14B21B10u;
    static constexpr ::std::uintptr_t kRva_set_IsLevelMax = 0x14B21B20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x14B21B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBCAOIKOEPG_TypeDefinitionIndex = 84875u;
#pragma pack(push, 1)
class EBCAOIKOEPG : public ::Il2CppObject {
public:
    ::System::UInt32 m_GainRevenue_k_u_BackingField; // 0x10
    ::System::Boolean m_IsLevelMax_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_CurRevenue_k_u_BackingField; // 0x18
    ::System::UInt32 m_RevenueTarget_k_u_BackingField; // 0x1C
    ::System::UInt32 m_LastRevenue_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B21BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_LastRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRevenue { static constexpr ::std::uintptr_t rva = 0x14B21A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRevenue"; using Fn = Fn_get_LastRevenue; };
    ::System::UInt32 get_LastRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_GET_LASTREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_GET_LASTREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastRevenue { static constexpr ::std::uintptr_t rva = 0x14B21AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastRevenue"; using Fn = Fn_set_LastRevenue; };
    ::System::Void set_LastRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_SET_LASTREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_SET_LASTREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRevenue { static constexpr ::std::uintptr_t rva = 0x14B21AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRevenue"; using Fn = Fn_get_CurRevenue; };
    ::System::UInt32 get_CurRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_GET_CURREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_GET_CURREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurRevenue { static constexpr ::std::uintptr_t rva = 0x14B21AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRevenue"; using Fn = Fn_set_CurRevenue; };
    ::System::Void set_CurRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_SET_CURREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_SET_CURREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RevenueTarget = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RevenueTarget { static constexpr ::std::uintptr_t rva = 0x14B21AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RevenueTarget"; using Fn = Fn_get_RevenueTarget; };
    ::System::UInt32 get_RevenueTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_GET_REVENUETARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_GET_REVENUETARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RevenueTarget = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RevenueTarget { static constexpr ::std::uintptr_t rva = 0x14B21AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RevenueTarget"; using Fn = Fn_set_RevenueTarget; };
    ::System::Void set_RevenueTarget(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_SET_REVENUETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_SET_REVENUETARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GainRevenue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GainRevenue { static constexpr ::std::uintptr_t rva = 0x14B21AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GainRevenue"; using Fn = Fn_get_GainRevenue; };
    ::System::UInt32 get_GainRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_GET_GAINREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_GET_GAINREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GainRevenue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GainRevenue { static constexpr ::std::uintptr_t rva = 0x14B21B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GainRevenue"; using Fn = Fn_set_GainRevenue; };
    ::System::Void set_GainRevenue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_SET_GAINREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_SET_GAINREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelMax { static constexpr ::std::uintptr_t rva = 0x14B21B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelMax"; using Fn = Fn_get_IsLevelMax; };
    ::System::Boolean get_IsLevelMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_GET_ISLEVELMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_GET_ISLEVELMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLevelMax = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLevelMax { static constexpr ::std::uintptr_t rva = 0x14B21B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLevelMax"; using Fn = Fn_set_IsLevelMax; };
    ::System::Void set_IsLevelMax(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_SET_ISLEVELMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_SET_ISLEVELMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EBCAOIKOEPG* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x14B21B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EBCAOIKOEPG* BPLPBPMEODA(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBCAOIKOEPG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBCAOIKOEPG* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBCAOIKOEPG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBCAOIKOEPG) == 0x28, "EBCAOIKOEPG size mismatch");
static_assert(offsetof(EBCAOIKOEPG, m_GainRevenue_k_u_BackingField) == 0x10, "EBCAOIKOEPG.m_GainRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(EBCAOIKOEPG, m_IsLevelMax_k_u_BackingField) == 0x14, "EBCAOIKOEPG.m_IsLevelMax_k_u_BackingField offset mismatch");
static_assert(offsetof(EBCAOIKOEPG, m_CurRevenue_k_u_BackingField) == 0x18, "EBCAOIKOEPG.m_CurRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(EBCAOIKOEPG, m_RevenueTarget_k_u_BackingField) == 0x1C, "EBCAOIKOEPG.m_RevenueTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(EBCAOIKOEPG, m_LastRevenue_k_u_BackingField) == 0x20, "EBCAOIKOEPG.m_LastRevenue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

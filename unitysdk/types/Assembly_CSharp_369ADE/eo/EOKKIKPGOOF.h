#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOKKIKPGOOF_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA6A70)
#define EOKKIKPGOOF_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x16FA6A30)
#define EOKKIKPGOOF_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x16FA6A40)
#define EOKKIKPGOOF_GET_ISREAD_OFFSET UNITYSDK_OFFSET(0x16FA6A50)
#define EOKKIKPGOOF_SET_ISREAD_OFFSET UNITYSDK_OFFSET(0x16FA6A60)
#define EOKKIKPGOOF_OIGDABFJCHJ_OFFSET UNITYSDK_OFFSET(0x16FA6A80)
#define EOKKIKPGOOF_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0x16FA6AD0)

namespace offsets {
struct EOKKIKPGOOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87706u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PerformanceID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsRead_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FA6A70u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0x16FA6A30u;
    static constexpr ::std::uintptr_t kRva_get_PerformanceID = 0x16FA6A40u;
    static constexpr ::std::uintptr_t kRva_get_IsRead = 0x16FA6A50u;
    static constexpr ::std::uintptr_t kRva_set_IsRead = 0x16FA6A60u;
    static constexpr ::std::uintptr_t kRva_OIGDABFJCHJ = 0x16FA6A80u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0x16FA6AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOKKIKPGOOF_TypeDefinitionIndex = 87706u;
#pragma pack(push, 1)
class EOKKIKPGOOF : public ::Il2CppObject {
public:
    ::System::UInt32 m_PerformanceID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsRead_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FA6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKIKPGOOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKIKPGOOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0x16FA6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKIKPGOOF_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKIKPGOOF_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PerformanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PerformanceID { static constexpr ::std::uintptr_t rva = 0x16FA6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PerformanceID"; using Fn = Fn_get_PerformanceID; };
    ::System::UInt32 get_PerformanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKIKPGOOF_GET_PERFORMANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKIKPGOOF_GET_PERFORMANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRead { static constexpr ::std::uintptr_t rva = 0x16FA6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRead"; using Fn = Fn_get_IsRead; };
    ::System::Boolean get_IsRead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKIKPGOOF_GET_ISREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKIKPGOOF_GET_ISREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRead { static constexpr ::std::uintptr_t rva = 0x16FA6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRead"; using Fn = Fn_set_IsRead; };
    ::System::Void set_IsRead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKIKPGOOF_SET_ISREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKIKPGOOF_SET_ISREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIGDABFJCHJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIGDABFJCHJ { static constexpr ::std::uintptr_t rva = 0x16FA6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIGDABFJCHJ"; using Fn = Fn_OIGDABFJCHJ; };
    ::System::Void OIGDABFJCHJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKIKPGOOF_OIGDABFJCHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKIKPGOOF_OIGDABFJCHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0x16FA6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOKKIKPGOOF_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOKKIKPGOOF_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOKKIKPGOOF) == 0x20, "EOKKIKPGOOF size mismatch");
static_assert(offsetof(EOKKIKPGOOF, m_PerformanceID_k_u_BackingField) == 0x10, "EOKKIKPGOOF.m_PerformanceID_k_u_BackingField offset mismatch");
static_assert(offsetof(EOKKIKPGOOF, m_IsRead_k_u_BackingField) == 0x14, "EOKKIKPGOOF.m_IsRead_k_u_BackingField offset mismatch");
static_assert(offsetof(EOKKIKPGOOF, m_GroupID_k_u_BackingField) == 0x18, "EOKKIKPGOOF.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

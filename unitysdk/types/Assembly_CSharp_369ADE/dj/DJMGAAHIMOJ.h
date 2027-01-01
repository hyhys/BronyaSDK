#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJMGAAHIMOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1102E190)
#define DJMGAAHIMOJ_NNNKPFONGPP_OFFSET UNITYSDK_OFFSET(0x1102E0A0)
#define DJMGAAHIMOJ_GET_ENHANCEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1102E100)
#define DJMGAAHIMOJ_SET_ENHANCEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1102E110)
#define DJMGAAHIMOJ_GET_MAXENHANCEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1102E120)
#define DJMGAAHIMOJ_SET_MAXENHANCEDCOUNT_OFFSET UNITYSDK_OFFSET(0x1102E130)
#define DJMGAAHIMOJ_HDNGLDEDPFM_OFFSET UNITYSDK_OFFSET(0x1102E140)

namespace offsets {
struct DJMGAAHIMOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74657u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnhancedCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxEnhancedCount_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1102E190u;
    static constexpr ::std::uintptr_t kRva_NNNKPFONGPP = 0x1102E0A0u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedCount = 0x1102E100u;
    static constexpr ::std::uintptr_t kRva_set_EnhancedCount = 0x1102E110u;
    static constexpr ::std::uintptr_t kRva_get_MaxEnhancedCount = 0x1102E120u;
    static constexpr ::std::uintptr_t kRva_set_MaxEnhancedCount = 0x1102E130u;
    static constexpr ::std::uintptr_t kRva_HDNGLDEDPFM = 0x1102E140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJMGAAHIMOJ_TypeDefinitionIndex = 74657u;
#pragma pack(push, 1)
class DJMGAAHIMOJ : public ::Il2CppObject {
public:
    ::System::UInt32 m_EnhancedCount_k_u_BackingField; // 0x10
    ::System::UInt32 m_MaxEnhancedCount_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1102E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMGAAHIMOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMGAAHIMOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNNKPFONGPP = ::System::Void (*)(void*, ::EPHNBOCNHDD*, const ::MethodInfo*);
    struct Hook_NNNKPFONGPP { static constexpr ::std::uintptr_t rva = 0x1102E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNKPFONGPP"; using Fn = Fn_NNNKPFONGPP; };
    ::System::Void NNNKPFONGPP(::EPHNBOCNHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMGAAHIMOJ_NNNKPFONGPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPHNBOCNHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMGAAHIMOJ_NNNKPFONGPP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnhancedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedCount { static constexpr ::std::uintptr_t rva = 0x1102E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedCount"; using Fn = Fn_get_EnhancedCount; };
    ::System::UInt32 get_EnhancedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMGAAHIMOJ_GET_ENHANCEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMGAAHIMOJ_GET_ENHANCEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnhancedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EnhancedCount { static constexpr ::std::uintptr_t rva = 0x1102E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnhancedCount"; using Fn = Fn_set_EnhancedCount; };
    ::System::Void set_EnhancedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMGAAHIMOJ_SET_ENHANCEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMGAAHIMOJ_SET_ENHANCEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxEnhancedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxEnhancedCount { static constexpr ::std::uintptr_t rva = 0x1102E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxEnhancedCount"; using Fn = Fn_get_MaxEnhancedCount; };
    ::System::UInt32 get_MaxEnhancedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMGAAHIMOJ_GET_MAXENHANCEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMGAAHIMOJ_GET_MAXENHANCEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxEnhancedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxEnhancedCount { static constexpr ::std::uintptr_t rva = 0x1102E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxEnhancedCount"; using Fn = Fn_set_MaxEnhancedCount; };
    ::System::Void set_MaxEnhancedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMGAAHIMOJ_SET_MAXENHANCEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMGAAHIMOJ_SET_MAXENHANCEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDNGLDEDPFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HDNGLDEDPFM { static constexpr ::std::uintptr_t rva = 0x1102E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNGLDEDPFM"; using Fn = Fn_HDNGLDEDPFM; };
    ::System::Boolean HDNGLDEDPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJMGAAHIMOJ_HDNGLDEDPFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJMGAAHIMOJ_HDNGLDEDPFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJMGAAHIMOJ) == 0x18, "DJMGAAHIMOJ size mismatch");
static_assert(offsetof(DJMGAAHIMOJ, m_EnhancedCount_k_u_BackingField) == 0x10, "DJMGAAHIMOJ.m_EnhancedCount_k_u_BackingField offset mismatch");
static_assert(offsetof(DJMGAAHIMOJ, m_MaxEnhancedCount_k_u_BackingField) == 0x14, "DJMGAAHIMOJ.m_MaxEnhancedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

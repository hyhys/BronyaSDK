#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHPHCOOMIDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D1F20)
#define JHPHCOOMIDN_GET_FOCUSDEVICEID_OFFSET UNITYSDK_OFFSET(0xC0D1D40)
#define JHPHCOOMIDN_SET_FOCUSDEVICEID_OFFSET UNITYSDK_OFFSET(0xC0D1D50)
#define JHPHCOOMIDN_GET_FOCUSTOKEN_OFFSET UNITYSDK_OFFSET(0xC0D1D60)
#define JHPHCOOMIDN_SET_FOCUSTOKEN_OFFSET UNITYSDK_OFFSET(0xC0D1D70)
#define JHPHCOOMIDN_KMCOKDJFOOF_OFFSET UNITYSDK_OFFSET(0xC0D1D80)
#define JHPHCOOMIDN_JJBPBPCMMCJ_OFFSET UNITYSDK_OFFSET(0xC0D1E50)
#define JHPHCOOMIDN_IFNCGMDKJJL_OFFSET UNITYSDK_OFFSET(0xC0D1EE0)
#define JHPHCOOMIDN_OBPLLJAIMBL_OFFSET UNITYSDK_OFFSET(0xC0D1E00)

namespace offsets {
struct JHPHCOOMIDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78389u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FocusToken_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FocusDeviceId_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D1F20u;
    static constexpr ::std::uintptr_t kRva_get_FocusDeviceId = 0xC0D1D40u;
    static constexpr ::std::uintptr_t kRva_set_FocusDeviceId = 0xC0D1D50u;
    static constexpr ::std::uintptr_t kRva_get_FocusToken = 0xC0D1D60u;
    static constexpr ::std::uintptr_t kRva_set_FocusToken = 0xC0D1D70u;
    static constexpr ::std::uintptr_t kRva_KMCOKDJFOOF = 0xC0D1D80u;
    static constexpr ::std::uintptr_t kRva_JJBPBPCMMCJ = 0xC0D1E50u;
    static constexpr ::std::uintptr_t kRva_IFNCGMDKJJL = 0xC0D1EE0u;
    static constexpr ::std::uintptr_t kRva_OBPLLJAIMBL = 0xC0D1E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHPHCOOMIDN_TypeDefinitionIndex = 78389u;
#pragma pack(push, 1)
class JHPHCOOMIDN : public ::Il2CppObject {
public:
    ::System::Int32 m_FocusToken_k_u_BackingField; // 0x10
    ::System::UInt32 m_FocusDeviceId_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FocusDeviceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FocusDeviceId { static constexpr ::std::uintptr_t rva = 0xC0D1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FocusDeviceId"; using Fn = Fn_get_FocusDeviceId; };
    ::System::UInt32 get_FocusDeviceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_GET_FOCUSDEVICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_GET_FOCUSDEVICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FocusDeviceId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FocusDeviceId { static constexpr ::std::uintptr_t rva = 0xC0D1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FocusDeviceId"; using Fn = Fn_set_FocusDeviceId; };
    ::System::Void set_FocusDeviceId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_SET_FOCUSDEVICEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_SET_FOCUSDEVICEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FocusToken = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FocusToken { static constexpr ::std::uintptr_t rva = 0xC0D1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FocusToken"; using Fn = Fn_get_FocusToken; };
    ::System::Int32 get_FocusToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_GET_FOCUSTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_GET_FOCUSTOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FocusToken = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_FocusToken { static constexpr ::std::uintptr_t rva = 0xC0D1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FocusToken"; using Fn = Fn_set_FocusToken; };
    ::System::Void set_FocusToken(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_SET_FOCUSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_SET_FOCUSTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMCOKDJFOOF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KMCOKDJFOOF { static constexpr ::std::uintptr_t rva = 0xC0D1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMCOKDJFOOF"; using Fn = Fn_KMCOKDJFOOF; };
    ::System::Void KMCOKDJFOOF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_KMCOKDJFOOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_KMCOKDJFOOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJBPBPCMMCJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJBPBPCMMCJ { static constexpr ::std::uintptr_t rva = 0xC0D1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBPBPCMMCJ"; using Fn = Fn_JJBPBPCMMCJ; };
    ::System::Boolean JJBPBPCMMCJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_JJBPBPCMMCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_JJBPBPCMMCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFNCGMDKJJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IFNCGMDKJJL { static constexpr ::std::uintptr_t rva = 0xC0D1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNCGMDKJJL"; using Fn = Fn_IFNCGMDKJJL; };
    ::System::UInt32 IFNCGMDKJJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_IFNCGMDKJJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_IFNCGMDKJJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBPLLJAIMBL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBPLLJAIMBL { static constexpr ::std::uintptr_t rva = 0xC0D1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBPLLJAIMBL"; using Fn = Fn_OBPLLJAIMBL; };
    ::System::Void OBPLLJAIMBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHPHCOOMIDN_OBPLLJAIMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHPHCOOMIDN_OBPLLJAIMBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHPHCOOMIDN) == 0x18, "JHPHCOOMIDN size mismatch");
static_assert(offsetof(JHPHCOOMIDN, m_FocusToken_k_u_BackingField) == 0x10, "JHPHCOOMIDN.m_FocusToken_k_u_BackingField offset mismatch");
static_assert(offsetof(JHPHCOOMIDN, m_FocusDeviceId_k_u_BackingField) == 0x14, "JHPHCOOMIDN.m_FocusDeviceId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

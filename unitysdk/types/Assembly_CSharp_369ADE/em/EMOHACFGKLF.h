#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMOHACFGKLF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F6DCF0)
#define EMOHACFGKLF_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x16F6DC90)
#define EMOHACFGKLF_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x16F6DCA0)
#define EMOHACFGKLF_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x16F6DCB0)
#define EMOHACFGKLF_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x16F6DCC0)
#define EMOHACFGKLF_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x16F6DCD0)
#define EMOHACFGKLF_GET_TOP_OFFSET UNITYSDK_OFFSET(0x16F6DCE0)

namespace offsets {
struct EMOHACFGKLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67143u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bottom_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Width_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Top_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Right_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Left_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F6DCF0u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x16F6DC90u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x16F6DCA0u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0x16F6DCB0u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0x16F6DCC0u;
    static constexpr ::std::uintptr_t kRva_get_Bottom = 0x16F6DCD0u;
    static constexpr ::std::uintptr_t kRva_get_Top = 0x16F6DCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMOHACFGKLF_TypeDefinitionIndex = 67143u;
#pragma pack(push, 1)
class EMOHACFGKLF : public ::Il2CppObject {
public:
    ::System::Double m_Bottom_k_u_BackingField; // 0x10
    ::System::Double m_Height_k_u_BackingField; // 0x18
    ::System::Double m_Width_k_u_BackingField; // 0x20
    ::System::Double m_Top_k_u_BackingField; // 0x28
    ::System::Double m_Right_k_u_BackingField; // 0x30
    ::System::Double m_Left_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F6DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOHACFGKLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOHACFGKLF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Width = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x16F6DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Double get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOHACFGKLF_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOHACFGKLF_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Height = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x16F6DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Double get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOHACFGKLF_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOHACFGKLF_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Left = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0x16F6DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::System::Double get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOHACFGKLF_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOHACFGKLF_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Right = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0x16F6DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::System::Double get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOHACFGKLF_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOHACFGKLF_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bottom = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bottom { static constexpr ::std::uintptr_t rva = 0x16F6DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bottom"; using Fn = Fn_get_Bottom; };
    ::System::Double get_Bottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOHACFGKLF_GET_BOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOHACFGKLF_GET_BOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Top = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Top { static constexpr ::std::uintptr_t rva = 0x16F6DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Top"; using Fn = Fn_get_Top; };
    ::System::Double get_Top(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMOHACFGKLF_GET_TOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMOHACFGKLF_GET_TOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMOHACFGKLF) == 0x40, "EMOHACFGKLF size mismatch");
static_assert(offsetof(EMOHACFGKLF, m_Bottom_k_u_BackingField) == 0x10, "EMOHACFGKLF.m_Bottom_k_u_BackingField offset mismatch");
static_assert(offsetof(EMOHACFGKLF, m_Height_k_u_BackingField) == 0x18, "EMOHACFGKLF.m_Height_k_u_BackingField offset mismatch");
static_assert(offsetof(EMOHACFGKLF, m_Width_k_u_BackingField) == 0x20, "EMOHACFGKLF.m_Width_k_u_BackingField offset mismatch");
static_assert(offsetof(EMOHACFGKLF, m_Top_k_u_BackingField) == 0x28, "EMOHACFGKLF.m_Top_k_u_BackingField offset mismatch");
static_assert(offsetof(EMOHACFGKLF, m_Right_k_u_BackingField) == 0x30, "EMOHACFGKLF.m_Right_k_u_BackingField offset mismatch");
static_assert(offsetof(EMOHACFGKLF, m_Left_k_u_BackingField) == 0x38, "EMOHACFGKLF.m_Left_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

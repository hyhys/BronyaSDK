#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDBLOCLJPOF_CTOR_OFFSET UNITYSDK_OFFSET(0x176DFDE0)
#define HDBLOCLJPOF_GET_X_OFFSET UNITYSDK_OFFSET(0x176DFD80)
#define HDBLOCLJPOF_SET_X_OFFSET UNITYSDK_OFFSET(0x176DFD90)
#define HDBLOCLJPOF_GET_Y_OFFSET UNITYSDK_OFFSET(0x176DFDA0)
#define HDBLOCLJPOF_SET_Y_OFFSET UNITYSDK_OFFSET(0x176DFDB0)
#define HDBLOCLJPOF_GET_R_OFFSET UNITYSDK_OFFSET(0x176DFDC0)
#define HDBLOCLJPOF_SET_R_OFFSET UNITYSDK_OFFSET(0x176DFDD0)

namespace offsets {
struct HDBLOCLJPOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67142u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_X_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_R_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Y_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176DFDE0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x176DFD80u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x176DFD90u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x176DFDA0u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x176DFDB0u;
    static constexpr ::std::uintptr_t kRva_get_R = 0x176DFDC0u;
    static constexpr ::std::uintptr_t kRva_set_R = 0x176DFDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDBLOCLJPOF_TypeDefinitionIndex = 67142u;
#pragma pack(push, 1)
class HDBLOCLJPOF : public ::Il2CppObject {
public:
    ::System::Double m_X_k_u_BackingField; // 0x10
    ::System::Double m_R_k_u_BackingField; // 0x18
    ::System::Double m_Y_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176DFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Double a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBLOCLJPOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBLOCLJPOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_X = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x176DFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Double get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBLOCLJPOF_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBLOCLJPOF_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x176DFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBLOCLJPOF_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBLOCLJPOF_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x176DFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Double get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBLOCLJPOF_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBLOCLJPOF_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x176DFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBLOCLJPOF_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBLOCLJPOF_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_R = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_R { static constexpr ::std::uintptr_t rva = 0x176DFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_R"; using Fn = Fn_get_R; };
    ::System::Double get_R(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBLOCLJPOF_GET_R_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBLOCLJPOF_GET_R_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_R = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_R { static constexpr ::std::uintptr_t rva = 0x176DFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_R"; using Fn = Fn_set_R; };
    ::System::Void set_R(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDBLOCLJPOF_SET_R_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDBLOCLJPOF_SET_R_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDBLOCLJPOF) == 0x28, "HDBLOCLJPOF size mismatch");
static_assert(offsetof(HDBLOCLJPOF, m_X_k_u_BackingField) == 0x10, "HDBLOCLJPOF.m_X_k_u_BackingField offset mismatch");
static_assert(offsetof(HDBLOCLJPOF, m_R_k_u_BackingField) == 0x18, "HDBLOCLJPOF.m_R_k_u_BackingField offset mismatch");
static_assert(offsetof(HDBLOCLJPOF, m_Y_k_u_BackingField) == 0x20, "HDBLOCLJPOF.m_Y_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

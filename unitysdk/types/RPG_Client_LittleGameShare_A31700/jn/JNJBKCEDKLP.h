#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNJBKCEDKLP_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define JNJBKCEDKLP_GET_X_OFFSET UNITYSDK_OFFSET(0xEC20)
#define JNJBKCEDKLP_SET_X_OFFSET UNITYSDK_OFFSET(0xB540)
#define JNJBKCEDKLP_GET_Y_OFFSET UNITYSDK_OFFSET(0xEE50)
#define JNJBKCEDKLP_SET_Y_OFFSET UNITYSDK_OFFSET(0xFF70)

namespace offsets {
struct JNJBKCEDKLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38803u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__x_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__y_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_x = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_x = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_y = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_y = 0xFF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNJBKCEDKLP_TypeDefinitionIndex = 38803u;
#pragma pack(push, 1)
struct JNJBKCEDKLP {
    ::System::Int32 _x_k_u_BackingField; // 0x0
    ::System::Int32 _y_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJBKCEDKLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJBKCEDKLP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_x = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; using Fn = Fn_get_x; };
    ::System::Int32 get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJBKCEDKLP_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJBKCEDKLP_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_x = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_x { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_x"; using Fn = Fn_set_x; };
    ::System::Void set_x(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJBKCEDKLP_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJBKCEDKLP_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_y = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; using Fn = Fn_get_y; };
    ::System::Int32 get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJBKCEDKLP_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJBKCEDKLP_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_y = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_y { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_y"; using Fn = Fn_set_y; };
    ::System::Void set_y(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJBKCEDKLP_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJBKCEDKLP_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNJBKCEDKLP) == 0x8, "JNJBKCEDKLP size mismatch");
static_assert(offsetof(JNJBKCEDKLP, _x_k_u_BackingField) == 0x0, "JNJBKCEDKLP._x_k_u_BackingField offset mismatch");
static_assert(offsetof(JNJBKCEDKLP, _y_k_u_BackingField) == 0x4, "JNJBKCEDKLP._y_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

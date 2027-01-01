#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKVECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x217C0C50)
#define AKVECTOR_ZERO_OFFSET UNITYSDK_OFFSET(0x217C0980)
#define AKVECTOR_SET_X_OFFSET UNITYSDK_OFFSET(0x217C09D0)
#define AKVECTOR_GET_X_OFFSET UNITYSDK_OFFSET(0x217C0A30)
#define AKVECTOR_SET_Y_OFFSET UNITYSDK_OFFSET(0x217C0A80)
#define AKVECTOR_GET_Y_OFFSET UNITYSDK_OFFSET(0x217C0AE0)
#define AKVECTOR_SET_Z_OFFSET UNITYSDK_OFFSET(0x217C0B30)
#define AKVECTOR_GET_Z_OFFSET UNITYSDK_OFFSET(0x217C0B90)
#define AKVECTOR_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x217C0BE0)

namespace offsets {
struct AkVector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46757u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Vector = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C0C50u;
    static constexpr ::std::uintptr_t kRva_Zero = 0x217C0980u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x217C09D0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x217C0A30u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x217C0A80u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x217C0AE0u;
    static constexpr ::std::uintptr_t kRva_set_Z = 0x217C0B30u;
    static constexpr ::std::uintptr_t kRva_get_Z = 0x217C0B90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x217C0BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkVector_TypeDefinitionIndex = 46757u;
#pragma pack(push, 1)
class AkVector : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Vector; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Zero = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Zero { static constexpr ::std::uintptr_t rva = 0x217C0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Zero"; using Fn = Fn_Zero; };
    ::System::Void Zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_ZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_ZERO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x217C09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x217C0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x217C0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x217C0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Z = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Z { static constexpr ::std::uintptr_t rva = 0x217C0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Z"; using Fn = Fn_set_Z; };
    ::System::Void set_Z(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_SET_Z_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_SET_Z_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Z = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Z { static constexpr ::std::uintptr_t rva = 0x217C0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Z"; using Fn = Fn_get_Z; };
    ::System::Single get_Z(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_GET_Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_GET_Z_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::Vector3 (*)(::AkVector*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x217C0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Vector3 op_Implicit(::AkVector* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVECTOR_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::AkVector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVECTOR_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkVector) == 0x20, "AkVector size mismatch");
static_assert(offsetof(AkVector, Vector) == 0x10, "AkVector.Vector offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKVERTEX_CTOR_OFFSET UNITYSDK_OFFSET(0x217C0F40)
#define AKVERTEX_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x217C0F60)
#define AKVERTEX_ZERO_OFFSET UNITYSDK_OFFSET(0x217C0C70)
#define AKVERTEX_SET_X_OFFSET UNITYSDK_OFFSET(0x217C0CC0)
#define AKVERTEX_GET_X_OFFSET UNITYSDK_OFFSET(0x217C0D20)
#define AKVERTEX_SET_Y_OFFSET UNITYSDK_OFFSET(0x217C0D70)
#define AKVERTEX_GET_Y_OFFSET UNITYSDK_OFFSET(0x217C0DD0)
#define AKVERTEX_SET_Z_OFFSET UNITYSDK_OFFSET(0x217C0E20)
#define AKVERTEX_GET_Z_OFFSET UNITYSDK_OFFSET(0x217C0E80)
#define AKVERTEX_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x217C0ED0)
#define AKVERTEX_CLEAR_OFFSET UNITYSDK_OFFSET(0x217C0F70)
#define AKVERTEX_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x217C0FC0)
#define AKVERTEX_CLONE_OFFSET UNITYSDK_OFFSET(0x217C1000)

namespace offsets {
struct AkVertex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46758u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Vector = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C0F40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x217C0F60u;
    static constexpr ::std::uintptr_t kRva_Zero = 0x217C0C70u;
    static constexpr ::std::uintptr_t kRva_set_X = 0x217C0CC0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0x217C0D20u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0x217C0D70u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0x217C0DD0u;
    static constexpr ::std::uintptr_t kRva_set_Z = 0x217C0E20u;
    static constexpr ::std::uintptr_t kRva_get_Z = 0x217C0E80u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x217C0ED0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x217C0F70u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x217C0FC0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x217C1000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkVertex_TypeDefinitionIndex = 46758u;
#pragma pack(push, 1)
class AkVertex : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Vector; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x217C0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Zero = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Zero { static constexpr ::std::uintptr_t rva = 0x217C0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Zero"; using Fn = Fn_Zero; };
    ::System::Void Zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_ZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_ZERO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0x217C0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0x217C0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0x217C0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0x217C0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Z = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Z { static constexpr ::std::uintptr_t rva = 0x217C0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Z"; using Fn = Fn_set_Z; };
    ::System::Void set_Z(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_SET_Z_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_SET_Z_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Z = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Z { static constexpr ::std::uintptr_t rva = 0x217C0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Z"; using Fn = Fn_get_Z; };
    ::System::Single get_Z(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_GET_Z_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_GET_Z_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::Vector3 (*)(::AkVertex*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x217C0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::Vector3 op_Implicit(::AkVertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::AkVertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x217C0F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x217C0FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkVertex*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x217C1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkVertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKVERTEX_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkVertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKVERTEX_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkVertex) == 0x20, "AkVertex size mismatch");
static_assert(offsetof(AkVertex, Vector) == 0x10, "AkVertex.Vector offset mismatch");
UNITYSDK_DIAG_POP

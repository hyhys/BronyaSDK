#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_ARGUMENTFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x31718A0)
#define MESSAGEPACK_INTERNAL_ARGUMENTFIELD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EA9ED0)
#define MESSAGEPACK_INTERNAL_ARGUMENTFIELD_EMITLOAD_OFFSET UNITYSDK_OFFSET(0x3EA9FE0)
#define MESSAGEPACK_INTERNAL_ARGUMENTFIELD_EMITLDARG_OFFSET UNITYSDK_OFFSET(0x3EAA000)

namespace MessagePack::Internal {
namespace offsets {
struct ArgumentField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_i = 0x0u;
    static constexpr ::std::size_t kField_ref = 0x4u;
    static constexpr ::std::size_t kField_il = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x31718A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EA9ED0u;
    static constexpr ::std::uintptr_t kRva_EmitLoad = 0x3EA9FE0u;
    static constexpr ::std::uintptr_t kRva_EmitLdarg = 0x3EAA000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArgumentField_TypeDefinitionIndex = 7319u;
#pragma pack(push, 1)
struct ArgumentField {
    ::System::Int32 i; // 0x0
    ::System::Boolean ref; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::Reflection::Emit::ILGenerator* il; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x31718A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ARGUMENTFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ARGUMENTFIELD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Int32, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EA9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ARGUMENTFIELD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::Emit::ILGenerator*, ::System::Int32, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ARGUMENTFIELD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EmitLoad = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitLoad { static constexpr ::std::uintptr_t rva = 0x3EA9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoad"; using Fn = Fn_EmitLoad; };
    ::System::Void EmitLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ARGUMENTFIELD_EMITLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ARGUMENTFIELD_EMITLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EmitLdarg = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EmitLdarg { static constexpr ::std::uintptr_t rva = 0x3EAA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdarg"; using Fn = Fn_EmitLdarg; };
    ::System::Void EmitLdarg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ARGUMENTFIELD_EMITLDARG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ARGUMENTFIELD_EMITLDARG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArgumentField) == 0x10, "ArgumentField size mismatch");
static_assert(offsetof(ArgumentField, i) == 0x0, "ArgumentField.i offset mismatch");
static_assert(offsetof(ArgumentField, ref) == 0x4, "ArgumentField.ref offset mismatch");
static_assert(offsetof(ArgumentField, il) == 0x8, "ArgumentField.il offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal

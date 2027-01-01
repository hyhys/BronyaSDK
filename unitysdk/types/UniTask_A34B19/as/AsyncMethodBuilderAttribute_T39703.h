#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERATTRIBUTE_T39703_CTOR_OFFSET UNITYSDK_OFFSET(0x2130C660)
#define SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERATTRIBUTE_T39703_GET_BUILDERTYPE_OFFSET UNITYSDK_OFFSET(0x2130C650)

namespace System::Runtime::CompilerServices {
namespace offsets {
struct AsyncMethodBuilderAttribute_T39703_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39703u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuilderType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2130C660u;
    static constexpr ::std::uintptr_t kRva_get_BuilderType = 0x2130C650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncMethodBuilderAttribute_T39703_TypeDefinitionIndex = 39703u;
#pragma pack(push, 1)
class AsyncMethodBuilderAttribute_T39703 : public ::System::Attribute {
public:
    ::System::Type* m_BuilderType_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2130C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERATTRIBUTE_T39703_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERATTRIBUTE_T39703_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuilderType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuilderType { static constexpr ::std::uintptr_t rva = 0x2130C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuilderType"; using Fn = Fn_get_BuilderType; };
    ::System::Type* get_BuilderType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERATTRIBUTE_T39703_GET_BUILDERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_COMPILERSERVICES_ASYNCMETHODBUILDERATTRIBUTE_T39703_GET_BUILDERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncMethodBuilderAttribute_T39703) == 0x18, "AsyncMethodBuilderAttribute_T39703 size mismatch");
static_assert(offsetof(AsyncMethodBuilderAttribute_T39703, m_BuilderType_k_u_BackingField) == 0x10, "AsyncMethodBuilderAttribute_T39703.m_BuilderType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices

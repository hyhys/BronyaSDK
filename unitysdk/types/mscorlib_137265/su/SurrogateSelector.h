#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E306E70)
#define SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_ADDSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E306ED0)
#define SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_GETSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E306FC0)

namespace System::Runtime::Serialization {
namespace offsets {
struct SurrogateSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1136u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nextSelector = 0x10u;
    static constexpr ::std::size_t kField_m_surrogates = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E306E70u;
    static constexpr ::std::uintptr_t kRva_AddSurrogate = 0x1E306ED0u;
    static constexpr int kSlot_AddSurrogate = 5;
    static constexpr ::std::uintptr_t kRva_GetSurrogate = 0x1E306FC0u;
    static constexpr int kSlot_GetSurrogate = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SurrogateSelector_TypeDefinitionIndex = 1136u;
#pragma pack(push, 1)
class SurrogateSelector : public ::Il2CppObject {
public:
    ::System::Runtime::Serialization::ISurrogateSelector* m_nextSelector; // 0x10
    ::System::Runtime::Serialization::SurrogateHashtable* m_surrogates; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E306E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSurrogate = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISerializationSurrogate*, const ::MethodInfo*);
    struct Hook_AddSurrogate { static constexpr ::std::uintptr_t rva = 0x1E306ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AddSurrogate"; using Fn = Fn_AddSurrogate; };
    ::System::Void AddSurrogate(::System::Type* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Runtime::Serialization::ISerializationSurrogate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_ADDSURROGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISerializationSurrogate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_ADDSURROGATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_AddSurrogate(::System::Type* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Runtime::Serialization::ISerializationSurrogate* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetSurrogate = ::System::Runtime::Serialization::ISerializationSurrogate* (*)(void*, ::System::Type*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector**, const ::MethodInfo*);
    struct Hook_GetSurrogate { static constexpr ::std::uintptr_t rva = 0x1E306FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetSurrogate"; using Fn = Fn_GetSurrogate; };
    ::System::Runtime::Serialization::ISerializationSurrogate* GetSurrogate(::System::Type* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Runtime::Serialization::ISurrogateSelector** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_GETSURROGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Serialization::ISerializationSurrogate* (*)(void*, ::System::Type*, ::System::Runtime::Serialization::StreamingContext, ::System::Runtime::Serialization::ISurrogateSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_SURROGATESELECTOR_GETSURROGATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Runtime::Serialization::ISerializationSurrogate* CallVirtual_GetSurrogate(::System::Type* a1, ::System::Runtime::Serialization::StreamingContext a2, ::System::Runtime::Serialization::ISurrogateSelector** a3) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Serialization::ISerializationSurrogate*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SurrogateSelector) == 0x20, "SurrogateSelector size mismatch");
static_assert(offsetof(SurrogateSelector, m_nextSelector) == 0x10, "SurrogateSelector.m_nextSelector offset mismatch");
static_assert(offsetof(SurrogateSelector, m_surrogates) == 0x18, "SurrogateSelector.m_surrogates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization

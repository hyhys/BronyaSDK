#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3A58A0)
#define NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_SET_CURRENTOBJECT_OFFSET UNITYSDK_OFFSET(0x1E3A5880)
#define NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_SET_ERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E3A5890)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct ErrorEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9837u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentObject_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ErrorContext_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3A58A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentObject = 0x1E3A5880u;
    static constexpr ::std::uintptr_t kRva_set_ErrorContext = 0x1E3A5890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ErrorEventArgs_TypeDefinitionIndex = 9837u;
#pragma pack(push, 1)
class ErrorEventArgs : public ::System::EventArgs {
public:
    ::Il2CppObject* m_CurrentObject_k_u_BackingField; // 0x10
    ::Newtonsoft::Json::Serialization::ErrorContext* m_ErrorContext_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3A58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Newtonsoft::Json::Serialization::ErrorContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_CurrentObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentObject { static constexpr ::std::uintptr_t rva = 0x1E3A5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentObject"; using Fn = Fn_set_CurrentObject; };
    ::System::Void set_CurrentObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_SET_CURRENTOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_SET_CURRENTOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_ErrorContext = ::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*);
    struct Hook_set_ErrorContext { static constexpr ::std::uintptr_t rva = 0x1E3A5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ErrorContext"; using Fn = Fn_set_ErrorContext; };
    ::System::Void set_ErrorContext(::Newtonsoft::Json::Serialization::ErrorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_SET_ERRORCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::Serialization::ErrorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_ERROREVENTARGS_SET_ERRORCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ErrorEventArgs) == 0x20, "ErrorEventArgs size mismatch");
static_assert(offsetof(ErrorEventArgs, m_CurrentObject_k_u_BackingField) == 0x10, "ErrorEventArgs.m_CurrentObject_k_u_BackingField offset mismatch");
static_assert(offsetof(ErrorEventArgs, m_ErrorContext_k_u_BackingField) == 0x18, "ErrorEventArgs.m_ErrorContext_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization

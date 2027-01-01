#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/op/Option_T3977.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_CTOR_OFFSET UNITYSDK_OFFSET(0x215751D0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_SET_OPTION_OFFSET UNITYSDK_OFFSET(0x215751B0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x215751C0)

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppSetOptionAttribute_T3978_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3978u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Option_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215751D0u;
    static constexpr ::std::uintptr_t kRva_set_Option = 0x215751B0u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x215751C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Il2CppSetOptionAttribute_T3978_TypeDefinitionIndex = 3978u;
#pragma pack(push, 1)
class Il2CppSetOptionAttribute_T3978 : public ::System::Attribute {
public:
    ::Il2CppObject* m_Value_k_u_BackingField; // 0x10
    ::Unity::IL2CPP::CompilerServices::Option_T3977 m_Option_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Unity::IL2CPP::CompilerServices::Option_T3977, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215751D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Unity::IL2CPP::CompilerServices::Option_T3977 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::IL2CPP::CompilerServices::Option_T3977, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Option = ::System::Void (*)(void*, ::Unity::IL2CPP::CompilerServices::Option_T3977, const ::MethodInfo*);
    struct Hook_set_Option { static constexpr ::std::uintptr_t rva = 0x215751B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Option"; using Fn = Fn_set_Option; };
    ::System::Void set_Option(::Unity::IL2CPP::CompilerServices::Option_T3977 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_SET_OPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Unity::IL2CPP::CompilerServices::Option_T3977, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_SET_OPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x215751C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPSETOPTIONATTRIBUTE_T3978_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Il2CppSetOptionAttribute_T3978) == 0x20, "Il2CppSetOptionAttribute_T3978 size mismatch");
static_assert(offsetof(Il2CppSetOptionAttribute_T3978, m_Value_k_u_BackingField) == 0x10, "Il2CppSetOptionAttribute_T3978.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(Il2CppSetOptionAttribute_T3978, m_Option_k_u_BackingField) == 0x18, "Il2CppSetOptionAttribute_T3978.m_Option_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::IL2CPP::CompilerServices

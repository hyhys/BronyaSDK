#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CEFEPAIHCAG_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0E030)
#define CEFEPAIHCAG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDB0E170)
#define CEFEPAIHCAG_GET_CONTAINERNAME_OFFSET UNITYSDK_OFFSET(0xDB0E000)
#define CEFEPAIHCAG_GET_METHODNAME_OFFSET UNITYSDK_OFFSET(0xDB0E010)
#define CEFEPAIHCAG_GET_PARAMKINDS_OFFSET UNITYSDK_OFFSET(0xDB0E020)

namespace offsets {
struct CEFEPAIHCAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50971u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParamKinds_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MethodName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ContainerName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0E030u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDB0E170u;
    static constexpr ::std::uintptr_t kRva_get_ContainerName = 0xDB0E000u;
    static constexpr ::std::uintptr_t kRva_get_MethodName = 0xDB0E010u;
    static constexpr ::std::uintptr_t kRva_get_ParamKinds = 0xDB0E020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEFEPAIHCAG_TypeDefinitionIndex = 50971u;
#pragma pack(push, 1)
class CEFEPAIHCAG : public ::System::Attribute {
public:
    ::Il2CppArray<::LightCodeGen::VarKind>* m_ParamKinds_k_u_BackingField; // 0x10
    ::System::String* m_MethodName_k_u_BackingField; // 0x18
    ::System::String* m_ContainerName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFEPAIHCAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFEPAIHCAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::LightCodeGen::VarKind>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDB0E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, ::Il2CppArray<::LightCodeGen::VarKind>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFEPAIHCAG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppArray<::LightCodeGen::VarKind>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFEPAIHCAG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ContainerName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerName { static constexpr ::std::uintptr_t rva = 0xDB0E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerName"; using Fn = Fn_get_ContainerName; };
    ::System::String* get_ContainerName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFEPAIHCAG_GET_CONTAINERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFEPAIHCAG_GET_CONTAINERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodName { static constexpr ::std::uintptr_t rva = 0xDB0E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MethodName"; using Fn = Fn_get_MethodName; };
    ::System::String* get_MethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFEPAIHCAG_GET_METHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFEPAIHCAG_GET_METHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamKinds = ::Il2CppArray<::LightCodeGen::VarKind>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamKinds { static constexpr ::std::uintptr_t rva = 0xDB0E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamKinds"; using Fn = Fn_get_ParamKinds; };
    ::Il2CppArray<::LightCodeGen::VarKind>* get_ParamKinds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEFEPAIHCAG_GET_PARAMKINDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::LightCodeGen::VarKind>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEFEPAIHCAG_GET_PARAMKINDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEFEPAIHCAG) == 0x28, "CEFEPAIHCAG size mismatch");
static_assert(offsetof(CEFEPAIHCAG, m_ParamKinds_k_u_BackingField) == 0x10, "CEFEPAIHCAG.m_ParamKinds_k_u_BackingField offset mismatch");
static_assert(offsetof(CEFEPAIHCAG, m_MethodName_k_u_BackingField) == 0x18, "CEFEPAIHCAG.m_MethodName_k_u_BackingField offset mismatch");
static_assert(offsetof(CEFEPAIHCAG, m_ContainerName_k_u_BackingField) == 0x20, "CEFEPAIHCAG.m_ContainerName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/DocumentationSortingAttribute__Level.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEA1C0)
#define CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x17DEA1A0)
#define CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x17DEA1B0)

namespace Cinemachine {
namespace offsets {
struct DocumentationSortingAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41420u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Category_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DEA1C0u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0x17DEA1A0u;
    static constexpr ::std::uintptr_t kRva_set_Category = 0x17DEA1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DocumentationSortingAttribute_TypeDefinitionIndex = 41420u;
#pragma pack(push, 1)
class DocumentationSortingAttribute : public ::System::Attribute {
public:
    using Level = ::Cinemachine::DocumentationSortingAttribute__Level;
    ::Cinemachine::DocumentationSortingAttribute__Level m_Category_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cinemachine::DocumentationSortingAttribute__Level, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DEA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cinemachine::DocumentationSortingAttribute__Level a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::DocumentationSortingAttribute__Level, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Category = ::Cinemachine::DocumentationSortingAttribute__Level (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0x17DEA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::Cinemachine::DocumentationSortingAttribute__Level get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::DocumentationSortingAttribute__Level (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Category = ::System::Void (*)(void*, ::Cinemachine::DocumentationSortingAttribute__Level, const ::MethodInfo*);
    struct Hook_set_Category { static constexpr ::std::uintptr_t rva = 0x17DEA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Category"; using Fn = Fn_set_Category; };
    ::System::Void set_Category(::Cinemachine::DocumentationSortingAttribute__Level a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_SET_CATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::DocumentationSortingAttribute__Level, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_SET_CATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DocumentationSortingAttribute) == 0x18, "DocumentationSortingAttribute size mismatch");
static_assert(offsetof(DocumentationSortingAttribute, m_Category_k_u_BackingField) == 0x10, "DocumentationSortingAttribute.m_Category_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine

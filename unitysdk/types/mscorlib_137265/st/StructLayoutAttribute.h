#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ch/CharSet.h"
#include "unitysdk/types/mscorlib_137265/la/LayoutKind.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2912C0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E290F10)
#define SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E291200)

namespace System::Runtime::InteropServices {
namespace offsets {
struct StructLayoutAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1422u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharSet = 0x10u;
    static constexpr ::std::size_t kField_Size = 0x14u;
    static constexpr ::std::size_t kField_Pack = 0x18u;
    static constexpr ::std::size_t kField__val = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2912C0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute = 0x1E290F10u;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E291200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StructLayoutAttribute_TypeDefinitionIndex = 1422u;
#pragma pack(push, 1)
class StructLayoutAttribute : public ::System::Attribute {
public:
    ::System::Runtime::InteropServices::CharSet CharSet; // 0x10
    ::System::Int32 Size; // 0x14
    ::System::Int32 Pack; // 0x18
    ::System::Runtime::InteropServices::LayoutKind _val; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::InteropServices::LayoutKind, ::System::Int32, ::System::Int32, ::System::Runtime::InteropServices::CharSet, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2912C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::InteropServices::LayoutKind a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Runtime::InteropServices::CharSet a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::InteropServices::LayoutKind, ::System::Int32, ::System::Int32, ::System::Runtime::InteropServices::CharSet, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCustomAttribute = ::System::Runtime::InteropServices::StructLayoutAttribute* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetCustomAttribute { static constexpr ::std::uintptr_t rva = 0x1E290F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute; };
    static ::System::Runtime::InteropServices::StructLayoutAttribute* GetCustomAttribute(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::StructLayoutAttribute* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDefined = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E291200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    static ::System::Boolean IsDefined(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_STRUCTLAYOUTATTRIBUTE_ISDEFINED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StructLayoutAttribute) == 0x20, "StructLayoutAttribute size mismatch");
static_assert(offsetof(StructLayoutAttribute, CharSet) == 0x10, "StructLayoutAttribute.CharSet offset mismatch");
static_assert(offsetof(StructLayoutAttribute, Size) == 0x14, "StructLayoutAttribute.Size offset mismatch");
static_assert(offsetof(StructLayoutAttribute, Pack) == 0x18, "StructLayoutAttribute.Pack offset mismatch");
static_assert(offsetof(StructLayoutAttribute, _val) == 0x1C, "StructLayoutAttribute._val offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices

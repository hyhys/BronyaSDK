#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_Linq_6F0E0D/XObjectChange.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x2103AAC0)
#define SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2103AAF0)

namespace System::Xml::Linq {
namespace offsets {
struct XObjectChangeEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3889u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_objectChange = 0x10u;
    static constexpr ::std::uint32_t kStatic_Add = 0x120u;
    static constexpr ::std::uint32_t kStatic_Remove = 0x128u;
    static constexpr ::std::uint32_t kStatic_Name = 0x130u;
    static constexpr ::std::uint32_t kStatic_Value = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2103AAC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2103AAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XObjectChangeEventArgs_TypeDefinitionIndex = 3889u;
#pragma pack(push, 1)
class XObjectChangeEventArgs : public ::System::EventArgs {
public:
    ::System::Xml::Linq::XObjectChange objectChange; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Add() noexcept {
        return reinterpret_cast<::System::Xml::Linq::XObjectChangeEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(XObjectChangeEventArgs_TypeDefinitionIndex, 0x120u));
    }
    [[nodiscard]] static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Remove() noexcept {
        return reinterpret_cast<::System::Xml::Linq::XObjectChangeEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(XObjectChangeEventArgs_TypeDefinitionIndex, 0x128u));
    }
    [[nodiscard]] static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Name() noexcept {
        return reinterpret_cast<::System::Xml::Linq::XObjectChangeEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(XObjectChangeEventArgs_TypeDefinitionIndex, 0x130u));
    }
    [[nodiscard]] static ::System::Xml::Linq::XObjectChangeEventArgs** StaticGet_Value() noexcept {
        return reinterpret_cast<::System::Xml::Linq::XObjectChangeEventArgs**>(::Il2CppClass::GetStaticFieldFromIndex(XObjectChangeEventArgs_TypeDefinitionIndex, 0x138u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Linq::XObjectChange, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2103AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Linq::XObjectChange a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Linq::XObjectChange, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2103AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_LINQ_XOBJECTCHANGEEVENTARGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XObjectChangeEventArgs) == 0x18, "XObjectChangeEventArgs size mismatch");
static_assert(offsetof(XObjectChangeEventArgs, objectChange) == 0x10, "XObjectChangeEventArgs.objectChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Linq

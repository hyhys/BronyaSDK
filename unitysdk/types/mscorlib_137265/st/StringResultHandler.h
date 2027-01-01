#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_IO_STRINGRESULTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E225360)
#define SYSTEM_IO_STRINGRESULTHANDLER_ISRESULTINCLUDED_OFFSET UNITYSDK_OFFSET(0x1E234C00)
#define SYSTEM_IO_STRINGRESULTHANDLER_CREATEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E234CF0)

namespace System::IO {
namespace offsets {
struct StringResultHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 676u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__includeDirs = 0x10u;
    static constexpr ::std::size_t kField__includeFiles = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E225360u;
    static constexpr ::std::uintptr_t kRva_IsResultIncluded = 0x1E234C00u;
    static constexpr int kSlot_IsResultIncluded = 4;
    static constexpr ::std::uintptr_t kRva_CreateObject_ = 0x1E234CF0u;
    static constexpr int kSlot_CreateObject_ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringResultHandler_TypeDefinitionIndex = 676u;
#pragma pack(push, 1)
class StringResultHandler : public ::Il2CppObject {
public:
    ::System::Boolean _includeDirs; // 0x10
    ::System::Boolean _includeFiles; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E225360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STRINGRESULTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STRINGRESULTHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsResultIncluded = ::System::Boolean (*)(void*, ::System::IO::SearchResult*, const ::MethodInfo*);
    struct Hook_IsResultIncluded { static constexpr ::std::uintptr_t rva = 0x1E234C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsResultIncluded"; using Fn = Fn_IsResultIncluded; };
    ::System::Boolean IsResultIncluded(::System::IO::SearchResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STRINGRESULTHANDLER_ISRESULTINCLUDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IO::SearchResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STRINGRESULTHANDLER_ISRESULTINCLUDED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsResultIncluded(::System::IO::SearchResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CreateObject_ = ::System::String* (*)(void*, ::System::IO::SearchResult*, const ::MethodInfo*);
    struct Hook_CreateObject_ { static constexpr ::std::uintptr_t rva = 0x1E234CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CreateObject"; using Fn = Fn_CreateObject_; };
    ::System::String* CreateObject_(::System::IO::SearchResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_IO_STRINGRESULTHANDLER_CREATEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::IO::SearchResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_IO_STRINGRESULTHANDLER_CREATEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_CreateObject_(::System::IO::SearchResult* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringResultHandler) == 0x18, "StringResultHandler size mismatch");
static_assert(offsetof(StringResultHandler, _includeDirs) == 0x10, "StringResultHandler._includeDirs offset mismatch");
static_assert(offsetof(StringResultHandler, _includeFiles) == 0x11, "StringResultHandler._includeFiles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::IO

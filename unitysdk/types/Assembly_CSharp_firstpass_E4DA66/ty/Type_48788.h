#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_48788_METHOD_332282_OFFSET UNITYSDK_OFFSET(0xBA131F0)
#define TYPE_48788_METHOD_332283_OFFSET UNITYSDK_OFFSET(0xBA13180)
#define TYPE_48788_METHOD_332284_OFFSET UNITYSDK_OFFSET(0xBA13190)
#define TYPE_48788_METHOD_332285_OFFSET UNITYSDK_OFFSET(0xBA131A0)
#define TYPE_48788_METHOD_332286_OFFSET UNITYSDK_OFFSET(0xBA131B0)
#define TYPE_48788_METHOD_332287_OFFSET UNITYSDK_OFFSET(0xBA131C0)
#define TYPE_48788_METHOD_332288_OFFSET UNITYSDK_OFFSET(0xBA131D0)
#define TYPE_48788_METHOD_332289_OFFSET UNITYSDK_OFFSET(0xBA131E0)

namespace offsets {
struct Type_48788_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_332282 = 0xBA131F0u;
    static constexpr ::std::uintptr_t kRva_Method_332283 = 0xBA13180u;
    static constexpr ::std::uintptr_t kRva_Method_332284 = 0xBA13190u;
    static constexpr ::std::uintptr_t kRva_Method_332285 = 0xBA131A0u;
    static constexpr ::std::uintptr_t kRva_Method_332286 = 0xBA131B0u;
    static constexpr ::std::uintptr_t kRva_Method_332287 = 0xBA131C0u;
    static constexpr ::std::uintptr_t kRva_Method_332288 = 0xBA131D0u;
    static constexpr ::std::uintptr_t kRva_Method_332289 = 0xBA131E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48788_TypeDefinitionIndex = 48788u;
#pragma pack(push, 1)
class Type_48788 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_332282 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_332282 { static constexpr ::std::uintptr_t rva = 0xBA131F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332282"; using Fn = Fn_Method_332282; };
    ::System::Void Method_332282(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332282_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332282_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_332283 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332283 { static constexpr ::std::uintptr_t rva = 0xBA13180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332283"; using Fn = Fn_Method_332283; };
    static ::System::Void Method_332283(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332283_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332283_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332284 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332284 { static constexpr ::std::uintptr_t rva = 0xBA13190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332284"; using Fn = Fn_Method_332284; };
    static ::System::Void Method_332284(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332284_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332284_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332285 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332285 { static constexpr ::std::uintptr_t rva = 0xBA131A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332285"; using Fn = Fn_Method_332285; };
    static ::System::Void Method_332285(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332285_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332285_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332286 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332286 { static constexpr ::std::uintptr_t rva = 0xBA131B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332286"; using Fn = Fn_Method_332286; };
    static ::System::Void Method_332286(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332286_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332286_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332287 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332287 { static constexpr ::std::uintptr_t rva = 0xBA131C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332287"; using Fn = Fn_Method_332287; };
    static ::System::Void Method_332287(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332287_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332287_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332288 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_332288 { static constexpr ::std::uintptr_t rva = 0xBA131D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332288"; using Fn = Fn_Method_332288; };
    static ::System::Void Method_332288(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332288_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332288_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_332289 = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Method_332289 { static constexpr ::std::uintptr_t rva = 0xBA131E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_332289"; using Fn = Fn_Method_332289; };
    static ::System::Void Method_332289(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_48788_METHOD_332289_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_48788_METHOD_332289_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48788) == 0x10, "Type_48788 size mismatch");
UNITYSDK_DIAG_POP

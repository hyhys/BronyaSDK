#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53237_METHOD_511317_OFFSET UNITYSDK_OFFSET(0x1624B5D0)
#define TYPE_53237_METHOD_511318_OFFSET UNITYSDK_OFFSET(0x1624B380)
#define TYPE_53237_METHOD_511319_OFFSET UNITYSDK_OFFSET(0x1624AF80)

namespace offsets {
struct Type_53237_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53237u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511317 = 0x1624B5D0u;
    static constexpr ::std::uintptr_t kRva_Method_511318 = 0x1624B380u;
    static constexpr ::std::uintptr_t kRva_Method_511319 = 0x1624AF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53237_TypeDefinitionIndex = 53237u;
#pragma pack(push, 1)
class Type_53237 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511317 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511317 { static constexpr ::std::uintptr_t rva = 0x1624B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511317"; using Fn = Fn_Method_511317; };
    ::System::Void Method_511317(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53237_METHOD_511317_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53237_METHOD_511317_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511318 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511318 { static constexpr ::std::uintptr_t rva = 0x1624B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511318"; using Fn = Fn_Method_511318; };
    static ::System::Void Method_511318(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53237_METHOD_511318_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53237_METHOD_511318_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511319 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511319 { static constexpr ::std::uintptr_t rva = 0x1624AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511319"; using Fn = Fn_Method_511319; };
    static ::System::Int32 Method_511319(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53237_METHOD_511319_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53237_METHOD_511319_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53237) == 0x10, "Type_53237 size mismatch");
UNITYSDK_DIAG_POP

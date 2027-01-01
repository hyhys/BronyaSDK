#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52666_METHOD_454114_OFFSET UNITYSDK_OFFSET(0xC77F1E0)
#define TYPE_52666_METHOD_454115_OFFSET UNITYSDK_OFFSET(0xC77EF50)
#define TYPE_52666_METHOD_454116_OFFSET UNITYSDK_OFFSET(0xC77EB20)

namespace offsets {
struct Type_52666_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454114 = 0xC77F1E0u;
    static constexpr ::std::uintptr_t kRva_Method_454115 = 0xC77EF50u;
    static constexpr ::std::uintptr_t kRva_Method_454116 = 0xC77EB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52666_TypeDefinitionIndex = 52666u;
#pragma pack(push, 1)
class Type_52666 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454114 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454114 { static constexpr ::std::uintptr_t rva = 0xC77F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454114"; using Fn = Fn_Method_454114; };
    ::System::Void Method_454114(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52666_METHOD_454114_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52666_METHOD_454114_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454115 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454115 { static constexpr ::std::uintptr_t rva = 0xC77EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454115"; using Fn = Fn_Method_454115; };
    static ::System::Void Method_454115(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52666_METHOD_454115_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52666_METHOD_454115_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454116 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454116 { static constexpr ::std::uintptr_t rva = 0xC77EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454116"; using Fn = Fn_Method_454116; };
    static ::System::Int32 Method_454116(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52666_METHOD_454116_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52666_METHOD_454116_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52666) == 0x10, "Type_52666 size mismatch");
UNITYSDK_DIAG_POP

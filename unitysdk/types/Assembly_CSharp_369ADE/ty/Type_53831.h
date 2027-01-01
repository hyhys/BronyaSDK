#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53831_METHOD_513115_OFFSET UNITYSDK_OFFSET(0x16381870)
#define TYPE_53831_METHOD_513116_OFFSET UNITYSDK_OFFSET(0x16381620)
#define TYPE_53831_METHOD_513117_OFFSET UNITYSDK_OFFSET(0x16381220)

namespace offsets {
struct Type_53831_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53831u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513115 = 0x16381870u;
    static constexpr ::std::uintptr_t kRva_Method_513116 = 0x16381620u;
    static constexpr ::std::uintptr_t kRva_Method_513117 = 0x16381220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53831_TypeDefinitionIndex = 53831u;
#pragma pack(push, 1)
class Type_53831 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513115 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513115 { static constexpr ::std::uintptr_t rva = 0x16381870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513115"; using Fn = Fn_Method_513115; };
    ::System::Void Method_513115(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53831_METHOD_513115_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53831_METHOD_513115_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513116 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513116 { static constexpr ::std::uintptr_t rva = 0x16381620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513116"; using Fn = Fn_Method_513116; };
    static ::System::Void Method_513116(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53831_METHOD_513116_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53831_METHOD_513116_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513117 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513117 { static constexpr ::std::uintptr_t rva = 0x16381220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513117"; using Fn = Fn_Method_513117; };
    static ::System::Int32 Method_513117(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53831_METHOD_513117_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53831_METHOD_513117_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53831) == 0x10, "Type_53831 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53261_METHOD_511389_OFFSET UNITYSDK_OFFSET(0x16254DD0)
#define TYPE_53261_METHOD_511390_OFFSET UNITYSDK_OFFSET(0x16254B80)
#define TYPE_53261_METHOD_511391_OFFSET UNITYSDK_OFFSET(0x16254780)

namespace offsets {
struct Type_53261_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53261u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511389 = 0x16254DD0u;
    static constexpr ::std::uintptr_t kRva_Method_511390 = 0x16254B80u;
    static constexpr ::std::uintptr_t kRva_Method_511391 = 0x16254780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53261_TypeDefinitionIndex = 53261u;
#pragma pack(push, 1)
class Type_53261 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511389 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511389 { static constexpr ::std::uintptr_t rva = 0x16254DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511389"; using Fn = Fn_Method_511389; };
    ::System::Void Method_511389(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53261_METHOD_511389_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53261_METHOD_511389_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511390 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511390 { static constexpr ::std::uintptr_t rva = 0x16254B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511390"; using Fn = Fn_Method_511390; };
    static ::System::Void Method_511390(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53261_METHOD_511390_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53261_METHOD_511390_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511391 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511391 { static constexpr ::std::uintptr_t rva = 0x16254780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511391"; using Fn = Fn_Method_511391; };
    static ::System::Int32 Method_511391(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53261_METHOD_511391_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53261_METHOD_511391_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53261) == 0x10, "Type_53261 size mismatch");
UNITYSDK_DIAG_POP

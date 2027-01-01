#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53103_METHOD_510915_OFFSET UNITYSDK_OFFSET(0x162163E0)
#define TYPE_53103_METHOD_510916_OFFSET UNITYSDK_OFFSET(0x162161B0)
#define TYPE_53103_METHOD_510917_OFFSET UNITYSDK_OFFSET(0x16215DB0)

namespace offsets {
struct Type_53103_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510915 = 0x162163E0u;
    static constexpr ::std::uintptr_t kRva_Method_510916 = 0x162161B0u;
    static constexpr ::std::uintptr_t kRva_Method_510917 = 0x16215DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53103_TypeDefinitionIndex = 53103u;
#pragma pack(push, 1)
class Type_53103 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510915 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510915 { static constexpr ::std::uintptr_t rva = 0x162163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510915"; using Fn = Fn_Method_510915; };
    ::System::Void Method_510915(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53103_METHOD_510915_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53103_METHOD_510915_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510916 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510916 { static constexpr ::std::uintptr_t rva = 0x162161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510916"; using Fn = Fn_Method_510916; };
    static ::System::Void Method_510916(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53103_METHOD_510916_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53103_METHOD_510916_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510917 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510917 { static constexpr ::std::uintptr_t rva = 0x16215DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510917"; using Fn = Fn_Method_510917; };
    static ::System::Int32 Method_510917(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53103_METHOD_510917_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53103_METHOD_510917_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53103) == 0x10, "Type_53103 size mismatch");
UNITYSDK_DIAG_POP

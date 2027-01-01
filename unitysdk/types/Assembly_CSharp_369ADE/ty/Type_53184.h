#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53184_METHOD_511158_OFFSET UNITYSDK_OFFSET(0x16236600)
#define TYPE_53184_METHOD_511159_OFFSET UNITYSDK_OFFSET(0x162363B0)
#define TYPE_53184_METHOD_511160_OFFSET UNITYSDK_OFFSET(0x16235FB0)

namespace offsets {
struct Type_53184_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53184u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511158 = 0x16236600u;
    static constexpr ::std::uintptr_t kRva_Method_511159 = 0x162363B0u;
    static constexpr ::std::uintptr_t kRva_Method_511160 = 0x16235FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53184_TypeDefinitionIndex = 53184u;
#pragma pack(push, 1)
class Type_53184 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511158 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511158 { static constexpr ::std::uintptr_t rva = 0x16236600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511158"; using Fn = Fn_Method_511158; };
    ::System::Void Method_511158(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53184_METHOD_511158_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53184_METHOD_511158_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511159 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511159 { static constexpr ::std::uintptr_t rva = 0x162363B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511159"; using Fn = Fn_Method_511159; };
    static ::System::Void Method_511159(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53184_METHOD_511159_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53184_METHOD_511159_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511160 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511160 { static constexpr ::std::uintptr_t rva = 0x16235FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511160"; using Fn = Fn_Method_511160; };
    static ::System::Int32 Method_511160(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53184_METHOD_511160_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53184_METHOD_511160_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53184) == 0x10, "Type_53184 size mismatch");
UNITYSDK_DIAG_POP

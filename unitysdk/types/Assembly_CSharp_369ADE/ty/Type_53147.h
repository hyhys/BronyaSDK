#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53147_METHOD_511047_OFFSET UNITYSDK_OFFSET(0x16227B00)
#define TYPE_53147_METHOD_511048_OFFSET UNITYSDK_OFFSET(0x162278D0)
#define TYPE_53147_METHOD_511049_OFFSET UNITYSDK_OFFSET(0x162274D0)

namespace offsets {
struct Type_53147_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53147u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511047 = 0x16227B00u;
    static constexpr ::std::uintptr_t kRva_Method_511048 = 0x162278D0u;
    static constexpr ::std::uintptr_t kRva_Method_511049 = 0x162274D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53147_TypeDefinitionIndex = 53147u;
#pragma pack(push, 1)
class Type_53147 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511047 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511047 { static constexpr ::std::uintptr_t rva = 0x16227B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511047"; using Fn = Fn_Method_511047; };
    ::System::Void Method_511047(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53147_METHOD_511047_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53147_METHOD_511047_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511048 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511048 { static constexpr ::std::uintptr_t rva = 0x162278D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511048"; using Fn = Fn_Method_511048; };
    static ::System::Void Method_511048(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53147_METHOD_511048_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53147_METHOD_511048_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511049 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511049 { static constexpr ::std::uintptr_t rva = 0x162274D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511049"; using Fn = Fn_Method_511049; };
    static ::System::Int32 Method_511049(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53147_METHOD_511049_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53147_METHOD_511049_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53147) == 0x10, "Type_53147 size mismatch");
UNITYSDK_DIAG_POP

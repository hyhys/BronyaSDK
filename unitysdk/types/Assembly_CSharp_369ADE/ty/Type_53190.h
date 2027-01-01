#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53190_METHOD_511176_OFFSET UNITYSDK_OFFSET(0x16238C20)
#define TYPE_53190_METHOD_511177_OFFSET UNITYSDK_OFFSET(0x162389D0)
#define TYPE_53190_METHOD_511178_OFFSET UNITYSDK_OFFSET(0x162385D0)

namespace offsets {
struct Type_53190_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511176 = 0x16238C20u;
    static constexpr ::std::uintptr_t kRva_Method_511177 = 0x162389D0u;
    static constexpr ::std::uintptr_t kRva_Method_511178 = 0x162385D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53190_TypeDefinitionIndex = 53190u;
#pragma pack(push, 1)
class Type_53190 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511176 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511176 { static constexpr ::std::uintptr_t rva = 0x16238C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511176"; using Fn = Fn_Method_511176; };
    ::System::Void Method_511176(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53190_METHOD_511176_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53190_METHOD_511176_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511177 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511177 { static constexpr ::std::uintptr_t rva = 0x162389D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511177"; using Fn = Fn_Method_511177; };
    static ::System::Void Method_511177(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53190_METHOD_511177_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53190_METHOD_511177_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511178 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511178 { static constexpr ::std::uintptr_t rva = 0x162385D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511178"; using Fn = Fn_Method_511178; };
    static ::System::Int32 Method_511178(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53190_METHOD_511178_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53190_METHOD_511178_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53190) == 0x10, "Type_53190 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53520_METHOD_512166_OFFSET UNITYSDK_OFFSET(0x162BBB00)
#define TYPE_53520_METHOD_512167_OFFSET UNITYSDK_OFFSET(0x162BB8B0)
#define TYPE_53520_METHOD_512168_OFFSET UNITYSDK_OFFSET(0x162BB4B0)

namespace offsets {
struct Type_53520_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512166 = 0x162BBB00u;
    static constexpr ::std::uintptr_t kRva_Method_512167 = 0x162BB8B0u;
    static constexpr ::std::uintptr_t kRva_Method_512168 = 0x162BB4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53520_TypeDefinitionIndex = 53520u;
#pragma pack(push, 1)
class Type_53520 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512166 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512166 { static constexpr ::std::uintptr_t rva = 0x162BBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512166"; using Fn = Fn_Method_512166; };
    ::System::Void Method_512166(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53520_METHOD_512166_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53520_METHOD_512166_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512167 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512167 { static constexpr ::std::uintptr_t rva = 0x162BB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512167"; using Fn = Fn_Method_512167; };
    static ::System::Void Method_512167(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53520_METHOD_512167_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53520_METHOD_512167_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512168 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512168 { static constexpr ::std::uintptr_t rva = 0x162BB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512168"; using Fn = Fn_Method_512168; };
    static ::System::Int32 Method_512168(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53520_METHOD_512168_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53520_METHOD_512168_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53520) == 0x10, "Type_53520 size mismatch");
UNITYSDK_DIAG_POP

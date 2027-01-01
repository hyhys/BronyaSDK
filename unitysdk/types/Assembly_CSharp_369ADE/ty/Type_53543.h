#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53543_METHOD_512235_OFFSET UNITYSDK_OFFSET(0x162C4D60)
#define TYPE_53543_METHOD_512236_OFFSET UNITYSDK_OFFSET(0x162C4B10)
#define TYPE_53543_METHOD_512237_OFFSET UNITYSDK_OFFSET(0x162C4710)

namespace offsets {
struct Type_53543_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53543u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512235 = 0x162C4D60u;
    static constexpr ::std::uintptr_t kRva_Method_512236 = 0x162C4B10u;
    static constexpr ::std::uintptr_t kRva_Method_512237 = 0x162C4710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53543_TypeDefinitionIndex = 53543u;
#pragma pack(push, 1)
class Type_53543 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512235 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512235 { static constexpr ::std::uintptr_t rva = 0x162C4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512235"; using Fn = Fn_Method_512235; };
    ::System::Void Method_512235(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53543_METHOD_512235_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53543_METHOD_512235_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512236 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512236 { static constexpr ::std::uintptr_t rva = 0x162C4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512236"; using Fn = Fn_Method_512236; };
    static ::System::Void Method_512236(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53543_METHOD_512236_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53543_METHOD_512236_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512237 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512237 { static constexpr ::std::uintptr_t rva = 0x162C4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512237"; using Fn = Fn_Method_512237; };
    static ::System::Int32 Method_512237(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53543_METHOD_512237_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53543_METHOD_512237_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53543) == 0x10, "Type_53543 size mismatch");
UNITYSDK_DIAG_POP

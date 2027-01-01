#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53605_METHOD_512421_OFFSET UNITYSDK_OFFSET(0x16321550)
#define TYPE_53605_METHOD_512422_OFFSET UNITYSDK_OFFSET(0x16321320)
#define TYPE_53605_METHOD_512423_OFFSET UNITYSDK_OFFSET(0x16320F20)

namespace offsets {
struct Type_53605_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53605u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512421 = 0x16321550u;
    static constexpr ::std::uintptr_t kRva_Method_512422 = 0x16321320u;
    static constexpr ::std::uintptr_t kRva_Method_512423 = 0x16320F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53605_TypeDefinitionIndex = 53605u;
#pragma pack(push, 1)
class Type_53605 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512421 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512421 { static constexpr ::std::uintptr_t rva = 0x16321550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512421"; using Fn = Fn_Method_512421; };
    ::System::Void Method_512421(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53605_METHOD_512421_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53605_METHOD_512421_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512422 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512422 { static constexpr ::std::uintptr_t rva = 0x16321320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512422"; using Fn = Fn_Method_512422; };
    static ::System::Void Method_512422(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53605_METHOD_512422_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53605_METHOD_512422_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512423 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512423 { static constexpr ::std::uintptr_t rva = 0x16320F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512423"; using Fn = Fn_Method_512423; };
    static ::System::Int32 Method_512423(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53605_METHOD_512423_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53605_METHOD_512423_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53605) == 0x10, "Type_53605 size mismatch");
UNITYSDK_DIAG_POP

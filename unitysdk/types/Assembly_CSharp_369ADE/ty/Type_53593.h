#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53593_METHOD_512385_OFFSET UNITYSDK_OFFSET(0x1631C950)
#define TYPE_53593_METHOD_512386_OFFSET UNITYSDK_OFFSET(0x1631C700)
#define TYPE_53593_METHOD_512387_OFFSET UNITYSDK_OFFSET(0x1631C300)

namespace offsets {
struct Type_53593_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53593u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512385 = 0x1631C950u;
    static constexpr ::std::uintptr_t kRva_Method_512386 = 0x1631C700u;
    static constexpr ::std::uintptr_t kRva_Method_512387 = 0x1631C300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53593_TypeDefinitionIndex = 53593u;
#pragma pack(push, 1)
class Type_53593 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512385 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512385 { static constexpr ::std::uintptr_t rva = 0x1631C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512385"; using Fn = Fn_Method_512385; };
    ::System::Void Method_512385(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53593_METHOD_512385_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53593_METHOD_512385_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512386 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512386 { static constexpr ::std::uintptr_t rva = 0x1631C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512386"; using Fn = Fn_Method_512386; };
    static ::System::Void Method_512386(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53593_METHOD_512386_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53593_METHOD_512386_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512387 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512387 { static constexpr ::std::uintptr_t rva = 0x1631C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512387"; using Fn = Fn_Method_512387; };
    static ::System::Int32 Method_512387(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53593_METHOD_512387_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53593_METHOD_512387_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53593) == 0x10, "Type_53593 size mismatch");
UNITYSDK_DIAG_POP

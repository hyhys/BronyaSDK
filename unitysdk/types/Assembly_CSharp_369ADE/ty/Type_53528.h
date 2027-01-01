#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53528_METHOD_512190_OFFSET UNITYSDK_OFFSET(0x162BEE00)
#define TYPE_53528_METHOD_512191_OFFSET UNITYSDK_OFFSET(0x162BEBB0)
#define TYPE_53528_METHOD_512192_OFFSET UNITYSDK_OFFSET(0x162BE7B0)

namespace offsets {
struct Type_53528_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512190 = 0x162BEE00u;
    static constexpr ::std::uintptr_t kRva_Method_512191 = 0x162BEBB0u;
    static constexpr ::std::uintptr_t kRva_Method_512192 = 0x162BE7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53528_TypeDefinitionIndex = 53528u;
#pragma pack(push, 1)
class Type_53528 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512190 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512190 { static constexpr ::std::uintptr_t rva = 0x162BEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512190"; using Fn = Fn_Method_512190; };
    ::System::Void Method_512190(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53528_METHOD_512190_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53528_METHOD_512190_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512191 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512191 { static constexpr ::std::uintptr_t rva = 0x162BEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512191"; using Fn = Fn_Method_512191; };
    static ::System::Void Method_512191(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53528_METHOD_512191_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53528_METHOD_512191_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512192 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512192 { static constexpr ::std::uintptr_t rva = 0x162BE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512192"; using Fn = Fn_Method_512192; };
    static ::System::Int32 Method_512192(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53528_METHOD_512192_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53528_METHOD_512192_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53528) == 0x10, "Type_53528 size mismatch");
UNITYSDK_DIAG_POP

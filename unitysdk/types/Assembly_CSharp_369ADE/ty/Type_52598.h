#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52598_METHOD_422275_OFFSET UNITYSDK_OFFSET(0x17645F00)
#define TYPE_52598_METHOD_422276_OFFSET UNITYSDK_OFFSET(0x17645C70)
#define TYPE_52598_METHOD_422277_OFFSET UNITYSDK_OFFSET(0x17645840)

namespace offsets {
struct Type_52598_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52598u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422275 = 0x17645F00u;
    static constexpr ::std::uintptr_t kRva_Method_422276 = 0x17645C70u;
    static constexpr ::std::uintptr_t kRva_Method_422277 = 0x17645840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52598_TypeDefinitionIndex = 52598u;
#pragma pack(push, 1)
class Type_52598 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422275 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422275 { static constexpr ::std::uintptr_t rva = 0x17645F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422275"; using Fn = Fn_Method_422275; };
    ::System::Void Method_422275(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52598_METHOD_422275_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52598_METHOD_422275_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422276 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422276 { static constexpr ::std::uintptr_t rva = 0x17645C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422276"; using Fn = Fn_Method_422276; };
    static ::System::Void Method_422276(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52598_METHOD_422276_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52598_METHOD_422276_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422277 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422277 { static constexpr ::std::uintptr_t rva = 0x17645840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422277"; using Fn = Fn_Method_422277; };
    static ::System::Int32 Method_422277(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52598_METHOD_422277_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52598_METHOD_422277_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52598) == 0x10, "Type_52598 size mismatch");
UNITYSDK_DIAG_POP

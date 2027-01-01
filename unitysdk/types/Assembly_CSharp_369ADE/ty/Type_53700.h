#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53700_METHOD_512706_OFFSET UNITYSDK_OFFSET(0x16346F90)
#define TYPE_53700_METHOD_512707_OFFSET UNITYSDK_OFFSET(0x16346D60)
#define TYPE_53700_METHOD_512708_OFFSET UNITYSDK_OFFSET(0x16346960)

namespace offsets {
struct Type_53700_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53700u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512706 = 0x16346F90u;
    static constexpr ::std::uintptr_t kRva_Method_512707 = 0x16346D60u;
    static constexpr ::std::uintptr_t kRva_Method_512708 = 0x16346960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53700_TypeDefinitionIndex = 53700u;
#pragma pack(push, 1)
class Type_53700 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512706 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512706 { static constexpr ::std::uintptr_t rva = 0x16346F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512706"; using Fn = Fn_Method_512706; };
    ::System::Void Method_512706(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53700_METHOD_512706_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53700_METHOD_512706_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512707 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512707 { static constexpr ::std::uintptr_t rva = 0x16346D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512707"; using Fn = Fn_Method_512707; };
    static ::System::Void Method_512707(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53700_METHOD_512707_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53700_METHOD_512707_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512708 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512708 { static constexpr ::std::uintptr_t rva = 0x16346960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512708"; using Fn = Fn_Method_512708; };
    static ::System::Int32 Method_512708(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53700_METHOD_512708_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53700_METHOD_512708_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53700) == 0x10, "Type_53700 size mismatch");
UNITYSDK_DIAG_POP

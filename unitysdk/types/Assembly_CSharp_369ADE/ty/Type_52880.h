#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52880_METHOD_510198_OFFSET UNITYSDK_OFFSET(0x161AE620)
#define TYPE_52880_METHOD_510199_OFFSET UNITYSDK_OFFSET(0x161AE3D0)
#define TYPE_52880_METHOD_510200_OFFSET UNITYSDK_OFFSET(0x161ADFD0)

namespace offsets {
struct Type_52880_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510198 = 0x161AE620u;
    static constexpr ::std::uintptr_t kRva_Method_510199 = 0x161AE3D0u;
    static constexpr ::std::uintptr_t kRva_Method_510200 = 0x161ADFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52880_TypeDefinitionIndex = 52880u;
#pragma pack(push, 1)
class Type_52880 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510198 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510198 { static constexpr ::std::uintptr_t rva = 0x161AE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510198"; using Fn = Fn_Method_510198; };
    ::System::Void Method_510198(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52880_METHOD_510198_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52880_METHOD_510198_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510199 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510199 { static constexpr ::std::uintptr_t rva = 0x161AE3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510199"; using Fn = Fn_Method_510199; };
    static ::System::Void Method_510199(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52880_METHOD_510199_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52880_METHOD_510199_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510200 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510200 { static constexpr ::std::uintptr_t rva = 0x161ADFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510200"; using Fn = Fn_Method_510200; };
    static ::System::Int32 Method_510200(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52880_METHOD_510200_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52880_METHOD_510200_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52880) == 0x10, "Type_52880 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53509_METHOD_512133_OFFSET UNITYSDK_OFFSET(0x162B74E0)
#define TYPE_53509_METHOD_512134_OFFSET UNITYSDK_OFFSET(0x162B7290)
#define TYPE_53509_METHOD_512135_OFFSET UNITYSDK_OFFSET(0x162B6E90)

namespace offsets {
struct Type_53509_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53509u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512133 = 0x162B74E0u;
    static constexpr ::std::uintptr_t kRva_Method_512134 = 0x162B7290u;
    static constexpr ::std::uintptr_t kRva_Method_512135 = 0x162B6E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53509_TypeDefinitionIndex = 53509u;
#pragma pack(push, 1)
class Type_53509 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512133 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512133 { static constexpr ::std::uintptr_t rva = 0x162B74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512133"; using Fn = Fn_Method_512133; };
    ::System::Void Method_512133(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53509_METHOD_512133_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53509_METHOD_512133_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512134 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512134 { static constexpr ::std::uintptr_t rva = 0x162B7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512134"; using Fn = Fn_Method_512134; };
    static ::System::Void Method_512134(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53509_METHOD_512134_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53509_METHOD_512134_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512135 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512135 { static constexpr ::std::uintptr_t rva = 0x162B6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512135"; using Fn = Fn_Method_512135; };
    static ::System::Int32 Method_512135(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53509_METHOD_512135_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53509_METHOD_512135_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53509) == 0x10, "Type_53509 size mismatch");
UNITYSDK_DIAG_POP

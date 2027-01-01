#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53171_METHOD_511119_OFFSET UNITYSDK_OFFSET(0x16231380)
#define TYPE_53171_METHOD_511120_OFFSET UNITYSDK_OFFSET(0x16231130)
#define TYPE_53171_METHOD_511121_OFFSET UNITYSDK_OFFSET(0x16230D30)

namespace offsets {
struct Type_53171_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511119 = 0x16231380u;
    static constexpr ::std::uintptr_t kRva_Method_511120 = 0x16231130u;
    static constexpr ::std::uintptr_t kRva_Method_511121 = 0x16230D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53171_TypeDefinitionIndex = 53171u;
#pragma pack(push, 1)
class Type_53171 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511119 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511119 { static constexpr ::std::uintptr_t rva = 0x16231380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511119"; using Fn = Fn_Method_511119; };
    ::System::Void Method_511119(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53171_METHOD_511119_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53171_METHOD_511119_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511120 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511120 { static constexpr ::std::uintptr_t rva = 0x16231130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511120"; using Fn = Fn_Method_511120; };
    static ::System::Void Method_511120(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53171_METHOD_511120_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53171_METHOD_511120_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511121 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511121 { static constexpr ::std::uintptr_t rva = 0x16230D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511121"; using Fn = Fn_Method_511121; };
    static ::System::Int32 Method_511121(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53171_METHOD_511121_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53171_METHOD_511121_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53171) == 0x10, "Type_53171 size mismatch");
UNITYSDK_DIAG_POP

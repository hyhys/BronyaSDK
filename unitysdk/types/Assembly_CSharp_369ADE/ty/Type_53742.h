#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53742_METHOD_512832_OFFSET UNITYSDK_OFFSET(0x163579B0)
#define TYPE_53742_METHOD_512833_OFFSET UNITYSDK_OFFSET(0x16357760)
#define TYPE_53742_METHOD_512834_OFFSET UNITYSDK_OFFSET(0x16357360)

namespace offsets {
struct Type_53742_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53742u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512832 = 0x163579B0u;
    static constexpr ::std::uintptr_t kRva_Method_512833 = 0x16357760u;
    static constexpr ::std::uintptr_t kRva_Method_512834 = 0x16357360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53742_TypeDefinitionIndex = 53742u;
#pragma pack(push, 1)
class Type_53742 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512832 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512832 { static constexpr ::std::uintptr_t rva = 0x163579B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512832"; using Fn = Fn_Method_512832; };
    ::System::Void Method_512832(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53742_METHOD_512832_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53742_METHOD_512832_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512833 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512833 { static constexpr ::std::uintptr_t rva = 0x16357760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512833"; using Fn = Fn_Method_512833; };
    static ::System::Void Method_512833(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53742_METHOD_512833_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53742_METHOD_512833_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512834 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512834 { static constexpr ::std::uintptr_t rva = 0x16357360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512834"; using Fn = Fn_Method_512834; };
    static ::System::Int32 Method_512834(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53742_METHOD_512834_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53742_METHOD_512834_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53742) == 0x10, "Type_53742 size mismatch");
UNITYSDK_DIAG_POP

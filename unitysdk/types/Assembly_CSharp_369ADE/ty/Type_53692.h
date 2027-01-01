#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53692_METHOD_512682_OFFSET UNITYSDK_OFFSET(0x16343CD0)
#define TYPE_53692_METHOD_512683_OFFSET UNITYSDK_OFFSET(0x16343AA0)
#define TYPE_53692_METHOD_512684_OFFSET UNITYSDK_OFFSET(0x163436A0)

namespace offsets {
struct Type_53692_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53692u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512682 = 0x16343CD0u;
    static constexpr ::std::uintptr_t kRva_Method_512683 = 0x16343AA0u;
    static constexpr ::std::uintptr_t kRva_Method_512684 = 0x163436A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53692_TypeDefinitionIndex = 53692u;
#pragma pack(push, 1)
class Type_53692 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512682 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512682 { static constexpr ::std::uintptr_t rva = 0x16343CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512682"; using Fn = Fn_Method_512682; };
    ::System::Void Method_512682(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53692_METHOD_512682_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53692_METHOD_512682_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512683 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512683 { static constexpr ::std::uintptr_t rva = 0x16343AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512683"; using Fn = Fn_Method_512683; };
    static ::System::Void Method_512683(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53692_METHOD_512683_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53692_METHOD_512683_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512684 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512684 { static constexpr ::std::uintptr_t rva = 0x163436A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512684"; using Fn = Fn_Method_512684; };
    static ::System::Int32 Method_512684(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53692_METHOD_512684_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53692_METHOD_512684_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53692) == 0x10, "Type_53692 size mismatch");
UNITYSDK_DIAG_POP

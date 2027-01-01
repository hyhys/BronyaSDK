#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52777_METHOD_509889_OFFSET UNITYSDK_OFFSET(0x16185920)
#define TYPE_52777_METHOD_509890_OFFSET UNITYSDK_OFFSET(0x161856D0)
#define TYPE_52777_METHOD_509891_OFFSET UNITYSDK_OFFSET(0x161852D0)

namespace offsets {
struct Type_52777_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52777u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509889 = 0x16185920u;
    static constexpr ::std::uintptr_t kRva_Method_509890 = 0x161856D0u;
    static constexpr ::std::uintptr_t kRva_Method_509891 = 0x161852D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52777_TypeDefinitionIndex = 52777u;
#pragma pack(push, 1)
class Type_52777 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509889 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509889 { static constexpr ::std::uintptr_t rva = 0x16185920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509889"; using Fn = Fn_Method_509889; };
    ::System::Void Method_509889(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52777_METHOD_509889_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52777_METHOD_509889_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509890 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509890 { static constexpr ::std::uintptr_t rva = 0x161856D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509890"; using Fn = Fn_Method_509890; };
    static ::System::Void Method_509890(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52777_METHOD_509890_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52777_METHOD_509890_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509891 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509891 { static constexpr ::std::uintptr_t rva = 0x161852D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509891"; using Fn = Fn_Method_509891; };
    static ::System::Int32 Method_509891(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52777_METHOD_509891_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52777_METHOD_509891_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52777) == 0x10, "Type_52777 size mismatch");
UNITYSDK_DIAG_POP

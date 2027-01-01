#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53689_METHOD_512673_OFFSET UNITYSDK_OFFSET(0x163429F0)
#define TYPE_53689_METHOD_512674_OFFSET UNITYSDK_OFFSET(0x163427A0)
#define TYPE_53689_METHOD_512675_OFFSET UNITYSDK_OFFSET(0x163423A0)

namespace offsets {
struct Type_53689_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53689u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512673 = 0x163429F0u;
    static constexpr ::std::uintptr_t kRva_Method_512674 = 0x163427A0u;
    static constexpr ::std::uintptr_t kRva_Method_512675 = 0x163423A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53689_TypeDefinitionIndex = 53689u;
#pragma pack(push, 1)
class Type_53689 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512673 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512673 { static constexpr ::std::uintptr_t rva = 0x163429F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512673"; using Fn = Fn_Method_512673; };
    ::System::Void Method_512673(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53689_METHOD_512673_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53689_METHOD_512673_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512674 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512674 { static constexpr ::std::uintptr_t rva = 0x163427A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512674"; using Fn = Fn_Method_512674; };
    static ::System::Void Method_512674(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53689_METHOD_512674_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53689_METHOD_512674_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512675 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512675 { static constexpr ::std::uintptr_t rva = 0x163423A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512675"; using Fn = Fn_Method_512675; };
    static ::System::Int32 Method_512675(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53689_METHOD_512675_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53689_METHOD_512675_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53689) == 0x10, "Type_53689 size mismatch");
UNITYSDK_DIAG_POP

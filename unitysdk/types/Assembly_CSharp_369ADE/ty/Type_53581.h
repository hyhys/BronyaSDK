#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53581_METHOD_512349_OFFSET UNITYSDK_OFFSET(0x16317D30)
#define TYPE_53581_METHOD_512350_OFFSET UNITYSDK_OFFSET(0x16317AE0)
#define TYPE_53581_METHOD_512351_OFFSET UNITYSDK_OFFSET(0x163176E0)

namespace offsets {
struct Type_53581_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53581u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512349 = 0x16317D30u;
    static constexpr ::std::uintptr_t kRva_Method_512350 = 0x16317AE0u;
    static constexpr ::std::uintptr_t kRva_Method_512351 = 0x163176E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53581_TypeDefinitionIndex = 53581u;
#pragma pack(push, 1)
class Type_53581 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512349 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512349 { static constexpr ::std::uintptr_t rva = 0x16317D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512349"; using Fn = Fn_Method_512349; };
    ::System::Void Method_512349(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53581_METHOD_512349_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53581_METHOD_512349_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512350 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512350 { static constexpr ::std::uintptr_t rva = 0x16317AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512350"; using Fn = Fn_Method_512350; };
    static ::System::Void Method_512350(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53581_METHOD_512350_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53581_METHOD_512350_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512351 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512351 { static constexpr ::std::uintptr_t rva = 0x163176E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512351"; using Fn = Fn_Method_512351; };
    static ::System::Int32 Method_512351(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53581_METHOD_512351_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53581_METHOD_512351_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53581) == 0x10, "Type_53581 size mismatch");
UNITYSDK_DIAG_POP

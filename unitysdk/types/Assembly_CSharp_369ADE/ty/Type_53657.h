#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53657_METHOD_512577_OFFSET UNITYSDK_OFFSET(0x16335F50)
#define TYPE_53657_METHOD_512578_OFFSET UNITYSDK_OFFSET(0x16335D00)
#define TYPE_53657_METHOD_512579_OFFSET UNITYSDK_OFFSET(0x16335900)

namespace offsets {
struct Type_53657_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53657u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512577 = 0x16335F50u;
    static constexpr ::std::uintptr_t kRva_Method_512578 = 0x16335D00u;
    static constexpr ::std::uintptr_t kRva_Method_512579 = 0x16335900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53657_TypeDefinitionIndex = 53657u;
#pragma pack(push, 1)
class Type_53657 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512577 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512577 { static constexpr ::std::uintptr_t rva = 0x16335F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512577"; using Fn = Fn_Method_512577; };
    ::System::Void Method_512577(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53657_METHOD_512577_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53657_METHOD_512577_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512578 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512578 { static constexpr ::std::uintptr_t rva = 0x16335D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512578"; using Fn = Fn_Method_512578; };
    static ::System::Void Method_512578(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53657_METHOD_512578_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53657_METHOD_512578_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512579 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512579 { static constexpr ::std::uintptr_t rva = 0x16335900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512579"; using Fn = Fn_Method_512579; };
    static ::System::Int32 Method_512579(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53657_METHOD_512579_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53657_METHOD_512579_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53657) == 0x10, "Type_53657 size mismatch");
UNITYSDK_DIAG_POP

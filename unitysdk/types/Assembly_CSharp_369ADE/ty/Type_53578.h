#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53578_METHOD_512340_OFFSET UNITYSDK_OFFSET(0x16316A30)
#define TYPE_53578_METHOD_512341_OFFSET UNITYSDK_OFFSET(0x163167E0)
#define TYPE_53578_METHOD_512342_OFFSET UNITYSDK_OFFSET(0x163163E0)

namespace offsets {
struct Type_53578_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512340 = 0x16316A30u;
    static constexpr ::std::uintptr_t kRva_Method_512341 = 0x163167E0u;
    static constexpr ::std::uintptr_t kRva_Method_512342 = 0x163163E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53578_TypeDefinitionIndex = 53578u;
#pragma pack(push, 1)
class Type_53578 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512340 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512340 { static constexpr ::std::uintptr_t rva = 0x16316A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512340"; using Fn = Fn_Method_512340; };
    ::System::Void Method_512340(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53578_METHOD_512340_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53578_METHOD_512340_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512341 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512341 { static constexpr ::std::uintptr_t rva = 0x163167E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512341"; using Fn = Fn_Method_512341; };
    static ::System::Void Method_512341(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53578_METHOD_512341_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53578_METHOD_512341_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512342 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512342 { static constexpr ::std::uintptr_t rva = 0x163163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512342"; using Fn = Fn_Method_512342; };
    static ::System::Int32 Method_512342(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53578_METHOD_512342_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53578_METHOD_512342_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53578) == 0x10, "Type_53578 size mismatch");
UNITYSDK_DIAG_POP

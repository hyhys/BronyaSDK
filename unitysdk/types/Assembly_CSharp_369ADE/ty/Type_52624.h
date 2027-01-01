#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52624_METHOD_422353_OFFSET UNITYSDK_OFFSET(0x17632370)
#define TYPE_52624_METHOD_422354_OFFSET UNITYSDK_OFFSET(0x176320E0)
#define TYPE_52624_METHOD_422355_OFFSET UNITYSDK_OFFSET(0x17631CB0)

namespace offsets {
struct Type_52624_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52624u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422353 = 0x17632370u;
    static constexpr ::std::uintptr_t kRva_Method_422354 = 0x176320E0u;
    static constexpr ::std::uintptr_t kRva_Method_422355 = 0x17631CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52624_TypeDefinitionIndex = 52624u;
#pragma pack(push, 1)
class Type_52624 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422353 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422353 { static constexpr ::std::uintptr_t rva = 0x17632370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422353"; using Fn = Fn_Method_422353; };
    ::System::Void Method_422353(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52624_METHOD_422353_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52624_METHOD_422353_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422354 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422354 { static constexpr ::std::uintptr_t rva = 0x176320E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422354"; using Fn = Fn_Method_422354; };
    static ::System::Void Method_422354(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52624_METHOD_422354_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52624_METHOD_422354_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422355 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422355 { static constexpr ::std::uintptr_t rva = 0x17631CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422355"; using Fn = Fn_Method_422355; };
    static ::System::Int32 Method_422355(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52624_METHOD_422355_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52624_METHOD_422355_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52624) == 0x10, "Type_52624 size mismatch");
UNITYSDK_DIAG_POP

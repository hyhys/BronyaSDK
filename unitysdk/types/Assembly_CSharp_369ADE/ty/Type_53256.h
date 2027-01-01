#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53256_METHOD_511374_OFFSET UNITYSDK_OFFSET(0x16252E50)
#define TYPE_53256_METHOD_511375_OFFSET UNITYSDK_OFFSET(0x16252C00)
#define TYPE_53256_METHOD_511376_OFFSET UNITYSDK_OFFSET(0x16252800)

namespace offsets {
struct Type_53256_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53256u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511374 = 0x16252E50u;
    static constexpr ::std::uintptr_t kRva_Method_511375 = 0x16252C00u;
    static constexpr ::std::uintptr_t kRva_Method_511376 = 0x16252800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53256_TypeDefinitionIndex = 53256u;
#pragma pack(push, 1)
class Type_53256 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511374 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511374 { static constexpr ::std::uintptr_t rva = 0x16252E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511374"; using Fn = Fn_Method_511374; };
    ::System::Void Method_511374(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53256_METHOD_511374_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53256_METHOD_511374_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511375 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511375 { static constexpr ::std::uintptr_t rva = 0x16252C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511375"; using Fn = Fn_Method_511375; };
    static ::System::Void Method_511375(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53256_METHOD_511375_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53256_METHOD_511375_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511376 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511376 { static constexpr ::std::uintptr_t rva = 0x16252800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511376"; using Fn = Fn_Method_511376; };
    static ::System::Int32 Method_511376(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53256_METHOD_511376_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53256_METHOD_511376_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53256) == 0x10, "Type_53256 size mismatch");
UNITYSDK_DIAG_POP

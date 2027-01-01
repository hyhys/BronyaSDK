#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53561_METHOD_512289_OFFSET UNITYSDK_OFFSET(0x1630FE50)
#define TYPE_53561_METHOD_512290_OFFSET UNITYSDK_OFFSET(0x1630FC20)
#define TYPE_53561_METHOD_512291_OFFSET UNITYSDK_OFFSET(0x1630F820)

namespace offsets {
struct Type_53561_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53561u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512289 = 0x1630FE50u;
    static constexpr ::std::uintptr_t kRva_Method_512290 = 0x1630FC20u;
    static constexpr ::std::uintptr_t kRva_Method_512291 = 0x1630F820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53561_TypeDefinitionIndex = 53561u;
#pragma pack(push, 1)
class Type_53561 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512289 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512289 { static constexpr ::std::uintptr_t rva = 0x1630FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512289"; using Fn = Fn_Method_512289; };
    ::System::Void Method_512289(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53561_METHOD_512289_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53561_METHOD_512289_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512290 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512290 { static constexpr ::std::uintptr_t rva = 0x1630FC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512290"; using Fn = Fn_Method_512290; };
    static ::System::Void Method_512290(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53561_METHOD_512290_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53561_METHOD_512290_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512291 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512291 { static constexpr ::std::uintptr_t rva = 0x1630F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512291"; using Fn = Fn_Method_512291; };
    static ::System::Int32 Method_512291(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53561_METHOD_512291_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53561_METHOD_512291_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53561) == 0x10, "Type_53561 size mismatch");
UNITYSDK_DIAG_POP

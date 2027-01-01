#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52993_METHOD_510582_OFFSET UNITYSDK_OFFSET(0x161EA140)
#define TYPE_52993_METHOD_510583_OFFSET UNITYSDK_OFFSET(0x161E9EF0)
#define TYPE_52993_METHOD_510584_OFFSET UNITYSDK_OFFSET(0x161E9AF0)

namespace offsets {
struct Type_52993_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52993u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510582 = 0x161EA140u;
    static constexpr ::std::uintptr_t kRva_Method_510583 = 0x161E9EF0u;
    static constexpr ::std::uintptr_t kRva_Method_510584 = 0x161E9AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52993_TypeDefinitionIndex = 52993u;
#pragma pack(push, 1)
class Type_52993 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510582 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510582 { static constexpr ::std::uintptr_t rva = 0x161EA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510582"; using Fn = Fn_Method_510582; };
    ::System::Void Method_510582(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52993_METHOD_510582_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52993_METHOD_510582_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510583 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510583 { static constexpr ::std::uintptr_t rva = 0x161E9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510583"; using Fn = Fn_Method_510583; };
    static ::System::Void Method_510583(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52993_METHOD_510583_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52993_METHOD_510583_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510584 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510584 { static constexpr ::std::uintptr_t rva = 0x161E9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510584"; using Fn = Fn_Method_510584; };
    static ::System::Int32 Method_510584(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52993_METHOD_510584_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52993_METHOD_510584_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52993) == 0x10, "Type_52993 size mismatch");
UNITYSDK_DIAG_POP

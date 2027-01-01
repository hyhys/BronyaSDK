#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52983_METHOD_510552_OFFSET UNITYSDK_OFFSET(0x161E61A0)
#define TYPE_52983_METHOD_510553_OFFSET UNITYSDK_OFFSET(0x161E5F50)
#define TYPE_52983_METHOD_510554_OFFSET UNITYSDK_OFFSET(0x161E5B50)

namespace offsets {
struct Type_52983_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510552 = 0x161E61A0u;
    static constexpr ::std::uintptr_t kRva_Method_510553 = 0x161E5F50u;
    static constexpr ::std::uintptr_t kRva_Method_510554 = 0x161E5B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52983_TypeDefinitionIndex = 52983u;
#pragma pack(push, 1)
class Type_52983 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510552 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510552 { static constexpr ::std::uintptr_t rva = 0x161E61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510552"; using Fn = Fn_Method_510552; };
    ::System::Void Method_510552(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52983_METHOD_510552_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52983_METHOD_510552_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510553 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510553 { static constexpr ::std::uintptr_t rva = 0x161E5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510553"; using Fn = Fn_Method_510553; };
    static ::System::Void Method_510553(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52983_METHOD_510553_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52983_METHOD_510553_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510554 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510554 { static constexpr ::std::uintptr_t rva = 0x161E5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510554"; using Fn = Fn_Method_510554; };
    static ::System::Int32 Method_510554(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52983_METHOD_510554_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52983_METHOD_510554_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52983) == 0x10, "Type_52983 size mismatch");
UNITYSDK_DIAG_POP

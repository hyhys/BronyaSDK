#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52522_METHOD_422047_OFFSET UNITYSDK_OFFSET(0x10376B70)
#define TYPE_52522_METHOD_422048_OFFSET UNITYSDK_OFFSET(0x103768E0)
#define TYPE_52522_METHOD_422049_OFFSET UNITYSDK_OFFSET(0x103764B0)

namespace offsets {
struct Type_52522_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52522u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422047 = 0x10376B70u;
    static constexpr ::std::uintptr_t kRva_Method_422048 = 0x103768E0u;
    static constexpr ::std::uintptr_t kRva_Method_422049 = 0x103764B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52522_TypeDefinitionIndex = 52522u;
#pragma pack(push, 1)
class Type_52522 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422047 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422047 { static constexpr ::std::uintptr_t rva = 0x10376B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422047"; using Fn = Fn_Method_422047; };
    ::System::Void Method_422047(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52522_METHOD_422047_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52522_METHOD_422047_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422048 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422048 { static constexpr ::std::uintptr_t rva = 0x103768E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422048"; using Fn = Fn_Method_422048; };
    static ::System::Void Method_422048(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52522_METHOD_422048_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52522_METHOD_422048_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422049 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422049 { static constexpr ::std::uintptr_t rva = 0x103764B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422049"; using Fn = Fn_Method_422049; };
    static ::System::Int32 Method_422049(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52522_METHOD_422049_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52522_METHOD_422049_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52522) == 0x10, "Type_52522 size mismatch");
UNITYSDK_DIAG_POP

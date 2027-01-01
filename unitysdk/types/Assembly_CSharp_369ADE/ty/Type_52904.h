#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52904_METHOD_510270_OFFSET UNITYSDK_OFFSET(0x161B7F00)
#define TYPE_52904_METHOD_510271_OFFSET UNITYSDK_OFFSET(0x161B7CB0)
#define TYPE_52904_METHOD_510272_OFFSET UNITYSDK_OFFSET(0x161B78B0)

namespace offsets {
struct Type_52904_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52904u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510270 = 0x161B7F00u;
    static constexpr ::std::uintptr_t kRva_Method_510271 = 0x161B7CB0u;
    static constexpr ::std::uintptr_t kRva_Method_510272 = 0x161B78B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52904_TypeDefinitionIndex = 52904u;
#pragma pack(push, 1)
class Type_52904 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510270 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510270 { static constexpr ::std::uintptr_t rva = 0x161B7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510270"; using Fn = Fn_Method_510270; };
    ::System::Void Method_510270(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52904_METHOD_510270_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52904_METHOD_510270_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510271 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510271 { static constexpr ::std::uintptr_t rva = 0x161B7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510271"; using Fn = Fn_Method_510271; };
    static ::System::Void Method_510271(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52904_METHOD_510271_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52904_METHOD_510271_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510272 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510272 { static constexpr ::std::uintptr_t rva = 0x161B78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510272"; using Fn = Fn_Method_510272; };
    static ::System::Int32 Method_510272(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52904_METHOD_510272_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52904_METHOD_510272_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52904) == 0x10, "Type_52904 size mismatch");
UNITYSDK_DIAG_POP

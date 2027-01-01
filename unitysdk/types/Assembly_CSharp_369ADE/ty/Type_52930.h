#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52930_METHOD_510348_OFFSET UNITYSDK_OFFSET(0x161C2480)
#define TYPE_52930_METHOD_510349_OFFSET UNITYSDK_OFFSET(0x161C2230)
#define TYPE_52930_METHOD_510350_OFFSET UNITYSDK_OFFSET(0x161C1E30)

namespace offsets {
struct Type_52930_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510348 = 0x161C2480u;
    static constexpr ::std::uintptr_t kRva_Method_510349 = 0x161C2230u;
    static constexpr ::std::uintptr_t kRva_Method_510350 = 0x161C1E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52930_TypeDefinitionIndex = 52930u;
#pragma pack(push, 1)
class Type_52930 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510348 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510348 { static constexpr ::std::uintptr_t rva = 0x161C2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510348"; using Fn = Fn_Method_510348; };
    ::System::Void Method_510348(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52930_METHOD_510348_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52930_METHOD_510348_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510349 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510349 { static constexpr ::std::uintptr_t rva = 0x161C2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510349"; using Fn = Fn_Method_510349; };
    static ::System::Void Method_510349(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52930_METHOD_510349_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52930_METHOD_510349_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510350 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510350 { static constexpr ::std::uintptr_t rva = 0x161C1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510350"; using Fn = Fn_Method_510350; };
    static ::System::Int32 Method_510350(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52930_METHOD_510350_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52930_METHOD_510350_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52930) == 0x10, "Type_52930 size mismatch");
UNITYSDK_DIAG_POP

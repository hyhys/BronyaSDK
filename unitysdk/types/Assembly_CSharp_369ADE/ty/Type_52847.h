#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52847_METHOD_510099_OFFSET UNITYSDK_OFFSET(0x161A1480)
#define TYPE_52847_METHOD_510100_OFFSET UNITYSDK_OFFSET(0x161A1230)
#define TYPE_52847_METHOD_510101_OFFSET UNITYSDK_OFFSET(0x161A0E30)

namespace offsets {
struct Type_52847_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52847u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510099 = 0x161A1480u;
    static constexpr ::std::uintptr_t kRva_Method_510100 = 0x161A1230u;
    static constexpr ::std::uintptr_t kRva_Method_510101 = 0x161A0E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52847_TypeDefinitionIndex = 52847u;
#pragma pack(push, 1)
class Type_52847 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510099 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510099 { static constexpr ::std::uintptr_t rva = 0x161A1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510099"; using Fn = Fn_Method_510099; };
    ::System::Void Method_510099(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52847_METHOD_510099_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52847_METHOD_510099_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510100 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510100 { static constexpr ::std::uintptr_t rva = 0x161A1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510100"; using Fn = Fn_Method_510100; };
    static ::System::Void Method_510100(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52847_METHOD_510100_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52847_METHOD_510100_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510101 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510101 { static constexpr ::std::uintptr_t rva = 0x161A0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510101"; using Fn = Fn_Method_510101; };
    static ::System::Int32 Method_510101(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52847_METHOD_510101_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52847_METHOD_510101_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52847) == 0x10, "Type_52847 size mismatch");
UNITYSDK_DIAG_POP

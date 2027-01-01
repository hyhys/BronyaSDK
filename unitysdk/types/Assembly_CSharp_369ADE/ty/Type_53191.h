#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53191_METHOD_511179_OFFSET UNITYSDK_OFFSET(0x16239280)
#define TYPE_53191_METHOD_511180_OFFSET UNITYSDK_OFFSET(0x16239030)
#define TYPE_53191_METHOD_511181_OFFSET UNITYSDK_OFFSET(0x16238C30)

namespace offsets {
struct Type_53191_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53191u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511179 = 0x16239280u;
    static constexpr ::std::uintptr_t kRva_Method_511180 = 0x16239030u;
    static constexpr ::std::uintptr_t kRva_Method_511181 = 0x16238C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53191_TypeDefinitionIndex = 53191u;
#pragma pack(push, 1)
class Type_53191 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511179 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511179 { static constexpr ::std::uintptr_t rva = 0x16239280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511179"; using Fn = Fn_Method_511179; };
    ::System::Void Method_511179(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53191_METHOD_511179_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53191_METHOD_511179_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511180 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511180 { static constexpr ::std::uintptr_t rva = 0x16239030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511180"; using Fn = Fn_Method_511180; };
    static ::System::Void Method_511180(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53191_METHOD_511180_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53191_METHOD_511180_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511181 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511181 { static constexpr ::std::uintptr_t rva = 0x16238C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511181"; using Fn = Fn_Method_511181; };
    static ::System::Int32 Method_511181(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53191_METHOD_511181_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53191_METHOD_511181_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53191) == 0x10, "Type_53191 size mismatch");
UNITYSDK_DIAG_POP

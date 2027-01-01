#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53200_METHOD_511206_OFFSET UNITYSDK_OFFSET(0x1623CBE0)
#define TYPE_53200_METHOD_511207_OFFSET UNITYSDK_OFFSET(0x1623C990)
#define TYPE_53200_METHOD_511208_OFFSET UNITYSDK_OFFSET(0x1623C590)

namespace offsets {
struct Type_53200_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53200u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511206 = 0x1623CBE0u;
    static constexpr ::std::uintptr_t kRva_Method_511207 = 0x1623C990u;
    static constexpr ::std::uintptr_t kRva_Method_511208 = 0x1623C590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53200_TypeDefinitionIndex = 53200u;
#pragma pack(push, 1)
class Type_53200 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511206 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511206 { static constexpr ::std::uintptr_t rva = 0x1623CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511206"; using Fn = Fn_Method_511206; };
    ::System::Void Method_511206(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53200_METHOD_511206_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53200_METHOD_511206_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511207 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511207 { static constexpr ::std::uintptr_t rva = 0x1623C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511207"; using Fn = Fn_Method_511207; };
    static ::System::Void Method_511207(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53200_METHOD_511207_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53200_METHOD_511207_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511208 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511208 { static constexpr ::std::uintptr_t rva = 0x1623C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511208"; using Fn = Fn_Method_511208; };
    static ::System::Int32 Method_511208(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53200_METHOD_511208_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53200_METHOD_511208_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53200) == 0x10, "Type_53200 size mismatch");
UNITYSDK_DIAG_POP

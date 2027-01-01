#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52548_METHOD_422125_OFFSET UNITYSDK_OFFSET(0xC6DE5B0)
#define TYPE_52548_METHOD_422126_OFFSET UNITYSDK_OFFSET(0xC6DE320)
#define TYPE_52548_METHOD_422127_OFFSET UNITYSDK_OFFSET(0xC6DDEF0)

namespace offsets {
struct Type_52548_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52548u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422125 = 0xC6DE5B0u;
    static constexpr ::std::uintptr_t kRva_Method_422126 = 0xC6DE320u;
    static constexpr ::std::uintptr_t kRva_Method_422127 = 0xC6DDEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52548_TypeDefinitionIndex = 52548u;
#pragma pack(push, 1)
class Type_52548 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422125 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422125 { static constexpr ::std::uintptr_t rva = 0xC6DE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422125"; using Fn = Fn_Method_422125; };
    ::System::Void Method_422125(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52548_METHOD_422125_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52548_METHOD_422125_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422126 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422126 { static constexpr ::std::uintptr_t rva = 0xC6DE320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422126"; using Fn = Fn_Method_422126; };
    static ::System::Void Method_422126(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52548_METHOD_422126_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52548_METHOD_422126_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422127 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422127 { static constexpr ::std::uintptr_t rva = 0xC6DDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422127"; using Fn = Fn_Method_422127; };
    static ::System::Int32 Method_422127(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52548_METHOD_422127_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52548_METHOD_422127_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52548) == 0x10, "Type_52548 size mismatch");
UNITYSDK_DIAG_POP

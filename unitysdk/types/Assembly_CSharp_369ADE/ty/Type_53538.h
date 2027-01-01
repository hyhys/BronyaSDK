#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53538_METHOD_512220_OFFSET UNITYSDK_OFFSET(0x162C2DA0)
#define TYPE_53538_METHOD_512221_OFFSET UNITYSDK_OFFSET(0x162C2B50)
#define TYPE_53538_METHOD_512222_OFFSET UNITYSDK_OFFSET(0x162C2750)

namespace offsets {
struct Type_53538_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53538u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512220 = 0x162C2DA0u;
    static constexpr ::std::uintptr_t kRva_Method_512221 = 0x162C2B50u;
    static constexpr ::std::uintptr_t kRva_Method_512222 = 0x162C2750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53538_TypeDefinitionIndex = 53538u;
#pragma pack(push, 1)
class Type_53538 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512220 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512220 { static constexpr ::std::uintptr_t rva = 0x162C2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512220"; using Fn = Fn_Method_512220; };
    ::System::Void Method_512220(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53538_METHOD_512220_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53538_METHOD_512220_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512221 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512221 { static constexpr ::std::uintptr_t rva = 0x162C2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512221"; using Fn = Fn_Method_512221; };
    static ::System::Void Method_512221(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53538_METHOD_512221_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53538_METHOD_512221_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512222 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512222 { static constexpr ::std::uintptr_t rva = 0x162C2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512222"; using Fn = Fn_Method_512222; };
    static ::System::Int32 Method_512222(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53538_METHOD_512222_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53538_METHOD_512222_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53538) == 0x10, "Type_53538 size mismatch");
UNITYSDK_DIAG_POP

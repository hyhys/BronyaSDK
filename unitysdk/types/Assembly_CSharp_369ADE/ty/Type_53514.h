#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53514_METHOD_512148_OFFSET UNITYSDK_OFFSET(0x162B94C0)
#define TYPE_53514_METHOD_512149_OFFSET UNITYSDK_OFFSET(0x162B9270)
#define TYPE_53514_METHOD_512150_OFFSET UNITYSDK_OFFSET(0x162B8E70)

namespace offsets {
struct Type_53514_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53514u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512148 = 0x162B94C0u;
    static constexpr ::std::uintptr_t kRva_Method_512149 = 0x162B9270u;
    static constexpr ::std::uintptr_t kRva_Method_512150 = 0x162B8E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53514_TypeDefinitionIndex = 53514u;
#pragma pack(push, 1)
class Type_53514 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512148 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512148 { static constexpr ::std::uintptr_t rva = 0x162B94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512148"; using Fn = Fn_Method_512148; };
    ::System::Void Method_512148(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53514_METHOD_512148_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53514_METHOD_512148_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512149 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512149 { static constexpr ::std::uintptr_t rva = 0x162B9270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512149"; using Fn = Fn_Method_512149; };
    static ::System::Void Method_512149(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53514_METHOD_512149_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53514_METHOD_512149_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512150 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512150 { static constexpr ::std::uintptr_t rva = 0x162B8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512150"; using Fn = Fn_Method_512150; };
    static ::System::Int32 Method_512150(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53514_METHOD_512150_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53514_METHOD_512150_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53514) == 0x10, "Type_53514 size mismatch");
UNITYSDK_DIAG_POP

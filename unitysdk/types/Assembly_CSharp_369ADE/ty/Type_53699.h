#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53699_METHOD_512703_OFFSET UNITYSDK_OFFSET(0x16346950)
#define TYPE_53699_METHOD_512704_OFFSET UNITYSDK_OFFSET(0x16346700)
#define TYPE_53699_METHOD_512705_OFFSET UNITYSDK_OFFSET(0x16346300)

namespace offsets {
struct Type_53699_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53699u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512703 = 0x16346950u;
    static constexpr ::std::uintptr_t kRva_Method_512704 = 0x16346700u;
    static constexpr ::std::uintptr_t kRva_Method_512705 = 0x16346300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53699_TypeDefinitionIndex = 53699u;
#pragma pack(push, 1)
class Type_53699 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512703 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512703 { static constexpr ::std::uintptr_t rva = 0x16346950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512703"; using Fn = Fn_Method_512703; };
    ::System::Void Method_512703(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53699_METHOD_512703_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53699_METHOD_512703_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512704 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512704 { static constexpr ::std::uintptr_t rva = 0x16346700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512704"; using Fn = Fn_Method_512704; };
    static ::System::Void Method_512704(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53699_METHOD_512704_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53699_METHOD_512704_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512705 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512705 { static constexpr ::std::uintptr_t rva = 0x16346300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512705"; using Fn = Fn_Method_512705; };
    static ::System::Int32 Method_512705(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53699_METHOD_512705_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53699_METHOD_512705_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53699) == 0x10, "Type_53699 size mismatch");
UNITYSDK_DIAG_POP

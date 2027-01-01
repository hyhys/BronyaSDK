#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52489_METHOD_421948_OFFSET UNITYSDK_OFFSET(0xFE19830)
#define TYPE_52489_METHOD_421949_OFFSET UNITYSDK_OFFSET(0xFE195A0)
#define TYPE_52489_METHOD_421950_OFFSET UNITYSDK_OFFSET(0xFE19170)

namespace offsets {
struct Type_52489_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52489u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421948 = 0xFE19830u;
    static constexpr ::std::uintptr_t kRva_Method_421949 = 0xFE195A0u;
    static constexpr ::std::uintptr_t kRva_Method_421950 = 0xFE19170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52489_TypeDefinitionIndex = 52489u;
#pragma pack(push, 1)
class Type_52489 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421948 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421948 { static constexpr ::std::uintptr_t rva = 0xFE19830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421948"; using Fn = Fn_Method_421948; };
    ::System::Void Method_421948(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52489_METHOD_421948_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52489_METHOD_421948_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421949 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421949 { static constexpr ::std::uintptr_t rva = 0xFE195A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421949"; using Fn = Fn_Method_421949; };
    static ::System::Void Method_421949(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52489_METHOD_421949_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52489_METHOD_421949_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421950 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421950 { static constexpr ::std::uintptr_t rva = 0xFE19170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421950"; using Fn = Fn_Method_421950; };
    static ::System::Int32 Method_421950(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52489_METHOD_421950_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52489_METHOD_421950_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52489) == 0x10, "Type_52489 size mismatch");
UNITYSDK_DIAG_POP

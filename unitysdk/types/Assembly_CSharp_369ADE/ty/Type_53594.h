#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53594_METHOD_512388_OFFSET UNITYSDK_OFFSET(0x1631CFB0)
#define TYPE_53594_METHOD_512389_OFFSET UNITYSDK_OFFSET(0x1631CD60)
#define TYPE_53594_METHOD_512390_OFFSET UNITYSDK_OFFSET(0x1631C960)

namespace offsets {
struct Type_53594_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512388 = 0x1631CFB0u;
    static constexpr ::std::uintptr_t kRva_Method_512389 = 0x1631CD60u;
    static constexpr ::std::uintptr_t kRva_Method_512390 = 0x1631C960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53594_TypeDefinitionIndex = 53594u;
#pragma pack(push, 1)
class Type_53594 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512388 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512388 { static constexpr ::std::uintptr_t rva = 0x1631CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512388"; using Fn = Fn_Method_512388; };
    ::System::Void Method_512388(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53594_METHOD_512388_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53594_METHOD_512388_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512389 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512389 { static constexpr ::std::uintptr_t rva = 0x1631CD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512389"; using Fn = Fn_Method_512389; };
    static ::System::Void Method_512389(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53594_METHOD_512389_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53594_METHOD_512389_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512390 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512390 { static constexpr ::std::uintptr_t rva = 0x1631C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512390"; using Fn = Fn_Method_512390; };
    static ::System::Int32 Method_512390(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53594_METHOD_512390_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53594_METHOD_512390_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53594) == 0x10, "Type_53594 size mismatch");
UNITYSDK_DIAG_POP

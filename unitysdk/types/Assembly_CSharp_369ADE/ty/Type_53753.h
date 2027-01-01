#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53753_METHOD_512865_OFFSET UNITYSDK_OFFSET(0x1635BF50)
#define TYPE_53753_METHOD_512866_OFFSET UNITYSDK_OFFSET(0x1635BD00)
#define TYPE_53753_METHOD_512867_OFFSET UNITYSDK_OFFSET(0x1635B900)

namespace offsets {
struct Type_53753_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53753u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512865 = 0x1635BF50u;
    static constexpr ::std::uintptr_t kRva_Method_512866 = 0x1635BD00u;
    static constexpr ::std::uintptr_t kRva_Method_512867 = 0x1635B900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53753_TypeDefinitionIndex = 53753u;
#pragma pack(push, 1)
class Type_53753 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512865 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512865 { static constexpr ::std::uintptr_t rva = 0x1635BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512865"; using Fn = Fn_Method_512865; };
    ::System::Void Method_512865(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53753_METHOD_512865_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53753_METHOD_512865_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512866 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512866 { static constexpr ::std::uintptr_t rva = 0x1635BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512866"; using Fn = Fn_Method_512866; };
    static ::System::Void Method_512866(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53753_METHOD_512866_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53753_METHOD_512866_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512867 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512867 { static constexpr ::std::uintptr_t rva = 0x1635B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512867"; using Fn = Fn_Method_512867; };
    static ::System::Int32 Method_512867(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53753_METHOD_512867_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53753_METHOD_512867_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53753) == 0x10, "Type_53753 size mismatch");
UNITYSDK_DIAG_POP

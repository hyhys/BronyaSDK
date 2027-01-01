#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52574_METHOD_422203_OFFSET UNITYSDK_OFFSET(0x179D6D60)
#define TYPE_52574_METHOD_422204_OFFSET UNITYSDK_OFFSET(0x179D6AD0)
#define TYPE_52574_METHOD_422205_OFFSET UNITYSDK_OFFSET(0x179D66A0)

namespace offsets {
struct Type_52574_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422203 = 0x179D6D60u;
    static constexpr ::std::uintptr_t kRva_Method_422204 = 0x179D6AD0u;
    static constexpr ::std::uintptr_t kRva_Method_422205 = 0x179D66A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52574_TypeDefinitionIndex = 52574u;
#pragma pack(push, 1)
class Type_52574 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422203 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422203 { static constexpr ::std::uintptr_t rva = 0x179D6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422203"; using Fn = Fn_Method_422203; };
    ::System::Void Method_422203(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52574_METHOD_422203_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52574_METHOD_422203_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422204 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422204 { static constexpr ::std::uintptr_t rva = 0x179D6AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422204"; using Fn = Fn_Method_422204; };
    static ::System::Void Method_422204(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52574_METHOD_422204_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52574_METHOD_422204_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422205 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422205 { static constexpr ::std::uintptr_t rva = 0x179D66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422205"; using Fn = Fn_Method_422205; };
    static ::System::Int32 Method_422205(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52574_METHOD_422205_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52574_METHOD_422205_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52574) == 0x10, "Type_52574 size mismatch");
UNITYSDK_DIAG_POP

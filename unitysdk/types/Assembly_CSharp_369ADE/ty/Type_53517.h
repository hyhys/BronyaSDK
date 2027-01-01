#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53517_METHOD_512157_OFFSET UNITYSDK_OFFSET(0x162BA7E0)
#define TYPE_53517_METHOD_512158_OFFSET UNITYSDK_OFFSET(0x162BA590)
#define TYPE_53517_METHOD_512159_OFFSET UNITYSDK_OFFSET(0x162BA190)

namespace offsets {
struct Type_53517_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53517u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512157 = 0x162BA7E0u;
    static constexpr ::std::uintptr_t kRva_Method_512158 = 0x162BA590u;
    static constexpr ::std::uintptr_t kRva_Method_512159 = 0x162BA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53517_TypeDefinitionIndex = 53517u;
#pragma pack(push, 1)
class Type_53517 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512157 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512157 { static constexpr ::std::uintptr_t rva = 0x162BA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512157"; using Fn = Fn_Method_512157; };
    ::System::Void Method_512157(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53517_METHOD_512157_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53517_METHOD_512157_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512158 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512158 { static constexpr ::std::uintptr_t rva = 0x162BA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512158"; using Fn = Fn_Method_512158; };
    static ::System::Void Method_512158(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53517_METHOD_512158_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53517_METHOD_512158_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512159 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512159 { static constexpr ::std::uintptr_t rva = 0x162BA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512159"; using Fn = Fn_Method_512159; };
    static ::System::Int32 Method_512159(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53517_METHOD_512159_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53517_METHOD_512159_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53517) == 0x10, "Type_53517 size mismatch");
UNITYSDK_DIAG_POP

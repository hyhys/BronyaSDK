#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53611_METHOD_512439_OFFSET UNITYSDK_OFFSET(0x16323B70)
#define TYPE_53611_METHOD_512440_OFFSET UNITYSDK_OFFSET(0x16323920)
#define TYPE_53611_METHOD_512441_OFFSET UNITYSDK_OFFSET(0x16323520)

namespace offsets {
struct Type_53611_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53611u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512439 = 0x16323B70u;
    static constexpr ::std::uintptr_t kRva_Method_512440 = 0x16323920u;
    static constexpr ::std::uintptr_t kRva_Method_512441 = 0x16323520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53611_TypeDefinitionIndex = 53611u;
#pragma pack(push, 1)
class Type_53611 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512439 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512439 { static constexpr ::std::uintptr_t rva = 0x16323B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512439"; using Fn = Fn_Method_512439; };
    ::System::Void Method_512439(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53611_METHOD_512439_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53611_METHOD_512439_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512440 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512440 { static constexpr ::std::uintptr_t rva = 0x16323920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512440"; using Fn = Fn_Method_512440; };
    static ::System::Void Method_512440(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53611_METHOD_512440_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53611_METHOD_512440_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512441 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512441 { static constexpr ::std::uintptr_t rva = 0x16323520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512441"; using Fn = Fn_Method_512441; };
    static ::System::Int32 Method_512441(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53611_METHOD_512441_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53611_METHOD_512441_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53611) == 0x10, "Type_53611 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53666_METHOD_512604_OFFSET UNITYSDK_OFFSET(0x16339850)
#define TYPE_53666_METHOD_512605_OFFSET UNITYSDK_OFFSET(0x16339620)
#define TYPE_53666_METHOD_512606_OFFSET UNITYSDK_OFFSET(0x16339220)

namespace offsets {
struct Type_53666_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512604 = 0x16339850u;
    static constexpr ::std::uintptr_t kRva_Method_512605 = 0x16339620u;
    static constexpr ::std::uintptr_t kRva_Method_512606 = 0x16339220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53666_TypeDefinitionIndex = 53666u;
#pragma pack(push, 1)
class Type_53666 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512604 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512604 { static constexpr ::std::uintptr_t rva = 0x16339850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512604"; using Fn = Fn_Method_512604; };
    ::System::Void Method_512604(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53666_METHOD_512604_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53666_METHOD_512604_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512605 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512605 { static constexpr ::std::uintptr_t rva = 0x16339620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512605"; using Fn = Fn_Method_512605; };
    static ::System::Void Method_512605(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53666_METHOD_512605_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53666_METHOD_512605_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512606 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512606 { static constexpr ::std::uintptr_t rva = 0x16339220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512606"; using Fn = Fn_Method_512606; };
    static ::System::Int32 Method_512606(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53666_METHOD_512606_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53666_METHOD_512606_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53666) == 0x10, "Type_53666 size mismatch");
UNITYSDK_DIAG_POP

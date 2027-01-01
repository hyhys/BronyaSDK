#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53856_METHOD_513190_OFFSET UNITYSDK_OFFSET(0x1638B530)
#define TYPE_53856_METHOD_513191_OFFSET UNITYSDK_OFFSET(0x1638B300)
#define TYPE_53856_METHOD_513192_OFFSET UNITYSDK_OFFSET(0x1638AF00)

namespace offsets {
struct Type_53856_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53856u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513190 = 0x1638B530u;
    static constexpr ::std::uintptr_t kRva_Method_513191 = 0x1638B300u;
    static constexpr ::std::uintptr_t kRva_Method_513192 = 0x1638AF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53856_TypeDefinitionIndex = 53856u;
#pragma pack(push, 1)
class Type_53856 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513190 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513190 { static constexpr ::std::uintptr_t rva = 0x1638B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513190"; using Fn = Fn_Method_513190; };
    ::System::Void Method_513190(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53856_METHOD_513190_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53856_METHOD_513190_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513191 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513191 { static constexpr ::std::uintptr_t rva = 0x1638B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513191"; using Fn = Fn_Method_513191; };
    static ::System::Void Method_513191(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53856_METHOD_513191_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53856_METHOD_513191_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513192 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513192 { static constexpr ::std::uintptr_t rva = 0x1638AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513192"; using Fn = Fn_Method_513192; };
    static ::System::Int32 Method_513192(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53856_METHOD_513192_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53856_METHOD_513192_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53856) == 0x10, "Type_53856 size mismatch");
UNITYSDK_DIAG_POP

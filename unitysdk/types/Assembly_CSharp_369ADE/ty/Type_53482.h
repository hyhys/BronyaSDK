#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53482_METHOD_512052_OFFSET UNITYSDK_OFFSET(0x162AC9B0)
#define TYPE_53482_METHOD_512053_OFFSET UNITYSDK_OFFSET(0x162AC760)
#define TYPE_53482_METHOD_512054_OFFSET UNITYSDK_OFFSET(0x162AC360)

namespace offsets {
struct Type_53482_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512052 = 0x162AC9B0u;
    static constexpr ::std::uintptr_t kRva_Method_512053 = 0x162AC760u;
    static constexpr ::std::uintptr_t kRva_Method_512054 = 0x162AC360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53482_TypeDefinitionIndex = 53482u;
#pragma pack(push, 1)
class Type_53482 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512052 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512052 { static constexpr ::std::uintptr_t rva = 0x162AC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512052"; using Fn = Fn_Method_512052; };
    ::System::Void Method_512052(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53482_METHOD_512052_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53482_METHOD_512052_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512053 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512053 { static constexpr ::std::uintptr_t rva = 0x162AC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512053"; using Fn = Fn_Method_512053; };
    static ::System::Void Method_512053(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53482_METHOD_512053_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53482_METHOD_512053_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512054 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512054 { static constexpr ::std::uintptr_t rva = 0x162AC360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512054"; using Fn = Fn_Method_512054; };
    static ::System::Int32 Method_512054(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53482_METHOD_512054_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53482_METHOD_512054_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53482) == 0x10, "Type_53482 size mismatch");
UNITYSDK_DIAG_POP

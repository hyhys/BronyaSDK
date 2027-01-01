#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52639_METHOD_422398_OFFSET UNITYSDK_OFFSET(0xCDC1490)
#define TYPE_52639_METHOD_422399_OFFSET UNITYSDK_OFFSET(0xCDC1200)
#define TYPE_52639_METHOD_422400_OFFSET UNITYSDK_OFFSET(0xCDC0DD0)

namespace offsets {
struct Type_52639_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422398 = 0xCDC1490u;
    static constexpr ::std::uintptr_t kRva_Method_422399 = 0xCDC1200u;
    static constexpr ::std::uintptr_t kRva_Method_422400 = 0xCDC0DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52639_TypeDefinitionIndex = 52639u;
#pragma pack(push, 1)
class Type_52639 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422398 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422398 { static constexpr ::std::uintptr_t rva = 0xCDC1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422398"; using Fn = Fn_Method_422398; };
    ::System::Void Method_422398(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52639_METHOD_422398_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52639_METHOD_422398_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422399 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422399 { static constexpr ::std::uintptr_t rva = 0xCDC1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422399"; using Fn = Fn_Method_422399; };
    static ::System::Void Method_422399(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52639_METHOD_422399_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52639_METHOD_422399_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422400 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422400 { static constexpr ::std::uintptr_t rva = 0xCDC0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422400"; using Fn = Fn_Method_422400; };
    static ::System::Int32 Method_422400(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52639_METHOD_422400_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52639_METHOD_422400_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52639) == 0x10, "Type_52639 size mismatch");
UNITYSDK_DIAG_POP

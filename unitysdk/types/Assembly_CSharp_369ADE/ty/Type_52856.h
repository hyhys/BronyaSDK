#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52856_METHOD_510126_OFFSET UNITYSDK_OFFSET(0x161A4DC0)
#define TYPE_52856_METHOD_510127_OFFSET UNITYSDK_OFFSET(0x161A4B70)
#define TYPE_52856_METHOD_510128_OFFSET UNITYSDK_OFFSET(0x161A4770)

namespace offsets {
struct Type_52856_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52856u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510126 = 0x161A4DC0u;
    static constexpr ::std::uintptr_t kRva_Method_510127 = 0x161A4B70u;
    static constexpr ::std::uintptr_t kRva_Method_510128 = 0x161A4770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52856_TypeDefinitionIndex = 52856u;
#pragma pack(push, 1)
class Type_52856 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510126 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510126 { static constexpr ::std::uintptr_t rva = 0x161A4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510126"; using Fn = Fn_Method_510126; };
    ::System::Void Method_510126(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52856_METHOD_510126_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52856_METHOD_510126_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510127 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510127 { static constexpr ::std::uintptr_t rva = 0x161A4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510127"; using Fn = Fn_Method_510127; };
    static ::System::Void Method_510127(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52856_METHOD_510127_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52856_METHOD_510127_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510128 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510128 { static constexpr ::std::uintptr_t rva = 0x161A4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510128"; using Fn = Fn_Method_510128; };
    static ::System::Int32 Method_510128(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52856_METHOD_510128_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52856_METHOD_510128_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52856) == 0x10, "Type_52856 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52940_METHOD_510378_OFFSET UNITYSDK_OFFSET(0x161C6440)
#define TYPE_52940_METHOD_510379_OFFSET UNITYSDK_OFFSET(0x161C61F0)
#define TYPE_52940_METHOD_510380_OFFSET UNITYSDK_OFFSET(0x161C5DF0)

namespace offsets {
struct Type_52940_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510378 = 0x161C6440u;
    static constexpr ::std::uintptr_t kRva_Method_510379 = 0x161C61F0u;
    static constexpr ::std::uintptr_t kRva_Method_510380 = 0x161C5DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52940_TypeDefinitionIndex = 52940u;
#pragma pack(push, 1)
class Type_52940 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510378 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510378 { static constexpr ::std::uintptr_t rva = 0x161C6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510378"; using Fn = Fn_Method_510378; };
    ::System::Void Method_510378(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52940_METHOD_510378_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52940_METHOD_510378_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510379 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510379 { static constexpr ::std::uintptr_t rva = 0x161C61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510379"; using Fn = Fn_Method_510379; };
    static ::System::Void Method_510379(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52940_METHOD_510379_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52940_METHOD_510379_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510380 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510380 { static constexpr ::std::uintptr_t rva = 0x161C5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510380"; using Fn = Fn_Method_510380; };
    static ::System::Int32 Method_510380(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52940_METHOD_510380_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52940_METHOD_510380_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52940) == 0x10, "Type_52940 size mismatch");
UNITYSDK_DIAG_POP

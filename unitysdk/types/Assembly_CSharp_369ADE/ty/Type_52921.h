#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52921_METHOD_510321_OFFSET UNITYSDK_OFFSET(0x161BEB20)
#define TYPE_52921_METHOD_510322_OFFSET UNITYSDK_OFFSET(0x161BE8D0)
#define TYPE_52921_METHOD_510323_OFFSET UNITYSDK_OFFSET(0x161BE4D0)

namespace offsets {
struct Type_52921_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52921u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510321 = 0x161BEB20u;
    static constexpr ::std::uintptr_t kRva_Method_510322 = 0x161BE8D0u;
    static constexpr ::std::uintptr_t kRva_Method_510323 = 0x161BE4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52921_TypeDefinitionIndex = 52921u;
#pragma pack(push, 1)
class Type_52921 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510321 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510321 { static constexpr ::std::uintptr_t rva = 0x161BEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510321"; using Fn = Fn_Method_510321; };
    ::System::Void Method_510321(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52921_METHOD_510321_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52921_METHOD_510321_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510322 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510322 { static constexpr ::std::uintptr_t rva = 0x161BE8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510322"; using Fn = Fn_Method_510322; };
    static ::System::Void Method_510322(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52921_METHOD_510322_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52921_METHOD_510322_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510323 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510323 { static constexpr ::std::uintptr_t rva = 0x161BE4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510323"; using Fn = Fn_Method_510323; };
    static ::System::Int32 Method_510323(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52921_METHOD_510323_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52921_METHOD_510323_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52921) == 0x10, "Type_52921 size mismatch");
UNITYSDK_DIAG_POP

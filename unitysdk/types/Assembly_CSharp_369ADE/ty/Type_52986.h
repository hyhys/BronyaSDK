#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52986_METHOD_510561_OFFSET UNITYSDK_OFFSET(0x161E74A0)
#define TYPE_52986_METHOD_510562_OFFSET UNITYSDK_OFFSET(0x161E7250)
#define TYPE_52986_METHOD_510563_OFFSET UNITYSDK_OFFSET(0x161E6E50)

namespace offsets {
struct Type_52986_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510561 = 0x161E74A0u;
    static constexpr ::std::uintptr_t kRva_Method_510562 = 0x161E7250u;
    static constexpr ::std::uintptr_t kRva_Method_510563 = 0x161E6E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52986_TypeDefinitionIndex = 52986u;
#pragma pack(push, 1)
class Type_52986 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510561 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510561 { static constexpr ::std::uintptr_t rva = 0x161E74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510561"; using Fn = Fn_Method_510561; };
    ::System::Void Method_510561(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52986_METHOD_510561_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52986_METHOD_510561_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510562 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510562 { static constexpr ::std::uintptr_t rva = 0x161E7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510562"; using Fn = Fn_Method_510562; };
    static ::System::Void Method_510562(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52986_METHOD_510562_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52986_METHOD_510562_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510563 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510563 { static constexpr ::std::uintptr_t rva = 0x161E6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510563"; using Fn = Fn_Method_510563; };
    static ::System::Int32 Method_510563(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52986_METHOD_510563_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52986_METHOD_510563_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52986) == 0x10, "Type_52986 size mismatch");
UNITYSDK_DIAG_POP

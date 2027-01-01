#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52502_METHOD_421987_OFFSET UNITYSDK_OFFSET(0xC19AF40)
#define TYPE_52502_METHOD_421988_OFFSET UNITYSDK_OFFSET(0xC19ACB0)
#define TYPE_52502_METHOD_421989_OFFSET UNITYSDK_OFFSET(0xC19A880)

namespace offsets {
struct Type_52502_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421987 = 0xC19AF40u;
    static constexpr ::std::uintptr_t kRva_Method_421988 = 0xC19ACB0u;
    static constexpr ::std::uintptr_t kRva_Method_421989 = 0xC19A880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52502_TypeDefinitionIndex = 52502u;
#pragma pack(push, 1)
class Type_52502 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421987 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421987 { static constexpr ::std::uintptr_t rva = 0xC19AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421987"; using Fn = Fn_Method_421987; };
    ::System::Void Method_421987(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52502_METHOD_421987_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52502_METHOD_421987_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421988 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421988 { static constexpr ::std::uintptr_t rva = 0xC19ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421988"; using Fn = Fn_Method_421988; };
    static ::System::Void Method_421988(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52502_METHOD_421988_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52502_METHOD_421988_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421989 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421989 { static constexpr ::std::uintptr_t rva = 0xC19A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421989"; using Fn = Fn_Method_421989; };
    static ::System::Int32 Method_421989(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52502_METHOD_421989_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52502_METHOD_421989_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52502) == 0x10, "Type_52502 size mismatch");
UNITYSDK_DIAG_POP

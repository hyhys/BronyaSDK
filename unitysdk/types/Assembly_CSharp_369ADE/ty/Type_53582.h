#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53582_METHOD_512352_OFFSET UNITYSDK_OFFSET(0x16318370)
#define TYPE_53582_METHOD_512353_OFFSET UNITYSDK_OFFSET(0x16318140)
#define TYPE_53582_METHOD_512354_OFFSET UNITYSDK_OFFSET(0x16317D40)

namespace offsets {
struct Type_53582_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53582u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512352 = 0x16318370u;
    static constexpr ::std::uintptr_t kRva_Method_512353 = 0x16318140u;
    static constexpr ::std::uintptr_t kRva_Method_512354 = 0x16317D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53582_TypeDefinitionIndex = 53582u;
#pragma pack(push, 1)
class Type_53582 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512352 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512352 { static constexpr ::std::uintptr_t rva = 0x16318370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512352"; using Fn = Fn_Method_512352; };
    ::System::Void Method_512352(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53582_METHOD_512352_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53582_METHOD_512352_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512353 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512353 { static constexpr ::std::uintptr_t rva = 0x16318140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512353"; using Fn = Fn_Method_512353; };
    static ::System::Void Method_512353(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53582_METHOD_512353_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53582_METHOD_512353_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512354 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512354 { static constexpr ::std::uintptr_t rva = 0x16317D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512354"; using Fn = Fn_Method_512354; };
    static ::System::Int32 Method_512354(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53582_METHOD_512354_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53582_METHOD_512354_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53582) == 0x10, "Type_53582 size mismatch");
UNITYSDK_DIAG_POP

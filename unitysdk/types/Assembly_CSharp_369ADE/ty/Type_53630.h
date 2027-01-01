#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53630_METHOD_512496_OFFSET UNITYSDK_OFFSET(0x1632B430)
#define TYPE_53630_METHOD_512497_OFFSET UNITYSDK_OFFSET(0x1632B1E0)
#define TYPE_53630_METHOD_512498_OFFSET UNITYSDK_OFFSET(0x1632ADE0)

namespace offsets {
struct Type_53630_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53630u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512496 = 0x1632B430u;
    static constexpr ::std::uintptr_t kRva_Method_512497 = 0x1632B1E0u;
    static constexpr ::std::uintptr_t kRva_Method_512498 = 0x1632ADE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53630_TypeDefinitionIndex = 53630u;
#pragma pack(push, 1)
class Type_53630 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512496 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512496 { static constexpr ::std::uintptr_t rva = 0x1632B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512496"; using Fn = Fn_Method_512496; };
    ::System::Void Method_512496(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53630_METHOD_512496_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53630_METHOD_512496_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512497 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512497 { static constexpr ::std::uintptr_t rva = 0x1632B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512497"; using Fn = Fn_Method_512497; };
    static ::System::Void Method_512497(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53630_METHOD_512497_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53630_METHOD_512497_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512498 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512498 { static constexpr ::std::uintptr_t rva = 0x1632ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512498"; using Fn = Fn_Method_512498; };
    static ::System::Int32 Method_512498(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53630_METHOD_512498_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53630_METHOD_512498_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53630) == 0x10, "Type_53630 size mismatch");
UNITYSDK_DIAG_POP

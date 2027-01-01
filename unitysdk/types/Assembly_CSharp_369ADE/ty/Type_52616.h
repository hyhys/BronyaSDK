#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52616_METHOD_422329_OFFSET UNITYSDK_OFFSET(0x171C3230)
#define TYPE_52616_METHOD_422330_OFFSET UNITYSDK_OFFSET(0x171C2FA0)
#define TYPE_52616_METHOD_422331_OFFSET UNITYSDK_OFFSET(0x171C2B70)

namespace offsets {
struct Type_52616_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52616u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422329 = 0x171C3230u;
    static constexpr ::std::uintptr_t kRva_Method_422330 = 0x171C2FA0u;
    static constexpr ::std::uintptr_t kRva_Method_422331 = 0x171C2B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52616_TypeDefinitionIndex = 52616u;
#pragma pack(push, 1)
class Type_52616 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422329 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422329 { static constexpr ::std::uintptr_t rva = 0x171C3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422329"; using Fn = Fn_Method_422329; };
    ::System::Void Method_422329(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52616_METHOD_422329_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52616_METHOD_422329_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422330 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422330 { static constexpr ::std::uintptr_t rva = 0x171C2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422330"; using Fn = Fn_Method_422330; };
    static ::System::Void Method_422330(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52616_METHOD_422330_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52616_METHOD_422330_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422331 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422331 { static constexpr ::std::uintptr_t rva = 0x171C2B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422331"; using Fn = Fn_Method_422331; };
    static ::System::Int32 Method_422331(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52616_METHOD_422331_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52616_METHOD_422331_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52616) == 0x10, "Type_52616 size mismatch");
UNITYSDK_DIAG_POP

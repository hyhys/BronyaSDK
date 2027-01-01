#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53638_METHOD_512520_OFFSET UNITYSDK_OFFSET(0x1632E6B0)
#define TYPE_53638_METHOD_512521_OFFSET UNITYSDK_OFFSET(0x1632E460)
#define TYPE_53638_METHOD_512522_OFFSET UNITYSDK_OFFSET(0x1632E060)

namespace offsets {
struct Type_53638_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512520 = 0x1632E6B0u;
    static constexpr ::std::uintptr_t kRva_Method_512521 = 0x1632E460u;
    static constexpr ::std::uintptr_t kRva_Method_512522 = 0x1632E060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53638_TypeDefinitionIndex = 53638u;
#pragma pack(push, 1)
class Type_53638 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512520 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512520 { static constexpr ::std::uintptr_t rva = 0x1632E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512520"; using Fn = Fn_Method_512520; };
    ::System::Void Method_512520(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53638_METHOD_512520_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53638_METHOD_512520_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512521 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512521 { static constexpr ::std::uintptr_t rva = 0x1632E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512521"; using Fn = Fn_Method_512521; };
    static ::System::Void Method_512521(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53638_METHOD_512521_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53638_METHOD_512521_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512522 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512522 { static constexpr ::std::uintptr_t rva = 0x1632E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512522"; using Fn = Fn_Method_512522; };
    static ::System::Int32 Method_512522(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53638_METHOD_512522_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53638_METHOD_512522_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53638) == 0x10, "Type_53638 size mismatch");
UNITYSDK_DIAG_POP

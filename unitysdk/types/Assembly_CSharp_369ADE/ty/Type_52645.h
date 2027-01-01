#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52645_METHOD_422416_OFFSET UNITYSDK_OFFSET(0xC29D860)
#define TYPE_52645_METHOD_422417_OFFSET UNITYSDK_OFFSET(0xC29D5D0)
#define TYPE_52645_METHOD_422418_OFFSET UNITYSDK_OFFSET(0xC29D1A0)

namespace offsets {
struct Type_52645_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422416 = 0xC29D860u;
    static constexpr ::std::uintptr_t kRva_Method_422417 = 0xC29D5D0u;
    static constexpr ::std::uintptr_t kRva_Method_422418 = 0xC29D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52645_TypeDefinitionIndex = 52645u;
#pragma pack(push, 1)
class Type_52645 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422416 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422416 { static constexpr ::std::uintptr_t rva = 0xC29D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422416"; using Fn = Fn_Method_422416; };
    ::System::Void Method_422416(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52645_METHOD_422416_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52645_METHOD_422416_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422417 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422417 { static constexpr ::std::uintptr_t rva = 0xC29D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422417"; using Fn = Fn_Method_422417; };
    static ::System::Void Method_422417(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52645_METHOD_422417_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52645_METHOD_422417_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422418 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422418 { static constexpr ::std::uintptr_t rva = 0xC29D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422418"; using Fn = Fn_Method_422418; };
    static ::System::Int32 Method_422418(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52645_METHOD_422418_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52645_METHOD_422418_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52645) == 0x10, "Type_52645 size mismatch");
UNITYSDK_DIAG_POP

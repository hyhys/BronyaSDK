#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52515_METHOD_422026_OFFSET UNITYSDK_OFFSET(0xCC4BCD0)
#define TYPE_52515_METHOD_422027_OFFSET UNITYSDK_OFFSET(0xCC4BA40)
#define TYPE_52515_METHOD_422028_OFFSET UNITYSDK_OFFSET(0xCC4B610)

namespace offsets {
struct Type_52515_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422026 = 0xCC4BCD0u;
    static constexpr ::std::uintptr_t kRva_Method_422027 = 0xCC4BA40u;
    static constexpr ::std::uintptr_t kRva_Method_422028 = 0xCC4B610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52515_TypeDefinitionIndex = 52515u;
#pragma pack(push, 1)
class Type_52515 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422026 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422026 { static constexpr ::std::uintptr_t rva = 0xCC4BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422026"; using Fn = Fn_Method_422026; };
    ::System::Void Method_422026(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52515_METHOD_422026_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52515_METHOD_422026_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422027 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422027 { static constexpr ::std::uintptr_t rva = 0xCC4BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422027"; using Fn = Fn_Method_422027; };
    static ::System::Void Method_422027(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52515_METHOD_422027_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52515_METHOD_422027_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422028 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422028 { static constexpr ::std::uintptr_t rva = 0xCC4B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422028"; using Fn = Fn_Method_422028; };
    static ::System::Int32 Method_422028(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52515_METHOD_422028_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52515_METHOD_422028_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52515) == 0x10, "Type_52515 size mismatch");
UNITYSDK_DIAG_POP

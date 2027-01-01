#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53674_METHOD_512628_OFFSET UNITYSDK_OFFSET(0x1633CB10)
#define TYPE_53674_METHOD_512629_OFFSET UNITYSDK_OFFSET(0x1633C8C0)
#define TYPE_53674_METHOD_512630_OFFSET UNITYSDK_OFFSET(0x1633C4C0)

namespace offsets {
struct Type_53674_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53674u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512628 = 0x1633CB10u;
    static constexpr ::std::uintptr_t kRva_Method_512629 = 0x1633C8C0u;
    static constexpr ::std::uintptr_t kRva_Method_512630 = 0x1633C4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53674_TypeDefinitionIndex = 53674u;
#pragma pack(push, 1)
class Type_53674 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512628 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512628 { static constexpr ::std::uintptr_t rva = 0x1633CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512628"; using Fn = Fn_Method_512628; };
    ::System::Void Method_512628(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53674_METHOD_512628_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53674_METHOD_512628_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512629 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512629 { static constexpr ::std::uintptr_t rva = 0x1633C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512629"; using Fn = Fn_Method_512629; };
    static ::System::Void Method_512629(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53674_METHOD_512629_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53674_METHOD_512629_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512630 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512630 { static constexpr ::std::uintptr_t rva = 0x1633C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512630"; using Fn = Fn_Method_512630; };
    static ::System::Int32 Method_512630(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53674_METHOD_512630_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53674_METHOD_512630_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53674) == 0x10, "Type_53674 size mismatch");
UNITYSDK_DIAG_POP

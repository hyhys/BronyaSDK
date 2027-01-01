#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53279_METHOD_511443_OFFSET UNITYSDK_OFFSET(0x1625BFB0)
#define TYPE_53279_METHOD_511444_OFFSET UNITYSDK_OFFSET(0x1625BD80)
#define TYPE_53279_METHOD_511445_OFFSET UNITYSDK_OFFSET(0x1625B980)

namespace offsets {
struct Type_53279_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53279u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511443 = 0x1625BFB0u;
    static constexpr ::std::uintptr_t kRva_Method_511444 = 0x1625BD80u;
    static constexpr ::std::uintptr_t kRva_Method_511445 = 0x1625B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53279_TypeDefinitionIndex = 53279u;
#pragma pack(push, 1)
class Type_53279 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511443 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511443 { static constexpr ::std::uintptr_t rva = 0x1625BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511443"; using Fn = Fn_Method_511443; };
    ::System::Void Method_511443(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53279_METHOD_511443_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53279_METHOD_511443_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511444 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511444 { static constexpr ::std::uintptr_t rva = 0x1625BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511444"; using Fn = Fn_Method_511444; };
    static ::System::Void Method_511444(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53279_METHOD_511444_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53279_METHOD_511444_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511445 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511445 { static constexpr ::std::uintptr_t rva = 0x1625B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511445"; using Fn = Fn_Method_511445; };
    static ::System::Int32 Method_511445(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53279_METHOD_511445_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53279_METHOD_511445_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53279) == 0x10, "Type_53279 size mismatch");
UNITYSDK_DIAG_POP

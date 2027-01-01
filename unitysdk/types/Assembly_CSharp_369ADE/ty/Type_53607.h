#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53607_METHOD_512427_OFFSET UNITYSDK_OFFSET(0x163221F0)
#define TYPE_53607_METHOD_512428_OFFSET UNITYSDK_OFFSET(0x16321FC0)
#define TYPE_53607_METHOD_512429_OFFSET UNITYSDK_OFFSET(0x16321BC0)

namespace offsets {
struct Type_53607_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53607u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512427 = 0x163221F0u;
    static constexpr ::std::uintptr_t kRva_Method_512428 = 0x16321FC0u;
    static constexpr ::std::uintptr_t kRva_Method_512429 = 0x16321BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53607_TypeDefinitionIndex = 53607u;
#pragma pack(push, 1)
class Type_53607 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512427 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512427 { static constexpr ::std::uintptr_t rva = 0x163221F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512427"; using Fn = Fn_Method_512427; };
    ::System::Void Method_512427(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53607_METHOD_512427_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53607_METHOD_512427_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512428 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512428 { static constexpr ::std::uintptr_t rva = 0x16321FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512428"; using Fn = Fn_Method_512428; };
    static ::System::Void Method_512428(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53607_METHOD_512428_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53607_METHOD_512428_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512429 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512429 { static constexpr ::std::uintptr_t rva = 0x16321BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512429"; using Fn = Fn_Method_512429; };
    static ::System::Int32 Method_512429(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53607_METHOD_512429_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53607_METHOD_512429_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53607) == 0x10, "Type_53607 size mismatch");
UNITYSDK_DIAG_POP

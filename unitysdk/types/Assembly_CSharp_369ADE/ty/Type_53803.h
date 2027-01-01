#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53803_METHOD_513031_OFFSET UNITYSDK_OFFSET(0x16376790)
#define TYPE_53803_METHOD_513032_OFFSET UNITYSDK_OFFSET(0x16376540)
#define TYPE_53803_METHOD_513033_OFFSET UNITYSDK_OFFSET(0x16376140)

namespace offsets {
struct Type_53803_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513031 = 0x16376790u;
    static constexpr ::std::uintptr_t kRva_Method_513032 = 0x16376540u;
    static constexpr ::std::uintptr_t kRva_Method_513033 = 0x16376140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53803_TypeDefinitionIndex = 53803u;
#pragma pack(push, 1)
class Type_53803 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513031 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513031 { static constexpr ::std::uintptr_t rva = 0x16376790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513031"; using Fn = Fn_Method_513031; };
    ::System::Void Method_513031(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53803_METHOD_513031_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53803_METHOD_513031_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513032 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513032 { static constexpr ::std::uintptr_t rva = 0x16376540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513032"; using Fn = Fn_Method_513032; };
    static ::System::Void Method_513032(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53803_METHOD_513032_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53803_METHOD_513032_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513033 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513033 { static constexpr ::std::uintptr_t rva = 0x16376140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513033"; using Fn = Fn_Method_513033; };
    static ::System::Int32 Method_513033(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53803_METHOD_513033_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53803_METHOD_513033_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53803) == 0x10, "Type_53803 size mismatch");
UNITYSDK_DIAG_POP

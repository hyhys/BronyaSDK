#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53855_METHOD_513187_OFFSET UNITYSDK_OFFSET(0x1638AEF0)
#define TYPE_53855_METHOD_513188_OFFSET UNITYSDK_OFFSET(0x1638ACC0)
#define TYPE_53855_METHOD_513189_OFFSET UNITYSDK_OFFSET(0x1638A8C0)

namespace offsets {
struct Type_53855_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53855u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513187 = 0x1638AEF0u;
    static constexpr ::std::uintptr_t kRva_Method_513188 = 0x1638ACC0u;
    static constexpr ::std::uintptr_t kRva_Method_513189 = 0x1638A8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53855_TypeDefinitionIndex = 53855u;
#pragma pack(push, 1)
class Type_53855 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513187 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513187 { static constexpr ::std::uintptr_t rva = 0x1638AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513187"; using Fn = Fn_Method_513187; };
    ::System::Void Method_513187(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53855_METHOD_513187_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53855_METHOD_513187_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513188 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513188 { static constexpr ::std::uintptr_t rva = 0x1638ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513188"; using Fn = Fn_Method_513188; };
    static ::System::Void Method_513188(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53855_METHOD_513188_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53855_METHOD_513188_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513189 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513189 { static constexpr ::std::uintptr_t rva = 0x1638A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513189"; using Fn = Fn_Method_513189; };
    static ::System::Int32 Method_513189(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53855_METHOD_513189_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53855_METHOD_513189_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53855) == 0x10, "Type_53855 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52744_METHOD_489187_OFFSET UNITYSDK_OFFSET(0x1617BA00)
#define TYPE_52744_METHOD_489188_OFFSET UNITYSDK_OFFSET(0x1617B7B0)
#define TYPE_52744_METHOD_489189_OFFSET UNITYSDK_OFFSET(0x1617B3B0)

namespace offsets {
struct Type_52744_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_489187 = 0x1617BA00u;
    static constexpr ::std::uintptr_t kRva_Method_489188 = 0x1617B7B0u;
    static constexpr ::std::uintptr_t kRva_Method_489189 = 0x1617B3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52744_TypeDefinitionIndex = 52744u;
#pragma pack(push, 1)
class Type_52744 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_489187 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_489187 { static constexpr ::std::uintptr_t rva = 0x1617BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_489187"; using Fn = Fn_Method_489187; };
    ::System::Void Method_489187(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52744_METHOD_489187_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52744_METHOD_489187_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_489188 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_489188 { static constexpr ::std::uintptr_t rva = 0x1617B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_489188"; using Fn = Fn_Method_489188; };
    static ::System::Void Method_489188(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52744_METHOD_489188_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52744_METHOD_489188_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_489189 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_489189 { static constexpr ::std::uintptr_t rva = 0x1617B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_489189"; using Fn = Fn_Method_489189; };
    static ::System::Int32 Method_489189(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52744_METHOD_489189_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52744_METHOD_489189_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52744) == 0x10, "Type_52744 size mismatch");
UNITYSDK_DIAG_POP

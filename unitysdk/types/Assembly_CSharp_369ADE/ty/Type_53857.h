#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53857_METHOD_513193_OFFSET UNITYSDK_OFFSET(0x1638BB70)
#define TYPE_53857_METHOD_513194_OFFSET UNITYSDK_OFFSET(0x1638B940)
#define TYPE_53857_METHOD_513195_OFFSET UNITYSDK_OFFSET(0x1638B540)

namespace offsets {
struct Type_53857_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53857u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513193 = 0x1638BB70u;
    static constexpr ::std::uintptr_t kRva_Method_513194 = 0x1638B940u;
    static constexpr ::std::uintptr_t kRva_Method_513195 = 0x1638B540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53857_TypeDefinitionIndex = 53857u;
#pragma pack(push, 1)
class Type_53857 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513193 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513193 { static constexpr ::std::uintptr_t rva = 0x1638BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513193"; using Fn = Fn_Method_513193; };
    ::System::Void Method_513193(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53857_METHOD_513193_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53857_METHOD_513193_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513194 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513194 { static constexpr ::std::uintptr_t rva = 0x1638B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513194"; using Fn = Fn_Method_513194; };
    static ::System::Void Method_513194(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53857_METHOD_513194_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53857_METHOD_513194_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513195 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513195 { static constexpr ::std::uintptr_t rva = 0x1638B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513195"; using Fn = Fn_Method_513195; };
    static ::System::Int32 Method_513195(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53857_METHOD_513195_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53857_METHOD_513195_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53857) == 0x10, "Type_53857 size mismatch");
UNITYSDK_DIAG_POP

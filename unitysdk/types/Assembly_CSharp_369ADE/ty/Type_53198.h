#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53198_METHOD_511200_OFFSET UNITYSDK_OFFSET(0x1623BF20)
#define TYPE_53198_METHOD_511201_OFFSET UNITYSDK_OFFSET(0x1623BCD0)
#define TYPE_53198_METHOD_511202_OFFSET UNITYSDK_OFFSET(0x1623B8D0)

namespace offsets {
struct Type_53198_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53198u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511200 = 0x1623BF20u;
    static constexpr ::std::uintptr_t kRva_Method_511201 = 0x1623BCD0u;
    static constexpr ::std::uintptr_t kRva_Method_511202 = 0x1623B8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53198_TypeDefinitionIndex = 53198u;
#pragma pack(push, 1)
class Type_53198 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511200 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511200 { static constexpr ::std::uintptr_t rva = 0x1623BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511200"; using Fn = Fn_Method_511200; };
    ::System::Void Method_511200(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53198_METHOD_511200_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53198_METHOD_511200_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511201 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511201 { static constexpr ::std::uintptr_t rva = 0x1623BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511201"; using Fn = Fn_Method_511201; };
    static ::System::Void Method_511201(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53198_METHOD_511201_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53198_METHOD_511201_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511202 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511202 { static constexpr ::std::uintptr_t rva = 0x1623B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511202"; using Fn = Fn_Method_511202; };
    static ::System::Int32 Method_511202(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53198_METHOD_511202_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53198_METHOD_511202_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53198) == 0x10, "Type_53198 size mismatch");
UNITYSDK_DIAG_POP

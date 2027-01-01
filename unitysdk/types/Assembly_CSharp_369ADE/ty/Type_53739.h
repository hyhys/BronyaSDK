#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53739_METHOD_512823_OFFSET UNITYSDK_OFFSET(0x163566B0)
#define TYPE_53739_METHOD_512824_OFFSET UNITYSDK_OFFSET(0x16356460)
#define TYPE_53739_METHOD_512825_OFFSET UNITYSDK_OFFSET(0x16356060)

namespace offsets {
struct Type_53739_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512823 = 0x163566B0u;
    static constexpr ::std::uintptr_t kRva_Method_512824 = 0x16356460u;
    static constexpr ::std::uintptr_t kRva_Method_512825 = 0x16356060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53739_TypeDefinitionIndex = 53739u;
#pragma pack(push, 1)
class Type_53739 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512823 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512823 { static constexpr ::std::uintptr_t rva = 0x163566B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512823"; using Fn = Fn_Method_512823; };
    ::System::Void Method_512823(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53739_METHOD_512823_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53739_METHOD_512823_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512824 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512824 { static constexpr ::std::uintptr_t rva = 0x16356460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512824"; using Fn = Fn_Method_512824; };
    static ::System::Void Method_512824(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53739_METHOD_512824_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53739_METHOD_512824_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512825 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512825 { static constexpr ::std::uintptr_t rva = 0x16356060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512825"; using Fn = Fn_Method_512825; };
    static ::System::Int32 Method_512825(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53739_METHOD_512825_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53739_METHOD_512825_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53739) == 0x10, "Type_53739 size mismatch");
UNITYSDK_DIAG_POP

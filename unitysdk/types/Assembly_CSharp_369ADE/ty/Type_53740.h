#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53740_METHOD_512826_OFFSET UNITYSDK_OFFSET(0x16356CF0)
#define TYPE_53740_METHOD_512827_OFFSET UNITYSDK_OFFSET(0x16356AC0)
#define TYPE_53740_METHOD_512828_OFFSET UNITYSDK_OFFSET(0x163566C0)

namespace offsets {
struct Type_53740_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512826 = 0x16356CF0u;
    static constexpr ::std::uintptr_t kRva_Method_512827 = 0x16356AC0u;
    static constexpr ::std::uintptr_t kRva_Method_512828 = 0x163566C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53740_TypeDefinitionIndex = 53740u;
#pragma pack(push, 1)
class Type_53740 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512826 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512826 { static constexpr ::std::uintptr_t rva = 0x16356CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512826"; using Fn = Fn_Method_512826; };
    ::System::Void Method_512826(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53740_METHOD_512826_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53740_METHOD_512826_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512827 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512827 { static constexpr ::std::uintptr_t rva = 0x16356AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512827"; using Fn = Fn_Method_512827; };
    static ::System::Void Method_512827(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53740_METHOD_512827_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53740_METHOD_512827_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512828 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512828 { static constexpr ::std::uintptr_t rva = 0x163566C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512828"; using Fn = Fn_Method_512828; };
    static ::System::Int32 Method_512828(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53740_METHOD_512828_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53740_METHOD_512828_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53740) == 0x10, "Type_53740 size mismatch");
UNITYSDK_DIAG_POP

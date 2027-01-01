#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53639_METHOD_512523_OFFSET UNITYSDK_OFFSET(0x1632ED10)
#define TYPE_53639_METHOD_512524_OFFSET UNITYSDK_OFFSET(0x1632EAC0)
#define TYPE_53639_METHOD_512525_OFFSET UNITYSDK_OFFSET(0x1632E6C0)

namespace offsets {
struct Type_53639_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512523 = 0x1632ED10u;
    static constexpr ::std::uintptr_t kRva_Method_512524 = 0x1632EAC0u;
    static constexpr ::std::uintptr_t kRva_Method_512525 = 0x1632E6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53639_TypeDefinitionIndex = 53639u;
#pragma pack(push, 1)
class Type_53639 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512523 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512523 { static constexpr ::std::uintptr_t rva = 0x1632ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512523"; using Fn = Fn_Method_512523; };
    ::System::Void Method_512523(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53639_METHOD_512523_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53639_METHOD_512523_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512524 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512524 { static constexpr ::std::uintptr_t rva = 0x1632EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512524"; using Fn = Fn_Method_512524; };
    static ::System::Void Method_512524(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53639_METHOD_512524_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53639_METHOD_512524_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512525 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512525 { static constexpr ::std::uintptr_t rva = 0x1632E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512525"; using Fn = Fn_Method_512525; };
    static ::System::Int32 Method_512525(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53639_METHOD_512525_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53639_METHOD_512525_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53639) == 0x10, "Type_53639 size mismatch");
UNITYSDK_DIAG_POP

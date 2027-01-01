#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53784_METHOD_512958_OFFSET UNITYSDK_OFFSET(0x1636A370)
#define TYPE_53784_METHOD_512959_OFFSET UNITYSDK_OFFSET(0x1636A140)
#define TYPE_53784_METHOD_512960_OFFSET UNITYSDK_OFFSET(0x16369D40)

namespace offsets {
struct Type_53784_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53784u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512958 = 0x1636A370u;
    static constexpr ::std::uintptr_t kRva_Method_512959 = 0x1636A140u;
    static constexpr ::std::uintptr_t kRva_Method_512960 = 0x16369D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53784_TypeDefinitionIndex = 53784u;
#pragma pack(push, 1)
class Type_53784 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512958 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512958 { static constexpr ::std::uintptr_t rva = 0x1636A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512958"; using Fn = Fn_Method_512958; };
    ::System::Void Method_512958(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53784_METHOD_512958_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53784_METHOD_512958_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512959 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512959 { static constexpr ::std::uintptr_t rva = 0x1636A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512959"; using Fn = Fn_Method_512959; };
    static ::System::Void Method_512959(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53784_METHOD_512959_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53784_METHOD_512959_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512960 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512960 { static constexpr ::std::uintptr_t rva = 0x16369D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512960"; using Fn = Fn_Method_512960; };
    static ::System::Int32 Method_512960(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53784_METHOD_512960_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53784_METHOD_512960_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53784) == 0x10, "Type_53784 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53456_METHOD_511974_OFFSET UNITYSDK_OFFSET(0x162A2450)
#define TYPE_53456_METHOD_511975_OFFSET UNITYSDK_OFFSET(0x162A2200)
#define TYPE_53456_METHOD_511976_OFFSET UNITYSDK_OFFSET(0x162A1E00)

namespace offsets {
struct Type_53456_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53456u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511974 = 0x162A2450u;
    static constexpr ::std::uintptr_t kRva_Method_511975 = 0x162A2200u;
    static constexpr ::std::uintptr_t kRva_Method_511976 = 0x162A1E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53456_TypeDefinitionIndex = 53456u;
#pragma pack(push, 1)
class Type_53456 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511974 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511974 { static constexpr ::std::uintptr_t rva = 0x162A2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511974"; using Fn = Fn_Method_511974; };
    ::System::Void Method_511974(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53456_METHOD_511974_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53456_METHOD_511974_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511975 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511975 { static constexpr ::std::uintptr_t rva = 0x162A2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511975"; using Fn = Fn_Method_511975; };
    static ::System::Void Method_511975(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53456_METHOD_511975_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53456_METHOD_511975_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511976 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511976 { static constexpr ::std::uintptr_t rva = 0x162A1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511976"; using Fn = Fn_Method_511976; };
    static ::System::Int32 Method_511976(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53456_METHOD_511976_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53456_METHOD_511976_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53456) == 0x10, "Type_53456 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53083_METHOD_510855_OFFSET UNITYSDK_OFFSET(0x1620E4E0)
#define TYPE_53083_METHOD_510856_OFFSET UNITYSDK_OFFSET(0x1620E290)
#define TYPE_53083_METHOD_510857_OFFSET UNITYSDK_OFFSET(0x1620DE90)

namespace offsets {
struct Type_53083_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53083u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510855 = 0x1620E4E0u;
    static constexpr ::std::uintptr_t kRva_Method_510856 = 0x1620E290u;
    static constexpr ::std::uintptr_t kRva_Method_510857 = 0x1620DE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53083_TypeDefinitionIndex = 53083u;
#pragma pack(push, 1)
class Type_53083 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510855 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510855 { static constexpr ::std::uintptr_t rva = 0x1620E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510855"; using Fn = Fn_Method_510855; };
    ::System::Void Method_510855(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53083_METHOD_510855_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53083_METHOD_510855_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510856 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510856 { static constexpr ::std::uintptr_t rva = 0x1620E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510856"; using Fn = Fn_Method_510856; };
    static ::System::Void Method_510856(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53083_METHOD_510856_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53083_METHOD_510856_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510857 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510857 { static constexpr ::std::uintptr_t rva = 0x1620DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510857"; using Fn = Fn_Method_510857; };
    static ::System::Int32 Method_510857(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53083_METHOD_510857_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53083_METHOD_510857_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53083) == 0x10, "Type_53083 size mismatch");
UNITYSDK_DIAG_POP

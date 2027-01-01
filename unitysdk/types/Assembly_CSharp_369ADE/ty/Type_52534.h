#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52534_METHOD_422083_OFFSET UNITYSDK_OFFSET(0x175E0970)
#define TYPE_52534_METHOD_422084_OFFSET UNITYSDK_OFFSET(0x175E06E0)
#define TYPE_52534_METHOD_422085_OFFSET UNITYSDK_OFFSET(0x175E02B0)

namespace offsets {
struct Type_52534_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422083 = 0x175E0970u;
    static constexpr ::std::uintptr_t kRva_Method_422084 = 0x175E06E0u;
    static constexpr ::std::uintptr_t kRva_Method_422085 = 0x175E02B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52534_TypeDefinitionIndex = 52534u;
#pragma pack(push, 1)
class Type_52534 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422083 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422083 { static constexpr ::std::uintptr_t rva = 0x175E0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422083"; using Fn = Fn_Method_422083; };
    ::System::Void Method_422083(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52534_METHOD_422083_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52534_METHOD_422083_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422084 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422084 { static constexpr ::std::uintptr_t rva = 0x175E06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422084"; using Fn = Fn_Method_422084; };
    static ::System::Void Method_422084(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52534_METHOD_422084_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52534_METHOD_422084_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422085 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422085 { static constexpr ::std::uintptr_t rva = 0x175E02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422085"; using Fn = Fn_Method_422085; };
    static ::System::Int32 Method_422085(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52534_METHOD_422085_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52534_METHOD_422085_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52534) == 0x10, "Type_52534 size mismatch");
UNITYSDK_DIAG_POP

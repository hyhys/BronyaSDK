#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53060_METHOD_510783_OFFSET UNITYSDK_OFFSET(0x16204400)
#define TYPE_53060_METHOD_510784_OFFSET UNITYSDK_OFFSET(0x162041B0)
#define TYPE_53060_METHOD_510785_OFFSET UNITYSDK_OFFSET(0x16203DB0)

namespace offsets {
struct Type_53060_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53060u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510783 = 0x16204400u;
    static constexpr ::std::uintptr_t kRva_Method_510784 = 0x162041B0u;
    static constexpr ::std::uintptr_t kRva_Method_510785 = 0x16203DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53060_TypeDefinitionIndex = 53060u;
#pragma pack(push, 1)
class Type_53060 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510783 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510783 { static constexpr ::std::uintptr_t rva = 0x16204400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510783"; using Fn = Fn_Method_510783; };
    ::System::Void Method_510783(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53060_METHOD_510783_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53060_METHOD_510783_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510784 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510784 { static constexpr ::std::uintptr_t rva = 0x162041B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510784"; using Fn = Fn_Method_510784; };
    static ::System::Void Method_510784(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53060_METHOD_510784_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53060_METHOD_510784_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510785 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510785 { static constexpr ::std::uintptr_t rva = 0x16203DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510785"; using Fn = Fn_Method_510785; };
    static ::System::Int32 Method_510785(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53060_METHOD_510785_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53060_METHOD_510785_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53060) == 0x10, "Type_53060 size mismatch");
UNITYSDK_DIAG_POP

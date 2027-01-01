#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52673_METHOD_454135_OFFSET UNITYSDK_OFFSET(0x1734FE30)
#define TYPE_52673_METHOD_454136_OFFSET UNITYSDK_OFFSET(0x1734FBA0)
#define TYPE_52673_METHOD_454137_OFFSET UNITYSDK_OFFSET(0x1734F770)

namespace offsets {
struct Type_52673_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52673u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454135 = 0x1734FE30u;
    static constexpr ::std::uintptr_t kRva_Method_454136 = 0x1734FBA0u;
    static constexpr ::std::uintptr_t kRva_Method_454137 = 0x1734F770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52673_TypeDefinitionIndex = 52673u;
#pragma pack(push, 1)
class Type_52673 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454135 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454135 { static constexpr ::std::uintptr_t rva = 0x1734FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454135"; using Fn = Fn_Method_454135; };
    ::System::Void Method_454135(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52673_METHOD_454135_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52673_METHOD_454135_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454136 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454136 { static constexpr ::std::uintptr_t rva = 0x1734FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454136"; using Fn = Fn_Method_454136; };
    static ::System::Void Method_454136(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52673_METHOD_454136_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52673_METHOD_454136_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454137 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454137 { static constexpr ::std::uintptr_t rva = 0x1734F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454137"; using Fn = Fn_Method_454137; };
    static ::System::Int32 Method_454137(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52673_METHOD_454137_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52673_METHOD_454137_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52673) == 0x10, "Type_52673 size mismatch");
UNITYSDK_DIAG_POP

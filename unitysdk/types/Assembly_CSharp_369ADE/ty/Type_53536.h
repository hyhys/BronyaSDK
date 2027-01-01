#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53536_METHOD_512214_OFFSET UNITYSDK_OFFSET(0x162C2100)
#define TYPE_53536_METHOD_512215_OFFSET UNITYSDK_OFFSET(0x162C1EB0)
#define TYPE_53536_METHOD_512216_OFFSET UNITYSDK_OFFSET(0x162C1AB0)

namespace offsets {
struct Type_53536_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512214 = 0x162C2100u;
    static constexpr ::std::uintptr_t kRva_Method_512215 = 0x162C1EB0u;
    static constexpr ::std::uintptr_t kRva_Method_512216 = 0x162C1AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53536_TypeDefinitionIndex = 53536u;
#pragma pack(push, 1)
class Type_53536 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512214 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512214 { static constexpr ::std::uintptr_t rva = 0x162C2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512214"; using Fn = Fn_Method_512214; };
    ::System::Void Method_512214(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53536_METHOD_512214_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53536_METHOD_512214_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512215 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512215 { static constexpr ::std::uintptr_t rva = 0x162C1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512215"; using Fn = Fn_Method_512215; };
    static ::System::Void Method_512215(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53536_METHOD_512215_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53536_METHOD_512215_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512216 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512216 { static constexpr ::std::uintptr_t rva = 0x162C1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512216"; using Fn = Fn_Method_512216; };
    static ::System::Int32 Method_512216(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53536_METHOD_512216_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53536_METHOD_512216_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53536) == 0x10, "Type_53536 size mismatch");
UNITYSDK_DIAG_POP

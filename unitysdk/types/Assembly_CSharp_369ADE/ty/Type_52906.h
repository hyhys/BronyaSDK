#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52906_METHOD_510276_OFFSET UNITYSDK_OFFSET(0x161B8BC0)
#define TYPE_52906_METHOD_510277_OFFSET UNITYSDK_OFFSET(0x161B8970)
#define TYPE_52906_METHOD_510278_OFFSET UNITYSDK_OFFSET(0x161B8570)

namespace offsets {
struct Type_52906_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52906u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510276 = 0x161B8BC0u;
    static constexpr ::std::uintptr_t kRva_Method_510277 = 0x161B8970u;
    static constexpr ::std::uintptr_t kRva_Method_510278 = 0x161B8570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52906_TypeDefinitionIndex = 52906u;
#pragma pack(push, 1)
class Type_52906 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510276 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510276 { static constexpr ::std::uintptr_t rva = 0x161B8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510276"; using Fn = Fn_Method_510276; };
    ::System::Void Method_510276(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52906_METHOD_510276_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52906_METHOD_510276_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510277 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510277 { static constexpr ::std::uintptr_t rva = 0x161B8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510277"; using Fn = Fn_Method_510277; };
    static ::System::Void Method_510277(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52906_METHOD_510277_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52906_METHOD_510277_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510278 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510278 { static constexpr ::std::uintptr_t rva = 0x161B8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510278"; using Fn = Fn_Method_510278; };
    static ::System::Int32 Method_510278(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52906_METHOD_510278_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52906_METHOD_510278_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52906) == 0x10, "Type_52906 size mismatch");
UNITYSDK_DIAG_POP

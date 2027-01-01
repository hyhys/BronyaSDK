#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52794_METHOD_509940_OFFSET UNITYSDK_OFFSET(0x1618C4E0)
#define TYPE_52794_METHOD_509941_OFFSET UNITYSDK_OFFSET(0x1618C290)
#define TYPE_52794_METHOD_509942_OFFSET UNITYSDK_OFFSET(0x1618BE90)

namespace offsets {
struct Type_52794_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52794u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509940 = 0x1618C4E0u;
    static constexpr ::std::uintptr_t kRva_Method_509941 = 0x1618C290u;
    static constexpr ::std::uintptr_t kRva_Method_509942 = 0x1618BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52794_TypeDefinitionIndex = 52794u;
#pragma pack(push, 1)
class Type_52794 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509940 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509940 { static constexpr ::std::uintptr_t rva = 0x1618C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509940"; using Fn = Fn_Method_509940; };
    ::System::Void Method_509940(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52794_METHOD_509940_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52794_METHOD_509940_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509941 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509941 { static constexpr ::std::uintptr_t rva = 0x1618C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509941"; using Fn = Fn_Method_509941; };
    static ::System::Void Method_509941(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52794_METHOD_509941_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52794_METHOD_509941_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509942 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509942 { static constexpr ::std::uintptr_t rva = 0x1618BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509942"; using Fn = Fn_Method_509942; };
    static ::System::Int32 Method_509942(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52794_METHOD_509942_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52794_METHOD_509942_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52794) == 0x10, "Type_52794 size mismatch");
UNITYSDK_DIAG_POP

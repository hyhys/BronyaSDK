#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53359_METHOD_511683_OFFSET UNITYSDK_OFFSET(0x1627BC30)
#define TYPE_53359_METHOD_511684_OFFSET UNITYSDK_OFFSET(0x1627BA00)
#define TYPE_53359_METHOD_511685_OFFSET UNITYSDK_OFFSET(0x1627B600)

namespace offsets {
struct Type_53359_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511683 = 0x1627BC30u;
    static constexpr ::std::uintptr_t kRva_Method_511684 = 0x1627BA00u;
    static constexpr ::std::uintptr_t kRva_Method_511685 = 0x1627B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53359_TypeDefinitionIndex = 53359u;
#pragma pack(push, 1)
class Type_53359 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511683 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511683 { static constexpr ::std::uintptr_t rva = 0x1627BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511683"; using Fn = Fn_Method_511683; };
    ::System::Void Method_511683(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53359_METHOD_511683_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53359_METHOD_511683_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511684 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511684 { static constexpr ::std::uintptr_t rva = 0x1627BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511684"; using Fn = Fn_Method_511684; };
    static ::System::Void Method_511684(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53359_METHOD_511684_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53359_METHOD_511684_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511685 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511685 { static constexpr ::std::uintptr_t rva = 0x1627B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511685"; using Fn = Fn_Method_511685; };
    static ::System::Int32 Method_511685(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53359_METHOD_511685_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53359_METHOD_511685_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53359) == 0x10, "Type_53359 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52738_METHOD_481836_OFFSET UNITYSDK_OFFSET(0x1617A6E0)
#define TYPE_52738_METHOD_481837_OFFSET UNITYSDK_OFFSET(0x1617A490)
#define TYPE_52738_METHOD_481838_OFFSET UNITYSDK_OFFSET(0x1617A090)

namespace offsets {
struct Type_52738_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52738u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_481836 = 0x1617A6E0u;
    static constexpr ::std::uintptr_t kRva_Method_481837 = 0x1617A490u;
    static constexpr ::std::uintptr_t kRva_Method_481838 = 0x1617A090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52738_TypeDefinitionIndex = 52738u;
#pragma pack(push, 1)
class Type_52738 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_481836 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_481836 { static constexpr ::std::uintptr_t rva = 0x1617A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_481836"; using Fn = Fn_Method_481836; };
    ::System::Void Method_481836(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52738_METHOD_481836_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52738_METHOD_481836_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_481837 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_481837 { static constexpr ::std::uintptr_t rva = 0x1617A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_481837"; using Fn = Fn_Method_481837; };
    static ::System::Void Method_481837(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52738_METHOD_481837_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52738_METHOD_481837_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_481838 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_481838 { static constexpr ::std::uintptr_t rva = 0x1617A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_481838"; using Fn = Fn_Method_481838; };
    static ::System::Int32 Method_481838(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52738_METHOD_481838_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52738_METHOD_481838_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52738) == 0x10, "Type_52738 size mismatch");
UNITYSDK_DIAG_POP

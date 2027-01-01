#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53052_METHOD_510759_OFFSET UNITYSDK_OFFSET(0x16201780)
#define TYPE_53052_METHOD_510760_OFFSET UNITYSDK_OFFSET(0x16201550)
#define TYPE_53052_METHOD_510761_OFFSET UNITYSDK_OFFSET(0x16201150)

namespace offsets {
struct Type_53052_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53052u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510759 = 0x16201780u;
    static constexpr ::std::uintptr_t kRva_Method_510760 = 0x16201550u;
    static constexpr ::std::uintptr_t kRva_Method_510761 = 0x16201150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53052_TypeDefinitionIndex = 53052u;
#pragma pack(push, 1)
class Type_53052 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510759 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510759 { static constexpr ::std::uintptr_t rva = 0x16201780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510759"; using Fn = Fn_Method_510759; };
    ::System::Void Method_510759(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53052_METHOD_510759_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53052_METHOD_510759_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510760 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510760 { static constexpr ::std::uintptr_t rva = 0x16201550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510760"; using Fn = Fn_Method_510760; };
    static ::System::Void Method_510760(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53052_METHOD_510760_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53052_METHOD_510760_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510761 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510761 { static constexpr ::std::uintptr_t rva = 0x16201150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510761"; using Fn = Fn_Method_510761; };
    static ::System::Int32 Method_510761(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53052_METHOD_510761_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53052_METHOD_510761_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53052) == 0x10, "Type_53052 size mismatch");
UNITYSDK_DIAG_POP

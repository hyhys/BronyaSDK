#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53088_METHOD_510870_OFFSET UNITYSDK_OFFSET(0x162104C0)
#define TYPE_53088_METHOD_510871_OFFSET UNITYSDK_OFFSET(0x16210270)
#define TYPE_53088_METHOD_510872_OFFSET UNITYSDK_OFFSET(0x1620FE70)

namespace offsets {
struct Type_53088_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510870 = 0x162104C0u;
    static constexpr ::std::uintptr_t kRva_Method_510871 = 0x16210270u;
    static constexpr ::std::uintptr_t kRva_Method_510872 = 0x1620FE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53088_TypeDefinitionIndex = 53088u;
#pragma pack(push, 1)
class Type_53088 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510870 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510870 { static constexpr ::std::uintptr_t rva = 0x162104C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510870"; using Fn = Fn_Method_510870; };
    ::System::Void Method_510870(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53088_METHOD_510870_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53088_METHOD_510870_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510871 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510871 { static constexpr ::std::uintptr_t rva = 0x16210270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510871"; using Fn = Fn_Method_510871; };
    static ::System::Void Method_510871(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53088_METHOD_510871_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53088_METHOD_510871_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510872 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510872 { static constexpr ::std::uintptr_t rva = 0x1620FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510872"; using Fn = Fn_Method_510872; };
    static ::System::Int32 Method_510872(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53088_METHOD_510872_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53088_METHOD_510872_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53088) == 0x10, "Type_53088 size mismatch");
UNITYSDK_DIAG_POP

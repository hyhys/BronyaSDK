#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53451_METHOD_511959_OFFSET UNITYSDK_OFFSET(0x162A0490)
#define TYPE_53451_METHOD_511960_OFFSET UNITYSDK_OFFSET(0x162A0240)
#define TYPE_53451_METHOD_511961_OFFSET UNITYSDK_OFFSET(0x1629FE40)

namespace offsets {
struct Type_53451_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53451u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511959 = 0x162A0490u;
    static constexpr ::std::uintptr_t kRva_Method_511960 = 0x162A0240u;
    static constexpr ::std::uintptr_t kRva_Method_511961 = 0x1629FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53451_TypeDefinitionIndex = 53451u;
#pragma pack(push, 1)
class Type_53451 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511959 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511959 { static constexpr ::std::uintptr_t rva = 0x162A0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511959"; using Fn = Fn_Method_511959; };
    ::System::Void Method_511959(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53451_METHOD_511959_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53451_METHOD_511959_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511960 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511960 { static constexpr ::std::uintptr_t rva = 0x162A0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511960"; using Fn = Fn_Method_511960; };
    static ::System::Void Method_511960(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53451_METHOD_511960_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53451_METHOD_511960_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511961 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511961 { static constexpr ::std::uintptr_t rva = 0x1629FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511961"; using Fn = Fn_Method_511961; };
    static ::System::Int32 Method_511961(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53451_METHOD_511961_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53451_METHOD_511961_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53451) == 0x10, "Type_53451 size mismatch");
UNITYSDK_DIAG_POP

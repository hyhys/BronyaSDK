#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53269_METHOD_511413_OFFSET UNITYSDK_OFFSET(0x16258070)
#define TYPE_53269_METHOD_511414_OFFSET UNITYSDK_OFFSET(0x16257E20)
#define TYPE_53269_METHOD_511415_OFFSET UNITYSDK_OFFSET(0x16257A20)

namespace offsets {
struct Type_53269_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511413 = 0x16258070u;
    static constexpr ::std::uintptr_t kRva_Method_511414 = 0x16257E20u;
    static constexpr ::std::uintptr_t kRva_Method_511415 = 0x16257A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53269_TypeDefinitionIndex = 53269u;
#pragma pack(push, 1)
class Type_53269 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511413 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511413 { static constexpr ::std::uintptr_t rva = 0x16258070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511413"; using Fn = Fn_Method_511413; };
    ::System::Void Method_511413(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53269_METHOD_511413_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53269_METHOD_511413_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511414 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511414 { static constexpr ::std::uintptr_t rva = 0x16257E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511414"; using Fn = Fn_Method_511414; };
    static ::System::Void Method_511414(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53269_METHOD_511414_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53269_METHOD_511414_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511415 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511415 { static constexpr ::std::uintptr_t rva = 0x16257A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511415"; using Fn = Fn_Method_511415; };
    static ::System::Int32 Method_511415(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53269_METHOD_511415_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53269_METHOD_511415_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53269) == 0x10, "Type_53269 size mismatch");
UNITYSDK_DIAG_POP

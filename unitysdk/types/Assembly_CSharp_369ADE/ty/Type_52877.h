#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52877_METHOD_510189_OFFSET UNITYSDK_OFFSET(0x161AD320)
#define TYPE_52877_METHOD_510190_OFFSET UNITYSDK_OFFSET(0x161AD0D0)
#define TYPE_52877_METHOD_510191_OFFSET UNITYSDK_OFFSET(0x161ACCD0)

namespace offsets {
struct Type_52877_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52877u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510189 = 0x161AD320u;
    static constexpr ::std::uintptr_t kRva_Method_510190 = 0x161AD0D0u;
    static constexpr ::std::uintptr_t kRva_Method_510191 = 0x161ACCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52877_TypeDefinitionIndex = 52877u;
#pragma pack(push, 1)
class Type_52877 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510189 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510189 { static constexpr ::std::uintptr_t rva = 0x161AD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510189"; using Fn = Fn_Method_510189; };
    ::System::Void Method_510189(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52877_METHOD_510189_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52877_METHOD_510189_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510190 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510190 { static constexpr ::std::uintptr_t rva = 0x161AD0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510190"; using Fn = Fn_Method_510190; };
    static ::System::Void Method_510190(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52877_METHOD_510190_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52877_METHOD_510190_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510191 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510191 { static constexpr ::std::uintptr_t rva = 0x161ACCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510191"; using Fn = Fn_Method_510191; };
    static ::System::Int32 Method_510191(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52877_METHOD_510191_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52877_METHOD_510191_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52877) == 0x10, "Type_52877 size mismatch");
UNITYSDK_DIAG_POP

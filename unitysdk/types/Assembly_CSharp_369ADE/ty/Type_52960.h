#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52960_METHOD_510483_OFFSET UNITYSDK_OFFSET(0x161DCF60)
#define TYPE_52960_METHOD_510484_OFFSET UNITYSDK_OFFSET(0x161DCD10)
#define TYPE_52960_METHOD_510485_OFFSET UNITYSDK_OFFSET(0x161DC910)

namespace offsets {
struct Type_52960_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52960u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510483 = 0x161DCF60u;
    static constexpr ::std::uintptr_t kRva_Method_510484 = 0x161DCD10u;
    static constexpr ::std::uintptr_t kRva_Method_510485 = 0x161DC910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52960_TypeDefinitionIndex = 52960u;
#pragma pack(push, 1)
class Type_52960 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510483 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510483 { static constexpr ::std::uintptr_t rva = 0x161DCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510483"; using Fn = Fn_Method_510483; };
    ::System::Void Method_510483(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52960_METHOD_510483_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52960_METHOD_510483_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510484 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510484 { static constexpr ::std::uintptr_t rva = 0x161DCD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510484"; using Fn = Fn_Method_510484; };
    static ::System::Void Method_510484(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52960_METHOD_510484_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52960_METHOD_510484_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510485 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510485 { static constexpr ::std::uintptr_t rva = 0x161DC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510485"; using Fn = Fn_Method_510485; };
    static ::System::Int32 Method_510485(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52960_METHOD_510485_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52960_METHOD_510485_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52960) == 0x10, "Type_52960 size mismatch");
UNITYSDK_DIAG_POP

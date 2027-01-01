#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52584_METHOD_422233_OFFSET UNITYSDK_OFFSET(0x109D5990)
#define TYPE_52584_METHOD_422234_OFFSET UNITYSDK_OFFSET(0x109D5700)
#define TYPE_52584_METHOD_422235_OFFSET UNITYSDK_OFFSET(0x109D52D0)

namespace offsets {
struct Type_52584_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52584u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422233 = 0x109D5990u;
    static constexpr ::std::uintptr_t kRva_Method_422234 = 0x109D5700u;
    static constexpr ::std::uintptr_t kRva_Method_422235 = 0x109D52D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52584_TypeDefinitionIndex = 52584u;
#pragma pack(push, 1)
class Type_52584 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422233 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422233 { static constexpr ::std::uintptr_t rva = 0x109D5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422233"; using Fn = Fn_Method_422233; };
    ::System::Void Method_422233(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52584_METHOD_422233_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52584_METHOD_422233_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422234 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422234 { static constexpr ::std::uintptr_t rva = 0x109D5700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422234"; using Fn = Fn_Method_422234; };
    static ::System::Void Method_422234(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52584_METHOD_422234_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52584_METHOD_422234_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422235 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422235 { static constexpr ::std::uintptr_t rva = 0x109D52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422235"; using Fn = Fn_Method_422235; };
    static ::System::Int32 Method_422235(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52584_METHOD_422235_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52584_METHOD_422235_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52584) == 0x10, "Type_52584 size mismatch");
UNITYSDK_DIAG_POP

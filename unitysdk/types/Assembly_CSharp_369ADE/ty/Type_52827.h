#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52827_METHOD_510039_OFFSET UNITYSDK_OFFSET(0x16199540)
#define TYPE_52827_METHOD_510040_OFFSET UNITYSDK_OFFSET(0x16199310)
#define TYPE_52827_METHOD_510041_OFFSET UNITYSDK_OFFSET(0x16198F10)

namespace offsets {
struct Type_52827_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52827u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510039 = 0x16199540u;
    static constexpr ::std::uintptr_t kRva_Method_510040 = 0x16199310u;
    static constexpr ::std::uintptr_t kRva_Method_510041 = 0x16198F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52827_TypeDefinitionIndex = 52827u;
#pragma pack(push, 1)
class Type_52827 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510039 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510039 { static constexpr ::std::uintptr_t rva = 0x16199540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510039"; using Fn = Fn_Method_510039; };
    ::System::Void Method_510039(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52827_METHOD_510039_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52827_METHOD_510039_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510040 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510040 { static constexpr ::std::uintptr_t rva = 0x16199310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510040"; using Fn = Fn_Method_510040; };
    static ::System::Void Method_510040(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52827_METHOD_510040_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52827_METHOD_510040_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510041 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510041 { static constexpr ::std::uintptr_t rva = 0x16198F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510041"; using Fn = Fn_Method_510041; };
    static ::System::Int32 Method_510041(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52827_METHOD_510041_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52827_METHOD_510041_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52827) == 0x10, "Type_52827 size mismatch");
UNITYSDK_DIAG_POP

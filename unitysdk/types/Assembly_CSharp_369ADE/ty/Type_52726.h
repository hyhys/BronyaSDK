#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52726_METHOD_469842_OFFSET UNITYSDK_OFFSET(0x110193B0)
#define TYPE_52726_METHOD_469843_OFFSET UNITYSDK_OFFSET(0x11019140)
#define TYPE_52726_METHOD_469844_OFFSET UNITYSDK_OFFSET(0x11018D10)

namespace offsets {
struct Type_52726_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52726u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469842 = 0x110193B0u;
    static constexpr ::std::uintptr_t kRva_Method_469843 = 0x11019140u;
    static constexpr ::std::uintptr_t kRva_Method_469844 = 0x11018D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52726_TypeDefinitionIndex = 52726u;
#pragma pack(push, 1)
class Type_52726 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469842 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469842 { static constexpr ::std::uintptr_t rva = 0x110193B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469842"; using Fn = Fn_Method_469842; };
    ::System::Void Method_469842(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52726_METHOD_469842_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52726_METHOD_469842_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469843 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469843 { static constexpr ::std::uintptr_t rva = 0x11019140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469843"; using Fn = Fn_Method_469843; };
    static ::System::Void Method_469843(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52726_METHOD_469843_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52726_METHOD_469843_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469844 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469844 { static constexpr ::std::uintptr_t rva = 0x11018D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469844"; using Fn = Fn_Method_469844; };
    static ::System::Int32 Method_469844(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52726_METHOD_469844_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52726_METHOD_469844_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52726) == 0x10, "Type_52726 size mismatch");
UNITYSDK_DIAG_POP

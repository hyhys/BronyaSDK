#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52520_METHOD_422041_OFFSET UNITYSDK_OFFSET(0x170C9280)
#define TYPE_52520_METHOD_422042_OFFSET UNITYSDK_OFFSET(0x170C8FF0)
#define TYPE_52520_METHOD_422043_OFFSET UNITYSDK_OFFSET(0x170C8BC0)

namespace offsets {
struct Type_52520_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422041 = 0x170C9280u;
    static constexpr ::std::uintptr_t kRva_Method_422042 = 0x170C8FF0u;
    static constexpr ::std::uintptr_t kRva_Method_422043 = 0x170C8BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52520_TypeDefinitionIndex = 52520u;
#pragma pack(push, 1)
class Type_52520 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422041 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422041 { static constexpr ::std::uintptr_t rva = 0x170C9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422041"; using Fn = Fn_Method_422041; };
    ::System::Void Method_422041(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52520_METHOD_422041_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52520_METHOD_422041_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422042 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422042 { static constexpr ::std::uintptr_t rva = 0x170C8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422042"; using Fn = Fn_Method_422042; };
    static ::System::Void Method_422042(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52520_METHOD_422042_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52520_METHOD_422042_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422043 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422043 { static constexpr ::std::uintptr_t rva = 0x170C8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422043"; using Fn = Fn_Method_422043; };
    static ::System::Int32 Method_422043(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52520_METHOD_422043_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52520_METHOD_422043_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52520) == 0x10, "Type_52520 size mismatch");
UNITYSDK_DIAG_POP

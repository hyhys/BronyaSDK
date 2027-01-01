#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52600_METHOD_422281_OFFSET UNITYSDK_OFFSET(0x17702190)
#define TYPE_52600_METHOD_422282_OFFSET UNITYSDK_OFFSET(0x17701F00)
#define TYPE_52600_METHOD_422283_OFFSET UNITYSDK_OFFSET(0x17701AD0)

namespace offsets {
struct Type_52600_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422281 = 0x17702190u;
    static constexpr ::std::uintptr_t kRva_Method_422282 = 0x17701F00u;
    static constexpr ::std::uintptr_t kRva_Method_422283 = 0x17701AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52600_TypeDefinitionIndex = 52600u;
#pragma pack(push, 1)
class Type_52600 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422281 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422281 { static constexpr ::std::uintptr_t rva = 0x17702190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422281"; using Fn = Fn_Method_422281; };
    ::System::Void Method_422281(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52600_METHOD_422281_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52600_METHOD_422281_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422282 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422282 { static constexpr ::std::uintptr_t rva = 0x17701F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422282"; using Fn = Fn_Method_422282; };
    static ::System::Void Method_422282(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52600_METHOD_422282_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52600_METHOD_422282_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422283 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422283 { static constexpr ::std::uintptr_t rva = 0x17701AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422283"; using Fn = Fn_Method_422283; };
    static ::System::Int32 Method_422283(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52600_METHOD_422283_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52600_METHOD_422283_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52600) == 0x10, "Type_52600 size mismatch");
UNITYSDK_DIAG_POP

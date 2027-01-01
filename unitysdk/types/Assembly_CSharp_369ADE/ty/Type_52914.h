#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52914_METHOD_510300_OFFSET UNITYSDK_OFFSET(0x161BBE80)
#define TYPE_52914_METHOD_510301_OFFSET UNITYSDK_OFFSET(0x161BBC30)
#define TYPE_52914_METHOD_510302_OFFSET UNITYSDK_OFFSET(0x161BB830)

namespace offsets {
struct Type_52914_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52914u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510300 = 0x161BBE80u;
    static constexpr ::std::uintptr_t kRva_Method_510301 = 0x161BBC30u;
    static constexpr ::std::uintptr_t kRva_Method_510302 = 0x161BB830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52914_TypeDefinitionIndex = 52914u;
#pragma pack(push, 1)
class Type_52914 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510300 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510300 { static constexpr ::std::uintptr_t rva = 0x161BBE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510300"; using Fn = Fn_Method_510300; };
    ::System::Void Method_510300(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52914_METHOD_510300_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52914_METHOD_510300_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510301 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510301 { static constexpr ::std::uintptr_t rva = 0x161BBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510301"; using Fn = Fn_Method_510301; };
    static ::System::Void Method_510301(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52914_METHOD_510301_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52914_METHOD_510301_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510302 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510302 { static constexpr ::std::uintptr_t rva = 0x161BB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510302"; using Fn = Fn_Method_510302; };
    static ::System::Int32 Method_510302(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52914_METHOD_510302_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52914_METHOD_510302_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52914) == 0x10, "Type_52914 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52947_METHOD_510399_OFFSET UNITYSDK_OFFSET(0x161C90E0)
#define TYPE_52947_METHOD_510400_OFFSET UNITYSDK_OFFSET(0x161C8E90)
#define TYPE_52947_METHOD_510401_OFFSET UNITYSDK_OFFSET(0x161C8A90)

namespace offsets {
struct Type_52947_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52947u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510399 = 0x161C90E0u;
    static constexpr ::std::uintptr_t kRva_Method_510400 = 0x161C8E90u;
    static constexpr ::std::uintptr_t kRva_Method_510401 = 0x161C8A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52947_TypeDefinitionIndex = 52947u;
#pragma pack(push, 1)
class Type_52947 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510399 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510399 { static constexpr ::std::uintptr_t rva = 0x161C90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510399"; using Fn = Fn_Method_510399; };
    ::System::Void Method_510399(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52947_METHOD_510399_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52947_METHOD_510399_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510400 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510400 { static constexpr ::std::uintptr_t rva = 0x161C8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510400"; using Fn = Fn_Method_510400; };
    static ::System::Void Method_510400(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52947_METHOD_510400_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52947_METHOD_510400_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510401 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510401 { static constexpr ::std::uintptr_t rva = 0x161C8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510401"; using Fn = Fn_Method_510401; };
    static ::System::Int32 Method_510401(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52947_METHOD_510401_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52947_METHOD_510401_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52947) == 0x10, "Type_52947 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53469_METHOD_512013_OFFSET UNITYSDK_OFFSET(0x162A76F0)
#define TYPE_53469_METHOD_512014_OFFSET UNITYSDK_OFFSET(0x162A74A0)
#define TYPE_53469_METHOD_512015_OFFSET UNITYSDK_OFFSET(0x162A70A0)

namespace offsets {
struct Type_53469_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53469u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512013 = 0x162A76F0u;
    static constexpr ::std::uintptr_t kRva_Method_512014 = 0x162A74A0u;
    static constexpr ::std::uintptr_t kRva_Method_512015 = 0x162A70A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53469_TypeDefinitionIndex = 53469u;
#pragma pack(push, 1)
class Type_53469 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512013 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512013 { static constexpr ::std::uintptr_t rva = 0x162A76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512013"; using Fn = Fn_Method_512013; };
    ::System::Void Method_512013(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53469_METHOD_512013_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53469_METHOD_512013_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512014 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512014 { static constexpr ::std::uintptr_t rva = 0x162A74A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512014"; using Fn = Fn_Method_512014; };
    static ::System::Void Method_512014(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53469_METHOD_512014_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53469_METHOD_512014_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512015 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512015 { static constexpr ::std::uintptr_t rva = 0x162A70A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512015"; using Fn = Fn_Method_512015; };
    static ::System::Int32 Method_512015(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53469_METHOD_512015_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53469_METHOD_512015_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53469) == 0x10, "Type_53469 size mismatch");
UNITYSDK_DIAG_POP

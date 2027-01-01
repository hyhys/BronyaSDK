#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53719_METHOD_512763_OFFSET UNITYSDK_OFFSET(0x1634E7B0)
#define TYPE_53719_METHOD_512764_OFFSET UNITYSDK_OFFSET(0x1634E560)
#define TYPE_53719_METHOD_512765_OFFSET UNITYSDK_OFFSET(0x1634E160)

namespace offsets {
struct Type_53719_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512763 = 0x1634E7B0u;
    static constexpr ::std::uintptr_t kRva_Method_512764 = 0x1634E560u;
    static constexpr ::std::uintptr_t kRva_Method_512765 = 0x1634E160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53719_TypeDefinitionIndex = 53719u;
#pragma pack(push, 1)
class Type_53719 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512763 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512763 { static constexpr ::std::uintptr_t rva = 0x1634E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512763"; using Fn = Fn_Method_512763; };
    ::System::Void Method_512763(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53719_METHOD_512763_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53719_METHOD_512763_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512764 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512764 { static constexpr ::std::uintptr_t rva = 0x1634E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512764"; using Fn = Fn_Method_512764; };
    static ::System::Void Method_512764(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53719_METHOD_512764_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53719_METHOD_512764_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512765 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512765 { static constexpr ::std::uintptr_t rva = 0x1634E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512765"; using Fn = Fn_Method_512765; };
    static ::System::Int32 Method_512765(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53719_METHOD_512765_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53719_METHOD_512765_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53719) == 0x10, "Type_53719 size mismatch");
UNITYSDK_DIAG_POP

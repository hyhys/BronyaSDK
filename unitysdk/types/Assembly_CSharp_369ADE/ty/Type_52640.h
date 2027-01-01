#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52640_METHOD_422401_OFFSET UNITYSDK_OFFSET(0x170EA650)
#define TYPE_52640_METHOD_422402_OFFSET UNITYSDK_OFFSET(0x170EA3C0)
#define TYPE_52640_METHOD_422403_OFFSET UNITYSDK_OFFSET(0x170E9F90)

namespace offsets {
struct Type_52640_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52640u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422401 = 0x170EA650u;
    static constexpr ::std::uintptr_t kRva_Method_422402 = 0x170EA3C0u;
    static constexpr ::std::uintptr_t kRva_Method_422403 = 0x170E9F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52640_TypeDefinitionIndex = 52640u;
#pragma pack(push, 1)
class Type_52640 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422401 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422401 { static constexpr ::std::uintptr_t rva = 0x170EA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422401"; using Fn = Fn_Method_422401; };
    ::System::Void Method_422401(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52640_METHOD_422401_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52640_METHOD_422401_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422402 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422402 { static constexpr ::std::uintptr_t rva = 0x170EA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422402"; using Fn = Fn_Method_422402; };
    static ::System::Void Method_422402(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52640_METHOD_422402_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52640_METHOD_422402_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422403 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422403 { static constexpr ::std::uintptr_t rva = 0x170E9F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422403"; using Fn = Fn_Method_422403; };
    static ::System::Int32 Method_422403(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52640_METHOD_422403_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52640_METHOD_422403_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52640) == 0x10, "Type_52640 size mismatch");
UNITYSDK_DIAG_POP

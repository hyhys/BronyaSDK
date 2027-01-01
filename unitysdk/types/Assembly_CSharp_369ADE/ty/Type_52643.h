#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52643_METHOD_422410_OFFSET UNITYSDK_OFFSET(0xC165CD0)
#define TYPE_52643_METHOD_422411_OFFSET UNITYSDK_OFFSET(0xC165A40)
#define TYPE_52643_METHOD_422412_OFFSET UNITYSDK_OFFSET(0xC165610)

namespace offsets {
struct Type_52643_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422410 = 0xC165CD0u;
    static constexpr ::std::uintptr_t kRva_Method_422411 = 0xC165A40u;
    static constexpr ::std::uintptr_t kRva_Method_422412 = 0xC165610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52643_TypeDefinitionIndex = 52643u;
#pragma pack(push, 1)
class Type_52643 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422410 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422410 { static constexpr ::std::uintptr_t rva = 0xC165CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422410"; using Fn = Fn_Method_422410; };
    ::System::Void Method_422410(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52643_METHOD_422410_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52643_METHOD_422410_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422411 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422411 { static constexpr ::std::uintptr_t rva = 0xC165A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422411"; using Fn = Fn_Method_422411; };
    static ::System::Void Method_422411(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52643_METHOD_422411_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52643_METHOD_422411_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422412 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422412 { static constexpr ::std::uintptr_t rva = 0xC165610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422412"; using Fn = Fn_Method_422412; };
    static ::System::Int32 Method_422412(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52643_METHOD_422412_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52643_METHOD_422412_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52643) == 0x10, "Type_52643 size mismatch");
UNITYSDK_DIAG_POP

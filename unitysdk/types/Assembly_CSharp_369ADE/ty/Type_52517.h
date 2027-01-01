#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52517_METHOD_422032_OFFSET UNITYSDK_OFFSET(0xC12FB40)
#define TYPE_52517_METHOD_422033_OFFSET UNITYSDK_OFFSET(0xC12F8B0)
#define TYPE_52517_METHOD_422034_OFFSET UNITYSDK_OFFSET(0xC12F480)

namespace offsets {
struct Type_52517_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52517u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422032 = 0xC12FB40u;
    static constexpr ::std::uintptr_t kRva_Method_422033 = 0xC12F8B0u;
    static constexpr ::std::uintptr_t kRva_Method_422034 = 0xC12F480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52517_TypeDefinitionIndex = 52517u;
#pragma pack(push, 1)
class Type_52517 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422032 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422032 { static constexpr ::std::uintptr_t rva = 0xC12FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422032"; using Fn = Fn_Method_422032; };
    ::System::Void Method_422032(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52517_METHOD_422032_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52517_METHOD_422032_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422033 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422033 { static constexpr ::std::uintptr_t rva = 0xC12F8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422033"; using Fn = Fn_Method_422033; };
    static ::System::Void Method_422033(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52517_METHOD_422033_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52517_METHOD_422033_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422034 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422034 { static constexpr ::std::uintptr_t rva = 0xC12F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422034"; using Fn = Fn_Method_422034; };
    static ::System::Int32 Method_422034(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52517_METHOD_422034_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52517_METHOD_422034_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52517) == 0x10, "Type_52517 size mismatch");
UNITYSDK_DIAG_POP

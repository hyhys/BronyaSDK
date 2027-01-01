#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52543_METHOD_422110_OFFSET UNITYSDK_OFFSET(0xBB05F10)
#define TYPE_52543_METHOD_422111_OFFSET UNITYSDK_OFFSET(0xBB05C80)
#define TYPE_52543_METHOD_422112_OFFSET UNITYSDK_OFFSET(0xBB05850)

namespace offsets {
struct Type_52543_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52543u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422110 = 0xBB05F10u;
    static constexpr ::std::uintptr_t kRva_Method_422111 = 0xBB05C80u;
    static constexpr ::std::uintptr_t kRva_Method_422112 = 0xBB05850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52543_TypeDefinitionIndex = 52543u;
#pragma pack(push, 1)
class Type_52543 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422110 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422110 { static constexpr ::std::uintptr_t rva = 0xBB05F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422110"; using Fn = Fn_Method_422110; };
    ::System::Void Method_422110(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52543_METHOD_422110_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52543_METHOD_422110_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422111 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422111 { static constexpr ::std::uintptr_t rva = 0xBB05C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422111"; using Fn = Fn_Method_422111; };
    static ::System::Void Method_422111(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52543_METHOD_422111_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52543_METHOD_422111_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422112 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422112 { static constexpr ::std::uintptr_t rva = 0xBB05850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422112"; using Fn = Fn_Method_422112; };
    static ::System::Int32 Method_422112(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52543_METHOD_422112_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52543_METHOD_422112_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52543) == 0x10, "Type_52543 size mismatch");
UNITYSDK_DIAG_POP

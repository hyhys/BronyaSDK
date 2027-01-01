#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52472_METHOD_413410_OFFSET UNITYSDK_OFFSET(0x172906F0)
#define TYPE_52472_METHOD_413411_OFFSET UNITYSDK_OFFSET(0x17290480)
#define TYPE_52472_METHOD_413412_OFFSET UNITYSDK_OFFSET(0x17290050)

namespace offsets {
struct Type_52472_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_413410 = 0x172906F0u;
    static constexpr ::std::uintptr_t kRva_Method_413411 = 0x17290480u;
    static constexpr ::std::uintptr_t kRva_Method_413412 = 0x17290050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52472_TypeDefinitionIndex = 52472u;
#pragma pack(push, 1)
class Type_52472 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_413410 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_413410 { static constexpr ::std::uintptr_t rva = 0x172906F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413410"; using Fn = Fn_Method_413410; };
    ::System::Void Method_413410(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52472_METHOD_413410_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52472_METHOD_413410_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_413411 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413411 { static constexpr ::std::uintptr_t rva = 0x17290480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413411"; using Fn = Fn_Method_413411; };
    static ::System::Void Method_413411(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52472_METHOD_413411_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52472_METHOD_413411_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_413412 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_413412 { static constexpr ::std::uintptr_t rva = 0x17290050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_413412"; using Fn = Fn_Method_413412; };
    static ::System::Int32 Method_413412(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52472_METHOD_413412_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52472_METHOD_413412_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52472) == 0x10, "Type_52472 size mismatch");
UNITYSDK_DIAG_POP

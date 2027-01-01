#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52965_METHOD_510498_OFFSET UNITYSDK_OFFSET(0x161DEF00)
#define TYPE_52965_METHOD_510499_OFFSET UNITYSDK_OFFSET(0x161DECB0)
#define TYPE_52965_METHOD_510500_OFFSET UNITYSDK_OFFSET(0x161DE8B0)

namespace offsets {
struct Type_52965_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52965u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510498 = 0x161DEF00u;
    static constexpr ::std::uintptr_t kRva_Method_510499 = 0x161DECB0u;
    static constexpr ::std::uintptr_t kRva_Method_510500 = 0x161DE8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52965_TypeDefinitionIndex = 52965u;
#pragma pack(push, 1)
class Type_52965 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510498 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510498 { static constexpr ::std::uintptr_t rva = 0x161DEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510498"; using Fn = Fn_Method_510498; };
    ::System::Void Method_510498(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52965_METHOD_510498_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52965_METHOD_510498_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510499 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510499 { static constexpr ::std::uintptr_t rva = 0x161DECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510499"; using Fn = Fn_Method_510499; };
    static ::System::Void Method_510499(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52965_METHOD_510499_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52965_METHOD_510499_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510500 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510500 { static constexpr ::std::uintptr_t rva = 0x161DE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510500"; using Fn = Fn_Method_510500; };
    static ::System::Int32 Method_510500(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52965_METHOD_510500_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52965_METHOD_510500_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52965) == 0x10, "Type_52965 size mismatch");
UNITYSDK_DIAG_POP

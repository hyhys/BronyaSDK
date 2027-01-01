#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52766_METHOD_509856_OFFSET UNITYSDK_OFFSET(0x16181340)
#define TYPE_52766_METHOD_509857_OFFSET UNITYSDK_OFFSET(0x161810F0)
#define TYPE_52766_METHOD_509858_OFFSET UNITYSDK_OFFSET(0x16180CF0)

namespace offsets {
struct Type_52766_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52766u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509856 = 0x16181340u;
    static constexpr ::std::uintptr_t kRva_Method_509857 = 0x161810F0u;
    static constexpr ::std::uintptr_t kRva_Method_509858 = 0x16180CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52766_TypeDefinitionIndex = 52766u;
#pragma pack(push, 1)
class Type_52766 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509856 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509856 { static constexpr ::std::uintptr_t rva = 0x16181340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509856"; using Fn = Fn_Method_509856; };
    ::System::Void Method_509856(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52766_METHOD_509856_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52766_METHOD_509856_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509857 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509857 { static constexpr ::std::uintptr_t rva = 0x161810F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509857"; using Fn = Fn_Method_509857; };
    static ::System::Void Method_509857(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52766_METHOD_509857_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52766_METHOD_509857_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509858 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509858 { static constexpr ::std::uintptr_t rva = 0x16180CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509858"; using Fn = Fn_Method_509858; };
    static ::System::Int32 Method_509858(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52766_METHOD_509858_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52766_METHOD_509858_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52766) == 0x10, "Type_52766 size mismatch");
UNITYSDK_DIAG_POP

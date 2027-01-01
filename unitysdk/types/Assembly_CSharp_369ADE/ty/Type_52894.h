#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52894_METHOD_510240_OFFSET UNITYSDK_OFFSET(0x161B3F40)
#define TYPE_52894_METHOD_510241_OFFSET UNITYSDK_OFFSET(0x161B3CF0)
#define TYPE_52894_METHOD_510242_OFFSET UNITYSDK_OFFSET(0x161B38F0)

namespace offsets {
struct Type_52894_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52894u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510240 = 0x161B3F40u;
    static constexpr ::std::uintptr_t kRva_Method_510241 = 0x161B3CF0u;
    static constexpr ::std::uintptr_t kRva_Method_510242 = 0x161B38F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52894_TypeDefinitionIndex = 52894u;
#pragma pack(push, 1)
class Type_52894 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510240 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510240 { static constexpr ::std::uintptr_t rva = 0x161B3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510240"; using Fn = Fn_Method_510240; };
    ::System::Void Method_510240(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52894_METHOD_510240_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52894_METHOD_510240_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510241 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510241 { static constexpr ::std::uintptr_t rva = 0x161B3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510241"; using Fn = Fn_Method_510241; };
    static ::System::Void Method_510241(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52894_METHOD_510241_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52894_METHOD_510241_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510242 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510242 { static constexpr ::std::uintptr_t rva = 0x161B38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510242"; using Fn = Fn_Method_510242; };
    static ::System::Int32 Method_510242(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52894_METHOD_510242_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52894_METHOD_510242_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52894) == 0x10, "Type_52894 size mismatch");
UNITYSDK_DIAG_POP

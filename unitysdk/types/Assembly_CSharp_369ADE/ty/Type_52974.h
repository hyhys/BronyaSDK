#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52974_METHOD_510525_OFFSET UNITYSDK_OFFSET(0x161E2840)
#define TYPE_52974_METHOD_510526_OFFSET UNITYSDK_OFFSET(0x161E25F0)
#define TYPE_52974_METHOD_510527_OFFSET UNITYSDK_OFFSET(0x161E21F0)

namespace offsets {
struct Type_52974_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510525 = 0x161E2840u;
    static constexpr ::std::uintptr_t kRva_Method_510526 = 0x161E25F0u;
    static constexpr ::std::uintptr_t kRva_Method_510527 = 0x161E21F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52974_TypeDefinitionIndex = 52974u;
#pragma pack(push, 1)
class Type_52974 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510525 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510525 { static constexpr ::std::uintptr_t rva = 0x161E2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510525"; using Fn = Fn_Method_510525; };
    ::System::Void Method_510525(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52974_METHOD_510525_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52974_METHOD_510525_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510526 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510526 { static constexpr ::std::uintptr_t rva = 0x161E25F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510526"; using Fn = Fn_Method_510526; };
    static ::System::Void Method_510526(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52974_METHOD_510526_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52974_METHOD_510526_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510527 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510527 { static constexpr ::std::uintptr_t rva = 0x161E21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510527"; using Fn = Fn_Method_510527; };
    static ::System::Int32 Method_510527(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52974_METHOD_510527_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52974_METHOD_510527_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52974) == 0x10, "Type_52974 size mismatch");
UNITYSDK_DIAG_POP

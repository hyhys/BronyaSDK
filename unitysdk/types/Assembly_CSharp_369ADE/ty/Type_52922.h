#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52922_METHOD_510324_OFFSET UNITYSDK_OFFSET(0x161BF180)
#define TYPE_52922_METHOD_510325_OFFSET UNITYSDK_OFFSET(0x161BEF30)
#define TYPE_52922_METHOD_510326_OFFSET UNITYSDK_OFFSET(0x161BEB30)

namespace offsets {
struct Type_52922_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510324 = 0x161BF180u;
    static constexpr ::std::uintptr_t kRva_Method_510325 = 0x161BEF30u;
    static constexpr ::std::uintptr_t kRva_Method_510326 = 0x161BEB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52922_TypeDefinitionIndex = 52922u;
#pragma pack(push, 1)
class Type_52922 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510324 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510324 { static constexpr ::std::uintptr_t rva = 0x161BF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510324"; using Fn = Fn_Method_510324; };
    ::System::Void Method_510324(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52922_METHOD_510324_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52922_METHOD_510324_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510325 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510325 { static constexpr ::std::uintptr_t rva = 0x161BEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510325"; using Fn = Fn_Method_510325; };
    static ::System::Void Method_510325(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52922_METHOD_510325_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52922_METHOD_510325_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510326 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510326 { static constexpr ::std::uintptr_t rva = 0x161BEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510326"; using Fn = Fn_Method_510326; };
    static ::System::Int32 Method_510326(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52922_METHOD_510326_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52922_METHOD_510326_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52922) == 0x10, "Type_52922 size mismatch");
UNITYSDK_DIAG_POP

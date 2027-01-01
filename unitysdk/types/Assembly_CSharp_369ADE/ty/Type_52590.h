#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52590_METHOD_422251_OFFSET UNITYSDK_OFFSET(0xC830C20)
#define TYPE_52590_METHOD_422252_OFFSET UNITYSDK_OFFSET(0xC830990)
#define TYPE_52590_METHOD_422253_OFFSET UNITYSDK_OFFSET(0xC830560)

namespace offsets {
struct Type_52590_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52590u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422251 = 0xC830C20u;
    static constexpr ::std::uintptr_t kRva_Method_422252 = 0xC830990u;
    static constexpr ::std::uintptr_t kRva_Method_422253 = 0xC830560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52590_TypeDefinitionIndex = 52590u;
#pragma pack(push, 1)
class Type_52590 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422251 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422251 { static constexpr ::std::uintptr_t rva = 0xC830C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422251"; using Fn = Fn_Method_422251; };
    ::System::Void Method_422251(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52590_METHOD_422251_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52590_METHOD_422251_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422252 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422252 { static constexpr ::std::uintptr_t rva = 0xC830990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422252"; using Fn = Fn_Method_422252; };
    static ::System::Void Method_422252(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52590_METHOD_422252_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52590_METHOD_422252_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422253 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422253 { static constexpr ::std::uintptr_t rva = 0xC830560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422253"; using Fn = Fn_Method_422253; };
    static ::System::Int32 Method_422253(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52590_METHOD_422253_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52590_METHOD_422253_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52590) == 0x10, "Type_52590 size mismatch");
UNITYSDK_DIAG_POP

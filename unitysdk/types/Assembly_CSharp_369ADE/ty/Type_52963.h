#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52963_METHOD_510492_OFFSET UNITYSDK_OFFSET(0x161DE240)
#define TYPE_52963_METHOD_510493_OFFSET UNITYSDK_OFFSET(0x161DE010)
#define TYPE_52963_METHOD_510494_OFFSET UNITYSDK_OFFSET(0x161DDC10)

namespace offsets {
struct Type_52963_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510492 = 0x161DE240u;
    static constexpr ::std::uintptr_t kRva_Method_510493 = 0x161DE010u;
    static constexpr ::std::uintptr_t kRva_Method_510494 = 0x161DDC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52963_TypeDefinitionIndex = 52963u;
#pragma pack(push, 1)
class Type_52963 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510492 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510492 { static constexpr ::std::uintptr_t rva = 0x161DE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510492"; using Fn = Fn_Method_510492; };
    ::System::Void Method_510492(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52963_METHOD_510492_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52963_METHOD_510492_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510493 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510493 { static constexpr ::std::uintptr_t rva = 0x161DE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510493"; using Fn = Fn_Method_510493; };
    static ::System::Void Method_510493(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52963_METHOD_510493_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52963_METHOD_510493_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510494 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510494 { static constexpr ::std::uintptr_t rva = 0x161DDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510494"; using Fn = Fn_Method_510494; };
    static ::System::Int32 Method_510494(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52963_METHOD_510494_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52963_METHOD_510494_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52963) == 0x10, "Type_52963 size mismatch");
UNITYSDK_DIAG_POP

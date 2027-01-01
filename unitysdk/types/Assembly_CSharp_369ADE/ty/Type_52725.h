#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52725_METHOD_469839_OFFSET UNITYSDK_OFFSET(0x17561900)
#define TYPE_52725_METHOD_469840_OFFSET UNITYSDK_OFFSET(0x17561690)
#define TYPE_52725_METHOD_469841_OFFSET UNITYSDK_OFFSET(0x17561260)

namespace offsets {
struct Type_52725_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469839 = 0x17561900u;
    static constexpr ::std::uintptr_t kRva_Method_469840 = 0x17561690u;
    static constexpr ::std::uintptr_t kRva_Method_469841 = 0x17561260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52725_TypeDefinitionIndex = 52725u;
#pragma pack(push, 1)
class Type_52725 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469839 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469839 { static constexpr ::std::uintptr_t rva = 0x17561900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469839"; using Fn = Fn_Method_469839; };
    ::System::Void Method_469839(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52725_METHOD_469839_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52725_METHOD_469839_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469840 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469840 { static constexpr ::std::uintptr_t rva = 0x17561690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469840"; using Fn = Fn_Method_469840; };
    static ::System::Void Method_469840(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52725_METHOD_469840_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52725_METHOD_469840_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469841 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469841 { static constexpr ::std::uintptr_t rva = 0x17561260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469841"; using Fn = Fn_Method_469841; };
    static ::System::Int32 Method_469841(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52725_METHOD_469841_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52725_METHOD_469841_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52725) == 0x10, "Type_52725 size mismatch");
UNITYSDK_DIAG_POP

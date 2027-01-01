#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53126_METHOD_510984_OFFSET UNITYSDK_OFFSET(0x1621F580)
#define TYPE_53126_METHOD_510985_OFFSET UNITYSDK_OFFSET(0x1621F330)
#define TYPE_53126_METHOD_510986_OFFSET UNITYSDK_OFFSET(0x1621EF30)

namespace offsets {
struct Type_53126_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53126u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510984 = 0x1621F580u;
    static constexpr ::std::uintptr_t kRva_Method_510985 = 0x1621F330u;
    static constexpr ::std::uintptr_t kRva_Method_510986 = 0x1621EF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53126_TypeDefinitionIndex = 53126u;
#pragma pack(push, 1)
class Type_53126 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510984 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510984 { static constexpr ::std::uintptr_t rva = 0x1621F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510984"; using Fn = Fn_Method_510984; };
    ::System::Void Method_510984(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53126_METHOD_510984_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53126_METHOD_510984_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510985 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510985 { static constexpr ::std::uintptr_t rva = 0x1621F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510985"; using Fn = Fn_Method_510985; };
    static ::System::Void Method_510985(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53126_METHOD_510985_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53126_METHOD_510985_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510986 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510986 { static constexpr ::std::uintptr_t rva = 0x1621EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510986"; using Fn = Fn_Method_510986; };
    static ::System::Int32 Method_510986(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53126_METHOD_510986_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53126_METHOD_510986_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53126) == 0x10, "Type_53126 size mismatch");
UNITYSDK_DIAG_POP

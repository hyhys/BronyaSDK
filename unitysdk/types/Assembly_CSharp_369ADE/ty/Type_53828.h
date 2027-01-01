#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53828_METHOD_513106_OFFSET UNITYSDK_OFFSET(0x16380590)
#define TYPE_53828_METHOD_513107_OFFSET UNITYSDK_OFFSET(0x16380360)
#define TYPE_53828_METHOD_513108_OFFSET UNITYSDK_OFFSET(0x1637FF60)

namespace offsets {
struct Type_53828_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53828u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513106 = 0x16380590u;
    static constexpr ::std::uintptr_t kRva_Method_513107 = 0x16380360u;
    static constexpr ::std::uintptr_t kRva_Method_513108 = 0x1637FF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53828_TypeDefinitionIndex = 53828u;
#pragma pack(push, 1)
class Type_53828 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513106 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513106 { static constexpr ::std::uintptr_t rva = 0x16380590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513106"; using Fn = Fn_Method_513106; };
    ::System::Void Method_513106(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53828_METHOD_513106_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53828_METHOD_513106_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513107 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513107 { static constexpr ::std::uintptr_t rva = 0x16380360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513107"; using Fn = Fn_Method_513107; };
    static ::System::Void Method_513107(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53828_METHOD_513107_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53828_METHOD_513107_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513108 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513108 { static constexpr ::std::uintptr_t rva = 0x1637FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513108"; using Fn = Fn_Method_513108; };
    static ::System::Int32 Method_513108(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53828_METHOD_513108_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53828_METHOD_513108_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53828) == 0x10, "Type_53828 size mismatch");
UNITYSDK_DIAG_POP

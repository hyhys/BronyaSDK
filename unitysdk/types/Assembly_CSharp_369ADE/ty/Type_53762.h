#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53762_METHOD_512892_OFFSET UNITYSDK_OFFSET(0x1635F890)
#define TYPE_53762_METHOD_512893_OFFSET UNITYSDK_OFFSET(0x1635F660)
#define TYPE_53762_METHOD_512894_OFFSET UNITYSDK_OFFSET(0x1635F260)

namespace offsets {
struct Type_53762_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512892 = 0x1635F890u;
    static constexpr ::std::uintptr_t kRva_Method_512893 = 0x1635F660u;
    static constexpr ::std::uintptr_t kRva_Method_512894 = 0x1635F260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53762_TypeDefinitionIndex = 53762u;
#pragma pack(push, 1)
class Type_53762 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512892 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512892 { static constexpr ::std::uintptr_t rva = 0x1635F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512892"; using Fn = Fn_Method_512892; };
    ::System::Void Method_512892(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53762_METHOD_512892_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53762_METHOD_512892_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512893 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512893 { static constexpr ::std::uintptr_t rva = 0x1635F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512893"; using Fn = Fn_Method_512893; };
    static ::System::Void Method_512893(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53762_METHOD_512893_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53762_METHOD_512893_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512894 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512894 { static constexpr ::std::uintptr_t rva = 0x1635F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512894"; using Fn = Fn_Method_512894; };
    static ::System::Int32 Method_512894(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53762_METHOD_512894_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53762_METHOD_512894_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53762) == 0x10, "Type_53762 size mismatch");
UNITYSDK_DIAG_POP

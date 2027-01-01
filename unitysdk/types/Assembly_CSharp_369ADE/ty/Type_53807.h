#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53807_METHOD_513043_OFFSET UNITYSDK_OFFSET(0x16378090)
#define TYPE_53807_METHOD_513044_OFFSET UNITYSDK_OFFSET(0x16377E60)
#define TYPE_53807_METHOD_513045_OFFSET UNITYSDK_OFFSET(0x16377A60)

namespace offsets {
struct Type_53807_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53807u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513043 = 0x16378090u;
    static constexpr ::std::uintptr_t kRva_Method_513044 = 0x16377E60u;
    static constexpr ::std::uintptr_t kRva_Method_513045 = 0x16377A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53807_TypeDefinitionIndex = 53807u;
#pragma pack(push, 1)
class Type_53807 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513043 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513043 { static constexpr ::std::uintptr_t rva = 0x16378090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513043"; using Fn = Fn_Method_513043; };
    ::System::Void Method_513043(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53807_METHOD_513043_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53807_METHOD_513043_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513044 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513044 { static constexpr ::std::uintptr_t rva = 0x16377E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513044"; using Fn = Fn_Method_513044; };
    static ::System::Void Method_513044(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53807_METHOD_513044_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53807_METHOD_513044_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513045 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513045 { static constexpr ::std::uintptr_t rva = 0x16377A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513045"; using Fn = Fn_Method_513045; };
    static ::System::Int32 Method_513045(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53807_METHOD_513045_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53807_METHOD_513045_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53807) == 0x10, "Type_53807 size mismatch");
UNITYSDK_DIAG_POP

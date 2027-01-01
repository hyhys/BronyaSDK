#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53830_METHOD_513112_OFFSET UNITYSDK_OFFSET(0x16381210)
#define TYPE_53830_METHOD_513113_OFFSET UNITYSDK_OFFSET(0x16380FE0)
#define TYPE_53830_METHOD_513114_OFFSET UNITYSDK_OFFSET(0x16380BE0)

namespace offsets {
struct Type_53830_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53830u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513112 = 0x16381210u;
    static constexpr ::std::uintptr_t kRva_Method_513113 = 0x16380FE0u;
    static constexpr ::std::uintptr_t kRva_Method_513114 = 0x16380BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53830_TypeDefinitionIndex = 53830u;
#pragma pack(push, 1)
class Type_53830 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513112 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513112 { static constexpr ::std::uintptr_t rva = 0x16381210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513112"; using Fn = Fn_Method_513112; };
    ::System::Void Method_513112(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53830_METHOD_513112_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53830_METHOD_513112_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513113 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513113 { static constexpr ::std::uintptr_t rva = 0x16380FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513113"; using Fn = Fn_Method_513113; };
    static ::System::Void Method_513113(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53830_METHOD_513113_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53830_METHOD_513113_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513114 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513114 { static constexpr ::std::uintptr_t rva = 0x16380BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513114"; using Fn = Fn_Method_513114; };
    static ::System::Int32 Method_513114(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53830_METHOD_513114_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53830_METHOD_513114_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53830) == 0x10, "Type_53830 size mismatch");
UNITYSDK_DIAG_POP

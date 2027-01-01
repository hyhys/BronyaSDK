#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53810_METHOD_513052_OFFSET UNITYSDK_OFFSET(0x16379390)
#define TYPE_53810_METHOD_513053_OFFSET UNITYSDK_OFFSET(0x16379140)
#define TYPE_53810_METHOD_513054_OFFSET UNITYSDK_OFFSET(0x16378D40)

namespace offsets {
struct Type_53810_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513052 = 0x16379390u;
    static constexpr ::std::uintptr_t kRva_Method_513053 = 0x16379140u;
    static constexpr ::std::uintptr_t kRva_Method_513054 = 0x16378D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53810_TypeDefinitionIndex = 53810u;
#pragma pack(push, 1)
class Type_53810 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513052 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513052 { static constexpr ::std::uintptr_t rva = 0x16379390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513052"; using Fn = Fn_Method_513052; };
    ::System::Void Method_513052(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53810_METHOD_513052_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53810_METHOD_513052_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513053 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513053 { static constexpr ::std::uintptr_t rva = 0x16379140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513053"; using Fn = Fn_Method_513053; };
    static ::System::Void Method_513053(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53810_METHOD_513053_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53810_METHOD_513053_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513054 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513054 { static constexpr ::std::uintptr_t rva = 0x16378D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513054"; using Fn = Fn_Method_513054; };
    static ::System::Int32 Method_513054(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53810_METHOD_513054_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53810_METHOD_513054_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53810) == 0x10, "Type_53810 size mismatch");
UNITYSDK_DIAG_POP

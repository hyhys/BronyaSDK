#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53838_METHOD_513136_OFFSET UNITYSDK_OFFSET(0x16384490)
#define TYPE_53838_METHOD_513137_OFFSET UNITYSDK_OFFSET(0x16384260)
#define TYPE_53838_METHOD_513138_OFFSET UNITYSDK_OFFSET(0x16383E60)

namespace offsets {
struct Type_53838_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513136 = 0x16384490u;
    static constexpr ::std::uintptr_t kRva_Method_513137 = 0x16384260u;
    static constexpr ::std::uintptr_t kRva_Method_513138 = 0x16383E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53838_TypeDefinitionIndex = 53838u;
#pragma pack(push, 1)
class Type_53838 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513136 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513136 { static constexpr ::std::uintptr_t rva = 0x16384490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513136"; using Fn = Fn_Method_513136; };
    ::System::Void Method_513136(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53838_METHOD_513136_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53838_METHOD_513136_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513137 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513137 { static constexpr ::std::uintptr_t rva = 0x16384260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513137"; using Fn = Fn_Method_513137; };
    static ::System::Void Method_513137(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53838_METHOD_513137_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53838_METHOD_513137_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513138 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513138 { static constexpr ::std::uintptr_t rva = 0x16383E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513138"; using Fn = Fn_Method_513138; };
    static ::System::Int32 Method_513138(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53838_METHOD_513138_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53838_METHOD_513138_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53838) == 0x10, "Type_53838 size mismatch");
UNITYSDK_DIAG_POP

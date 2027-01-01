#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52570_METHOD_422191_OFFSET UNITYSDK_OFFSET(0xF3092E0)
#define TYPE_52570_METHOD_422192_OFFSET UNITYSDK_OFFSET(0xF309050)
#define TYPE_52570_METHOD_422193_OFFSET UNITYSDK_OFFSET(0xF308C20)

namespace offsets {
struct Type_52570_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52570u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422191 = 0xF3092E0u;
    static constexpr ::std::uintptr_t kRva_Method_422192 = 0xF309050u;
    static constexpr ::std::uintptr_t kRva_Method_422193 = 0xF308C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52570_TypeDefinitionIndex = 52570u;
#pragma pack(push, 1)
class Type_52570 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422191 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422191 { static constexpr ::std::uintptr_t rva = 0xF3092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422191"; using Fn = Fn_Method_422191; };
    ::System::Void Method_422191(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52570_METHOD_422191_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52570_METHOD_422191_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422192 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422192 { static constexpr ::std::uintptr_t rva = 0xF309050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422192"; using Fn = Fn_Method_422192; };
    static ::System::Void Method_422192(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52570_METHOD_422192_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52570_METHOD_422192_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422193 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422193 { static constexpr ::std::uintptr_t rva = 0xF308C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422193"; using Fn = Fn_Method_422193; };
    static ::System::Int32 Method_422193(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52570_METHOD_422193_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52570_METHOD_422193_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52570) == 0x10, "Type_52570 size mismatch");
UNITYSDK_DIAG_POP

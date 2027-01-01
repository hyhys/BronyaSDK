#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52844_METHOD_510090_OFFSET UNITYSDK_OFFSET(0x161A0160)
#define TYPE_52844_METHOD_510091_OFFSET UNITYSDK_OFFSET(0x1619FF10)
#define TYPE_52844_METHOD_510092_OFFSET UNITYSDK_OFFSET(0x1619FB10)

namespace offsets {
struct Type_52844_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52844u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510090 = 0x161A0160u;
    static constexpr ::std::uintptr_t kRva_Method_510091 = 0x1619FF10u;
    static constexpr ::std::uintptr_t kRva_Method_510092 = 0x1619FB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52844_TypeDefinitionIndex = 52844u;
#pragma pack(push, 1)
class Type_52844 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510090 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510090 { static constexpr ::std::uintptr_t rva = 0x161A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510090"; using Fn = Fn_Method_510090; };
    ::System::Void Method_510090(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52844_METHOD_510090_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52844_METHOD_510090_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510091 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510091 { static constexpr ::std::uintptr_t rva = 0x1619FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510091"; using Fn = Fn_Method_510091; };
    static ::System::Void Method_510091(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52844_METHOD_510091_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52844_METHOD_510091_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510092 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510092 { static constexpr ::std::uintptr_t rva = 0x1619FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510092"; using Fn = Fn_Method_510092; };
    static ::System::Int32 Method_510092(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52844_METHOD_510092_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52844_METHOD_510092_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52844) == 0x10, "Type_52844 size mismatch");
UNITYSDK_DIAG_POP

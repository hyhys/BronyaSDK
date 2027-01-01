#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52566_METHOD_422179_OFFSET UNITYSDK_OFFSET(0xC047820)
#define TYPE_52566_METHOD_422180_OFFSET UNITYSDK_OFFSET(0xC047590)
#define TYPE_52566_METHOD_422181_OFFSET UNITYSDK_OFFSET(0xC047160)

namespace offsets {
struct Type_52566_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52566u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422179 = 0xC047820u;
    static constexpr ::std::uintptr_t kRva_Method_422180 = 0xC047590u;
    static constexpr ::std::uintptr_t kRva_Method_422181 = 0xC047160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52566_TypeDefinitionIndex = 52566u;
#pragma pack(push, 1)
class Type_52566 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422179 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422179 { static constexpr ::std::uintptr_t rva = 0xC047820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422179"; using Fn = Fn_Method_422179; };
    ::System::Void Method_422179(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52566_METHOD_422179_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52566_METHOD_422179_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422180 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422180 { static constexpr ::std::uintptr_t rva = 0xC047590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422180"; using Fn = Fn_Method_422180; };
    static ::System::Void Method_422180(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52566_METHOD_422180_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52566_METHOD_422180_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422181 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422181 { static constexpr ::std::uintptr_t rva = 0xC047160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422181"; using Fn = Fn_Method_422181; };
    static ::System::Int32 Method_422181(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52566_METHOD_422181_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52566_METHOD_422181_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52566) == 0x10, "Type_52566 size mismatch");
UNITYSDK_DIAG_POP

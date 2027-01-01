#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53179_METHOD_511143_OFFSET UNITYSDK_OFFSET(0x16234620)
#define TYPE_53179_METHOD_511144_OFFSET UNITYSDK_OFFSET(0x162343F0)
#define TYPE_53179_METHOD_511145_OFFSET UNITYSDK_OFFSET(0x16233FF0)

namespace offsets {
struct Type_53179_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53179u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511143 = 0x16234620u;
    static constexpr ::std::uintptr_t kRva_Method_511144 = 0x162343F0u;
    static constexpr ::std::uintptr_t kRva_Method_511145 = 0x16233FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53179_TypeDefinitionIndex = 53179u;
#pragma pack(push, 1)
class Type_53179 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511143 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511143 { static constexpr ::std::uintptr_t rva = 0x16234620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511143"; using Fn = Fn_Method_511143; };
    ::System::Void Method_511143(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53179_METHOD_511143_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53179_METHOD_511143_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511144 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511144 { static constexpr ::std::uintptr_t rva = 0x162343F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511144"; using Fn = Fn_Method_511144; };
    static ::System::Void Method_511144(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53179_METHOD_511144_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53179_METHOD_511144_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511145 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511145 { static constexpr ::std::uintptr_t rva = 0x16233FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511145"; using Fn = Fn_Method_511145; };
    static ::System::Int32 Method_511145(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53179_METHOD_511145_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53179_METHOD_511145_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53179) == 0x10, "Type_53179 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53211_METHOD_511239_OFFSET UNITYSDK_OFFSET(0x162410B0)
#define TYPE_53211_METHOD_511240_OFFSET UNITYSDK_OFFSET(0x16240E80)
#define TYPE_53211_METHOD_511241_OFFSET UNITYSDK_OFFSET(0x16240A80)

namespace offsets {
struct Type_53211_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53211u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511239 = 0x162410B0u;
    static constexpr ::std::uintptr_t kRva_Method_511240 = 0x16240E80u;
    static constexpr ::std::uintptr_t kRva_Method_511241 = 0x16240A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53211_TypeDefinitionIndex = 53211u;
#pragma pack(push, 1)
class Type_53211 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511239 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511239 { static constexpr ::std::uintptr_t rva = 0x162410B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511239"; using Fn = Fn_Method_511239; };
    ::System::Void Method_511239(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53211_METHOD_511239_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53211_METHOD_511239_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511240 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511240 { static constexpr ::std::uintptr_t rva = 0x16240E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511240"; using Fn = Fn_Method_511240; };
    static ::System::Void Method_511240(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53211_METHOD_511240_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53211_METHOD_511240_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511241 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511241 { static constexpr ::std::uintptr_t rva = 0x16240A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511241"; using Fn = Fn_Method_511241; };
    static ::System::Int32 Method_511241(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53211_METHOD_511241_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53211_METHOD_511241_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53211) == 0x10, "Type_53211 size mismatch");
UNITYSDK_DIAG_POP

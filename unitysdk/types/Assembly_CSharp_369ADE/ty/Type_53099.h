#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53099_METHOD_510903_OFFSET UNITYSDK_OFFSET(0x16214AC0)
#define TYPE_53099_METHOD_510904_OFFSET UNITYSDK_OFFSET(0x16214890)
#define TYPE_53099_METHOD_510905_OFFSET UNITYSDK_OFFSET(0x16214490)

namespace offsets {
struct Type_53099_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510903 = 0x16214AC0u;
    static constexpr ::std::uintptr_t kRva_Method_510904 = 0x16214890u;
    static constexpr ::std::uintptr_t kRva_Method_510905 = 0x16214490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53099_TypeDefinitionIndex = 53099u;
#pragma pack(push, 1)
class Type_53099 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510903 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510903 { static constexpr ::std::uintptr_t rva = 0x16214AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510903"; using Fn = Fn_Method_510903; };
    ::System::Void Method_510903(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53099_METHOD_510903_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53099_METHOD_510903_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510904 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510904 { static constexpr ::std::uintptr_t rva = 0x16214890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510904"; using Fn = Fn_Method_510904; };
    static ::System::Void Method_510904(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53099_METHOD_510904_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53099_METHOD_510904_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510905 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510905 { static constexpr ::std::uintptr_t rva = 0x16214490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510905"; using Fn = Fn_Method_510905; };
    static ::System::Int32 Method_510905(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53099_METHOD_510905_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53099_METHOD_510905_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53099) == 0x10, "Type_53099 size mismatch");
UNITYSDK_DIAG_POP

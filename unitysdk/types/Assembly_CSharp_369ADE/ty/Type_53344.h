#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53344_METHOD_511638_OFFSET UNITYSDK_OFFSET(0x16275CF0)
#define TYPE_53344_METHOD_511639_OFFSET UNITYSDK_OFFSET(0x16275AA0)
#define TYPE_53344_METHOD_511640_OFFSET UNITYSDK_OFFSET(0x162756A0)

namespace offsets {
struct Type_53344_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53344u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511638 = 0x16275CF0u;
    static constexpr ::std::uintptr_t kRva_Method_511639 = 0x16275AA0u;
    static constexpr ::std::uintptr_t kRva_Method_511640 = 0x162756A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53344_TypeDefinitionIndex = 53344u;
#pragma pack(push, 1)
class Type_53344 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511638 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511638 { static constexpr ::std::uintptr_t rva = 0x16275CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511638"; using Fn = Fn_Method_511638; };
    ::System::Void Method_511638(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53344_METHOD_511638_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53344_METHOD_511638_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511639 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511639 { static constexpr ::std::uintptr_t rva = 0x16275AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511639"; using Fn = Fn_Method_511639; };
    static ::System::Void Method_511639(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53344_METHOD_511639_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53344_METHOD_511639_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511640 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511640 { static constexpr ::std::uintptr_t rva = 0x162756A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511640"; using Fn = Fn_Method_511640; };
    static ::System::Int32 Method_511640(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53344_METHOD_511640_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53344_METHOD_511640_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53344) == 0x10, "Type_53344 size mismatch");
UNITYSDK_DIAG_POP

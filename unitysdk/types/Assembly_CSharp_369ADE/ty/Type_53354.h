#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53354_METHOD_511668_OFFSET UNITYSDK_OFFSET(0x16279CB0)
#define TYPE_53354_METHOD_511669_OFFSET UNITYSDK_OFFSET(0x16279A60)
#define TYPE_53354_METHOD_511670_OFFSET UNITYSDK_OFFSET(0x16279660)

namespace offsets {
struct Type_53354_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511668 = 0x16279CB0u;
    static constexpr ::std::uintptr_t kRva_Method_511669 = 0x16279A60u;
    static constexpr ::std::uintptr_t kRva_Method_511670 = 0x16279660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53354_TypeDefinitionIndex = 53354u;
#pragma pack(push, 1)
class Type_53354 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511668 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511668 { static constexpr ::std::uintptr_t rva = 0x16279CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511668"; using Fn = Fn_Method_511668; };
    ::System::Void Method_511668(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53354_METHOD_511668_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53354_METHOD_511668_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511669 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511669 { static constexpr ::std::uintptr_t rva = 0x16279A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511669"; using Fn = Fn_Method_511669; };
    static ::System::Void Method_511669(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53354_METHOD_511669_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53354_METHOD_511669_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511670 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511670 { static constexpr ::std::uintptr_t rva = 0x16279660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511670"; using Fn = Fn_Method_511670; };
    static ::System::Int32 Method_511670(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53354_METHOD_511670_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53354_METHOD_511670_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53354) == 0x10, "Type_53354 size mismatch");
UNITYSDK_DIAG_POP

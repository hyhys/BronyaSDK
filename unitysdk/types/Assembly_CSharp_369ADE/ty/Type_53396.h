#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53396_METHOD_511794_OFFSET UNITYSDK_OFFSET(0x1628A730)
#define TYPE_53396_METHOD_511795_OFFSET UNITYSDK_OFFSET(0x1628A4E0)
#define TYPE_53396_METHOD_511796_OFFSET UNITYSDK_OFFSET(0x1628A0E0)

namespace offsets {
struct Type_53396_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511794 = 0x1628A730u;
    static constexpr ::std::uintptr_t kRva_Method_511795 = 0x1628A4E0u;
    static constexpr ::std::uintptr_t kRva_Method_511796 = 0x1628A0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53396_TypeDefinitionIndex = 53396u;
#pragma pack(push, 1)
class Type_53396 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511794 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511794 { static constexpr ::std::uintptr_t rva = 0x1628A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511794"; using Fn = Fn_Method_511794; };
    ::System::Void Method_511794(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53396_METHOD_511794_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53396_METHOD_511794_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511795 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511795 { static constexpr ::std::uintptr_t rva = 0x1628A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511795"; using Fn = Fn_Method_511795; };
    static ::System::Void Method_511795(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53396_METHOD_511795_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53396_METHOD_511795_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511796 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511796 { static constexpr ::std::uintptr_t rva = 0x1628A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511796"; using Fn = Fn_Method_511796; };
    static ::System::Int32 Method_511796(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53396_METHOD_511796_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53396_METHOD_511796_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53396) == 0x10, "Type_53396 size mismatch");
UNITYSDK_DIAG_POP

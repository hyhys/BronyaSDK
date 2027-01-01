#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53358_METHOD_511680_OFFSET UNITYSDK_OFFSET(0x1627B5F0)
#define TYPE_53358_METHOD_511681_OFFSET UNITYSDK_OFFSET(0x1627B3C0)
#define TYPE_53358_METHOD_511682_OFFSET UNITYSDK_OFFSET(0x1627AFC0)

namespace offsets {
struct Type_53358_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511680 = 0x1627B5F0u;
    static constexpr ::std::uintptr_t kRva_Method_511681 = 0x1627B3C0u;
    static constexpr ::std::uintptr_t kRva_Method_511682 = 0x1627AFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53358_TypeDefinitionIndex = 53358u;
#pragma pack(push, 1)
class Type_53358 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511680 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511680 { static constexpr ::std::uintptr_t rva = 0x1627B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511680"; using Fn = Fn_Method_511680; };
    ::System::Void Method_511680(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53358_METHOD_511680_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53358_METHOD_511680_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511681 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511681 { static constexpr ::std::uintptr_t rva = 0x1627B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511681"; using Fn = Fn_Method_511681; };
    static ::System::Void Method_511681(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53358_METHOD_511681_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53358_METHOD_511681_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511682 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511682 { static constexpr ::std::uintptr_t rva = 0x1627AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511682"; using Fn = Fn_Method_511682; };
    static ::System::Int32 Method_511682(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53358_METHOD_511682_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53358_METHOD_511682_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53358) == 0x10, "Type_53358 size mismatch");
UNITYSDK_DIAG_POP

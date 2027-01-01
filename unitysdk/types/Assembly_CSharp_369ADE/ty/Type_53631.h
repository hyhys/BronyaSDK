#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53631_METHOD_512499_OFFSET UNITYSDK_OFFSET(0x1632BA70)
#define TYPE_53631_METHOD_512500_OFFSET UNITYSDK_OFFSET(0x1632B840)
#define TYPE_53631_METHOD_512501_OFFSET UNITYSDK_OFFSET(0x1632B440)

namespace offsets {
struct Type_53631_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512499 = 0x1632BA70u;
    static constexpr ::std::uintptr_t kRva_Method_512500 = 0x1632B840u;
    static constexpr ::std::uintptr_t kRva_Method_512501 = 0x1632B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53631_TypeDefinitionIndex = 53631u;
#pragma pack(push, 1)
class Type_53631 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512499 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512499 { static constexpr ::std::uintptr_t rva = 0x1632BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512499"; using Fn = Fn_Method_512499; };
    ::System::Void Method_512499(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53631_METHOD_512499_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53631_METHOD_512499_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512500 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512500 { static constexpr ::std::uintptr_t rva = 0x1632B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512500"; using Fn = Fn_Method_512500; };
    static ::System::Void Method_512500(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53631_METHOD_512500_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53631_METHOD_512500_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512501 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512501 { static constexpr ::std::uintptr_t rva = 0x1632B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512501"; using Fn = Fn_Method_512501; };
    static ::System::Int32 Method_512501(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53631_METHOD_512501_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53631_METHOD_512501_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53631) == 0x10, "Type_53631 size mismatch");
UNITYSDK_DIAG_POP

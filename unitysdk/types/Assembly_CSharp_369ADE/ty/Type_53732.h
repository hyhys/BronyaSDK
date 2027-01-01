#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53732_METHOD_512802_OFFSET UNITYSDK_OFFSET(0x16353A30)
#define TYPE_53732_METHOD_512803_OFFSET UNITYSDK_OFFSET(0x163537E0)
#define TYPE_53732_METHOD_512804_OFFSET UNITYSDK_OFFSET(0x163533E0)

namespace offsets {
struct Type_53732_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512802 = 0x16353A30u;
    static constexpr ::std::uintptr_t kRva_Method_512803 = 0x163537E0u;
    static constexpr ::std::uintptr_t kRva_Method_512804 = 0x163533E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53732_TypeDefinitionIndex = 53732u;
#pragma pack(push, 1)
class Type_53732 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512802 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512802 { static constexpr ::std::uintptr_t rva = 0x16353A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512802"; using Fn = Fn_Method_512802; };
    ::System::Void Method_512802(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53732_METHOD_512802_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53732_METHOD_512802_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512803 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512803 { static constexpr ::std::uintptr_t rva = 0x163537E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512803"; using Fn = Fn_Method_512803; };
    static ::System::Void Method_512803(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53732_METHOD_512803_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53732_METHOD_512803_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512804 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512804 { static constexpr ::std::uintptr_t rva = 0x163533E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512804"; using Fn = Fn_Method_512804; };
    static ::System::Int32 Method_512804(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53732_METHOD_512804_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53732_METHOD_512804_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53732) == 0x10, "Type_53732 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53652_METHOD_512562_OFFSET UNITYSDK_OFFSET(0x16333F70)
#define TYPE_53652_METHOD_512563_OFFSET UNITYSDK_OFFSET(0x16333D20)
#define TYPE_53652_METHOD_512564_OFFSET UNITYSDK_OFFSET(0x16333920)

namespace offsets {
struct Type_53652_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53652u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512562 = 0x16333F70u;
    static constexpr ::std::uintptr_t kRva_Method_512563 = 0x16333D20u;
    static constexpr ::std::uintptr_t kRva_Method_512564 = 0x16333920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53652_TypeDefinitionIndex = 53652u;
#pragma pack(push, 1)
class Type_53652 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512562 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512562 { static constexpr ::std::uintptr_t rva = 0x16333F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512562"; using Fn = Fn_Method_512562; };
    ::System::Void Method_512562(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53652_METHOD_512562_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53652_METHOD_512562_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512563 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512563 { static constexpr ::std::uintptr_t rva = 0x16333D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512563"; using Fn = Fn_Method_512563; };
    static ::System::Void Method_512563(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53652_METHOD_512563_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53652_METHOD_512563_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512564 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512564 { static constexpr ::std::uintptr_t rva = 0x16333920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512564"; using Fn = Fn_Method_512564; };
    static ::System::Int32 Method_512564(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53652_METHOD_512564_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53652_METHOD_512564_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53652) == 0x10, "Type_53652 size mismatch");
UNITYSDK_DIAG_POP

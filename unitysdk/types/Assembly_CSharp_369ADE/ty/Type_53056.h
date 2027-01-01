#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53056_METHOD_510771_OFFSET UNITYSDK_OFFSET(0x16202A80)
#define TYPE_53056_METHOD_510772_OFFSET UNITYSDK_OFFSET(0x16202830)
#define TYPE_53056_METHOD_510773_OFFSET UNITYSDK_OFFSET(0x16202430)

namespace offsets {
struct Type_53056_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53056u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510771 = 0x16202A80u;
    static constexpr ::std::uintptr_t kRva_Method_510772 = 0x16202830u;
    static constexpr ::std::uintptr_t kRva_Method_510773 = 0x16202430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53056_TypeDefinitionIndex = 53056u;
#pragma pack(push, 1)
class Type_53056 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510771 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510771 { static constexpr ::std::uintptr_t rva = 0x16202A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510771"; using Fn = Fn_Method_510771; };
    ::System::Void Method_510771(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53056_METHOD_510771_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53056_METHOD_510771_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510772 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510772 { static constexpr ::std::uintptr_t rva = 0x16202830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510772"; using Fn = Fn_Method_510772; };
    static ::System::Void Method_510772(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53056_METHOD_510772_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53056_METHOD_510772_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510773 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510773 { static constexpr ::std::uintptr_t rva = 0x16202430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510773"; using Fn = Fn_Method_510773; };
    static ::System::Int32 Method_510773(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53056_METHOD_510773_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53056_METHOD_510773_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53056) == 0x10, "Type_53056 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53107_METHOD_510927_OFFSET UNITYSDK_OFFSET(0x16217D60)
#define TYPE_53107_METHOD_510928_OFFSET UNITYSDK_OFFSET(0x16217B10)
#define TYPE_53107_METHOD_510929_OFFSET UNITYSDK_OFFSET(0x16217710)

namespace offsets {
struct Type_53107_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53107u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510927 = 0x16217D60u;
    static constexpr ::std::uintptr_t kRva_Method_510928 = 0x16217B10u;
    static constexpr ::std::uintptr_t kRva_Method_510929 = 0x16217710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53107_TypeDefinitionIndex = 53107u;
#pragma pack(push, 1)
class Type_53107 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510927 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510927 { static constexpr ::std::uintptr_t rva = 0x16217D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510927"; using Fn = Fn_Method_510927; };
    ::System::Void Method_510927(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53107_METHOD_510927_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53107_METHOD_510927_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510928 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510928 { static constexpr ::std::uintptr_t rva = 0x16217B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510928"; using Fn = Fn_Method_510928; };
    static ::System::Void Method_510928(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53107_METHOD_510928_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53107_METHOD_510928_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510929 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510929 { static constexpr ::std::uintptr_t rva = 0x16217710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510929"; using Fn = Fn_Method_510929; };
    static ::System::Int32 Method_510929(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53107_METHOD_510929_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53107_METHOD_510929_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53107) == 0x10, "Type_53107 size mismatch");
UNITYSDK_DIAG_POP

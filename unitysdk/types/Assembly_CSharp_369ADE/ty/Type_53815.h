#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53815_METHOD_513067_OFFSET UNITYSDK_OFFSET(0x1637B350)
#define TYPE_53815_METHOD_513068_OFFSET UNITYSDK_OFFSET(0x1637B120)
#define TYPE_53815_METHOD_513069_OFFSET UNITYSDK_OFFSET(0x1637AD20)

namespace offsets {
struct Type_53815_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513067 = 0x1637B350u;
    static constexpr ::std::uintptr_t kRva_Method_513068 = 0x1637B120u;
    static constexpr ::std::uintptr_t kRva_Method_513069 = 0x1637AD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53815_TypeDefinitionIndex = 53815u;
#pragma pack(push, 1)
class Type_53815 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513067 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513067 { static constexpr ::std::uintptr_t rva = 0x1637B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513067"; using Fn = Fn_Method_513067; };
    ::System::Void Method_513067(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53815_METHOD_513067_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53815_METHOD_513067_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513068 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513068 { static constexpr ::std::uintptr_t rva = 0x1637B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513068"; using Fn = Fn_Method_513068; };
    static ::System::Void Method_513068(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53815_METHOD_513068_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53815_METHOD_513068_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513069 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513069 { static constexpr ::std::uintptr_t rva = 0x1637AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513069"; using Fn = Fn_Method_513069; };
    static ::System::Int32 Method_513069(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53815_METHOD_513069_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53815_METHOD_513069_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53815) == 0x10, "Type_53815 size mismatch");
UNITYSDK_DIAG_POP

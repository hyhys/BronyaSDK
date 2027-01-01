#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53487_METHOD_512067_OFFSET UNITYSDK_OFFSET(0x162AE970)
#define TYPE_53487_METHOD_512068_OFFSET UNITYSDK_OFFSET(0x162AE740)
#define TYPE_53487_METHOD_512069_OFFSET UNITYSDK_OFFSET(0x162AE340)

namespace offsets {
struct Type_53487_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512067 = 0x162AE970u;
    static constexpr ::std::uintptr_t kRva_Method_512068 = 0x162AE740u;
    static constexpr ::std::uintptr_t kRva_Method_512069 = 0x162AE340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53487_TypeDefinitionIndex = 53487u;
#pragma pack(push, 1)
class Type_53487 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512067 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512067 { static constexpr ::std::uintptr_t rva = 0x162AE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512067"; using Fn = Fn_Method_512067; };
    ::System::Void Method_512067(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53487_METHOD_512067_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53487_METHOD_512067_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512068 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512068 { static constexpr ::std::uintptr_t rva = 0x162AE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512068"; using Fn = Fn_Method_512068; };
    static ::System::Void Method_512068(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53487_METHOD_512068_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53487_METHOD_512068_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512069 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512069 { static constexpr ::std::uintptr_t rva = 0x162AE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512069"; using Fn = Fn_Method_512069; };
    static ::System::Int32 Method_512069(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53487_METHOD_512069_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53487_METHOD_512069_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53487) == 0x10, "Type_53487 size mismatch");
UNITYSDK_DIAG_POP

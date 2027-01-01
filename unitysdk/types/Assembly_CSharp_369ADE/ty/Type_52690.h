#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52690_METHOD_463029_OFFSET UNITYSDK_OFFSET(0xBE43240)
#define TYPE_52690_METHOD_463030_OFFSET UNITYSDK_OFFSET(0xBE42FD0)
#define TYPE_52690_METHOD_463031_OFFSET UNITYSDK_OFFSET(0xBE42BA0)

namespace offsets {
struct Type_52690_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52690u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_463029 = 0xBE43240u;
    static constexpr ::std::uintptr_t kRva_Method_463030 = 0xBE42FD0u;
    static constexpr ::std::uintptr_t kRva_Method_463031 = 0xBE42BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52690_TypeDefinitionIndex = 52690u;
#pragma pack(push, 1)
class Type_52690 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_463029 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_463029 { static constexpr ::std::uintptr_t rva = 0xBE43240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463029"; using Fn = Fn_Method_463029; };
    ::System::Void Method_463029(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52690_METHOD_463029_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52690_METHOD_463029_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_463030 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463030 { static constexpr ::std::uintptr_t rva = 0xBE42FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463030"; using Fn = Fn_Method_463030; };
    static ::System::Void Method_463030(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52690_METHOD_463030_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52690_METHOD_463030_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_463031 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_463031 { static constexpr ::std::uintptr_t rva = 0xBE42BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_463031"; using Fn = Fn_Method_463031; };
    static ::System::Int32 Method_463031(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52690_METHOD_463031_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52690_METHOD_463031_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52690) == 0x10, "Type_52690 size mismatch");
UNITYSDK_DIAG_POP

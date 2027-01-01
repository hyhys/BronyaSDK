#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52500_METHOD_421981_OFFSET UNITYSDK_OFFSET(0xD0BB160)
#define TYPE_52500_METHOD_421982_OFFSET UNITYSDK_OFFSET(0xD0BAED0)
#define TYPE_52500_METHOD_421983_OFFSET UNITYSDK_OFFSET(0xD0BAAA0)

namespace offsets {
struct Type_52500_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421981 = 0xD0BB160u;
    static constexpr ::std::uintptr_t kRva_Method_421982 = 0xD0BAED0u;
    static constexpr ::std::uintptr_t kRva_Method_421983 = 0xD0BAAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52500_TypeDefinitionIndex = 52500u;
#pragma pack(push, 1)
class Type_52500 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421981 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421981 { static constexpr ::std::uintptr_t rva = 0xD0BB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421981"; using Fn = Fn_Method_421981; };
    ::System::Void Method_421981(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52500_METHOD_421981_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52500_METHOD_421981_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421982 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421982 { static constexpr ::std::uintptr_t rva = 0xD0BAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421982"; using Fn = Fn_Method_421982; };
    static ::System::Void Method_421982(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52500_METHOD_421982_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52500_METHOD_421982_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421983 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421983 { static constexpr ::std::uintptr_t rva = 0xD0BAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421983"; using Fn = Fn_Method_421983; };
    static ::System::Int32 Method_421983(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52500_METHOD_421983_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52500_METHOD_421983_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52500) == 0x10, "Type_52500 size mismatch");
UNITYSDK_DIAG_POP

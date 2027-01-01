#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52910_METHOD_510288_OFFSET UNITYSDK_OFFSET(0x161BA500)
#define TYPE_52910_METHOD_510289_OFFSET UNITYSDK_OFFSET(0x161BA2D0)
#define TYPE_52910_METHOD_510290_OFFSET UNITYSDK_OFFSET(0x161B9ED0)

namespace offsets {
struct Type_52910_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52910u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510288 = 0x161BA500u;
    static constexpr ::std::uintptr_t kRva_Method_510289 = 0x161BA2D0u;
    static constexpr ::std::uintptr_t kRva_Method_510290 = 0x161B9ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52910_TypeDefinitionIndex = 52910u;
#pragma pack(push, 1)
class Type_52910 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510288 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510288 { static constexpr ::std::uintptr_t rva = 0x161BA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510288"; using Fn = Fn_Method_510288; };
    ::System::Void Method_510288(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52910_METHOD_510288_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52910_METHOD_510288_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510289 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510289 { static constexpr ::std::uintptr_t rva = 0x161BA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510289"; using Fn = Fn_Method_510289; };
    static ::System::Void Method_510289(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52910_METHOD_510289_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52910_METHOD_510289_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510290 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510290 { static constexpr ::std::uintptr_t rva = 0x161B9ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510290"; using Fn = Fn_Method_510290; };
    static ::System::Int32 Method_510290(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52910_METHOD_510290_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52910_METHOD_510290_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52910) == 0x10, "Type_52910 size mismatch");
UNITYSDK_DIAG_POP

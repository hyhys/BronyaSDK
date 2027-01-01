#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53069_METHOD_510810_OFFSET UNITYSDK_OFFSET(0x162083A0)
#define TYPE_53069_METHOD_510811_OFFSET UNITYSDK_OFFSET(0x16208150)
#define TYPE_53069_METHOD_510812_OFFSET UNITYSDK_OFFSET(0x16207D50)

namespace offsets {
struct Type_53069_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53069u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510810 = 0x162083A0u;
    static constexpr ::std::uintptr_t kRva_Method_510811 = 0x16208150u;
    static constexpr ::std::uintptr_t kRva_Method_510812 = 0x16207D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53069_TypeDefinitionIndex = 53069u;
#pragma pack(push, 1)
class Type_53069 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510810 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510810 { static constexpr ::std::uintptr_t rva = 0x162083A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510810"; using Fn = Fn_Method_510810; };
    ::System::Void Method_510810(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53069_METHOD_510810_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53069_METHOD_510810_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510811 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510811 { static constexpr ::std::uintptr_t rva = 0x16208150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510811"; using Fn = Fn_Method_510811; };
    static ::System::Void Method_510811(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53069_METHOD_510811_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53069_METHOD_510811_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510812 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510812 { static constexpr ::std::uintptr_t rva = 0x16207D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510812"; using Fn = Fn_Method_510812; };
    static ::System::Int32 Method_510812(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53069_METHOD_510812_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53069_METHOD_510812_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53069) == 0x10, "Type_53069 size mismatch");
UNITYSDK_DIAG_POP

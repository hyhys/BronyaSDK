#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52512_METHOD_422017_OFFSET UNITYSDK_OFFSET(0x15D3EC30)
#define TYPE_52512_METHOD_422018_OFFSET UNITYSDK_OFFSET(0x15D3E9A0)
#define TYPE_52512_METHOD_422019_OFFSET UNITYSDK_OFFSET(0x15D3E570)

namespace offsets {
struct Type_52512_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52512u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422017 = 0x15D3EC30u;
    static constexpr ::std::uintptr_t kRva_Method_422018 = 0x15D3E9A0u;
    static constexpr ::std::uintptr_t kRva_Method_422019 = 0x15D3E570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52512_TypeDefinitionIndex = 52512u;
#pragma pack(push, 1)
class Type_52512 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422017 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422017 { static constexpr ::std::uintptr_t rva = 0x15D3EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422017"; using Fn = Fn_Method_422017; };
    ::System::Void Method_422017(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52512_METHOD_422017_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52512_METHOD_422017_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422018 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422018 { static constexpr ::std::uintptr_t rva = 0x15D3E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422018"; using Fn = Fn_Method_422018; };
    static ::System::Void Method_422018(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52512_METHOD_422018_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52512_METHOD_422018_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422019 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422019 { static constexpr ::std::uintptr_t rva = 0x15D3E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422019"; using Fn = Fn_Method_422019; };
    static ::System::Int32 Method_422019(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52512_METHOD_422019_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52512_METHOD_422019_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52512) == 0x10, "Type_52512 size mismatch");
UNITYSDK_DIAG_POP

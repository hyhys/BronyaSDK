#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52510_METHOD_422011_OFFSET UNITYSDK_OFFSET(0x176493B0)
#define TYPE_52510_METHOD_422012_OFFSET UNITYSDK_OFFSET(0x17649120)
#define TYPE_52510_METHOD_422013_OFFSET UNITYSDK_OFFSET(0x17648CF0)

namespace offsets {
struct Type_52510_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52510u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422011 = 0x176493B0u;
    static constexpr ::std::uintptr_t kRva_Method_422012 = 0x17649120u;
    static constexpr ::std::uintptr_t kRva_Method_422013 = 0x17648CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52510_TypeDefinitionIndex = 52510u;
#pragma pack(push, 1)
class Type_52510 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422011 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422011 { static constexpr ::std::uintptr_t rva = 0x176493B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422011"; using Fn = Fn_Method_422011; };
    ::System::Void Method_422011(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52510_METHOD_422011_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52510_METHOD_422011_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422012 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422012 { static constexpr ::std::uintptr_t rva = 0x17649120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422012"; using Fn = Fn_Method_422012; };
    static ::System::Void Method_422012(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52510_METHOD_422012_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52510_METHOD_422012_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422013 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422013 { static constexpr ::std::uintptr_t rva = 0x17648CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422013"; using Fn = Fn_Method_422013; };
    static ::System::Int32 Method_422013(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52510_METHOD_422013_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52510_METHOD_422013_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52510) == 0x10, "Type_52510 size mismatch");
UNITYSDK_DIAG_POP

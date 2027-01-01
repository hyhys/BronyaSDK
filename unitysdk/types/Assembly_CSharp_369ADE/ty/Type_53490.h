#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53490_METHOD_512076_OFFSET UNITYSDK_OFFSET(0x162AFC70)
#define TYPE_53490_METHOD_512077_OFFSET UNITYSDK_OFFSET(0x162AFA20)
#define TYPE_53490_METHOD_512078_OFFSET UNITYSDK_OFFSET(0x162AF620)

namespace offsets {
struct Type_53490_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512076 = 0x162AFC70u;
    static constexpr ::std::uintptr_t kRva_Method_512077 = 0x162AFA20u;
    static constexpr ::std::uintptr_t kRva_Method_512078 = 0x162AF620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53490_TypeDefinitionIndex = 53490u;
#pragma pack(push, 1)
class Type_53490 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512076 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512076 { static constexpr ::std::uintptr_t rva = 0x162AFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512076"; using Fn = Fn_Method_512076; };
    ::System::Void Method_512076(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53490_METHOD_512076_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53490_METHOD_512076_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512077 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512077 { static constexpr ::std::uintptr_t rva = 0x162AFA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512077"; using Fn = Fn_Method_512077; };
    static ::System::Void Method_512077(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53490_METHOD_512077_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53490_METHOD_512077_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512078 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512078 { static constexpr ::std::uintptr_t rva = 0x162AF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512078"; using Fn = Fn_Method_512078; };
    static ::System::Int32 Method_512078(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53490_METHOD_512078_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53490_METHOD_512078_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53490) == 0x10, "Type_53490 size mismatch");
UNITYSDK_DIAG_POP

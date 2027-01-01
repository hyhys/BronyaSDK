#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53596_METHOD_512394_OFFSET UNITYSDK_OFFSET(0x1631DC50)
#define TYPE_53596_METHOD_512395_OFFSET UNITYSDK_OFFSET(0x1631DA20)
#define TYPE_53596_METHOD_512396_OFFSET UNITYSDK_OFFSET(0x1631D620)

namespace offsets {
struct Type_53596_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53596u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512394 = 0x1631DC50u;
    static constexpr ::std::uintptr_t kRva_Method_512395 = 0x1631DA20u;
    static constexpr ::std::uintptr_t kRva_Method_512396 = 0x1631D620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53596_TypeDefinitionIndex = 53596u;
#pragma pack(push, 1)
class Type_53596 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512394 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512394 { static constexpr ::std::uintptr_t rva = 0x1631DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512394"; using Fn = Fn_Method_512394; };
    ::System::Void Method_512394(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53596_METHOD_512394_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53596_METHOD_512394_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512395 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512395 { static constexpr ::std::uintptr_t rva = 0x1631DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512395"; using Fn = Fn_Method_512395; };
    static ::System::Void Method_512395(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53596_METHOD_512395_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53596_METHOD_512395_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512396 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512396 { static constexpr ::std::uintptr_t rva = 0x1631D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512396"; using Fn = Fn_Method_512396; };
    static ::System::Int32 Method_512396(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53596_METHOD_512396_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53596_METHOD_512396_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53596) == 0x10, "Type_53596 size mismatch");
UNITYSDK_DIAG_POP

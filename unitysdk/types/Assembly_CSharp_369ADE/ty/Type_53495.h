#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53495_METHOD_512091_OFFSET UNITYSDK_OFFSET(0x162B1C50)
#define TYPE_53495_METHOD_512092_OFFSET UNITYSDK_OFFSET(0x162B1A00)
#define TYPE_53495_METHOD_512093_OFFSET UNITYSDK_OFFSET(0x162B1600)

namespace offsets {
struct Type_53495_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53495u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512091 = 0x162B1C50u;
    static constexpr ::std::uintptr_t kRva_Method_512092 = 0x162B1A00u;
    static constexpr ::std::uintptr_t kRva_Method_512093 = 0x162B1600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53495_TypeDefinitionIndex = 53495u;
#pragma pack(push, 1)
class Type_53495 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512091 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512091 { static constexpr ::std::uintptr_t rva = 0x162B1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512091"; using Fn = Fn_Method_512091; };
    ::System::Void Method_512091(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53495_METHOD_512091_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53495_METHOD_512091_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512092 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512092 { static constexpr ::std::uintptr_t rva = 0x162B1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512092"; using Fn = Fn_Method_512092; };
    static ::System::Void Method_512092(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53495_METHOD_512092_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53495_METHOD_512092_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512093 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512093 { static constexpr ::std::uintptr_t rva = 0x162B1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512093"; using Fn = Fn_Method_512093; };
    static ::System::Int32 Method_512093(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53495_METHOD_512093_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53495_METHOD_512093_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53495) == 0x10, "Type_53495 size mismatch");
UNITYSDK_DIAG_POP

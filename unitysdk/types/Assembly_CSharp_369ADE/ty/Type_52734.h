#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52734_METHOD_476059_OFFSET UNITYSDK_OFFSET(0x16367DD0)
#define TYPE_52734_METHOD_476060_OFFSET UNITYSDK_OFFSET(0x16367B80)
#define TYPE_52734_METHOD_476061_OFFSET UNITYSDK_OFFSET(0x16367780)

namespace offsets {
struct Type_52734_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52734u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_476059 = 0x16367DD0u;
    static constexpr ::std::uintptr_t kRva_Method_476060 = 0x16367B80u;
    static constexpr ::std::uintptr_t kRva_Method_476061 = 0x16367780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52734_TypeDefinitionIndex = 52734u;
#pragma pack(push, 1)
class Type_52734 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_476059 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_476059 { static constexpr ::std::uintptr_t rva = 0x16367DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_476059"; using Fn = Fn_Method_476059; };
    ::System::Void Method_476059(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52734_METHOD_476059_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52734_METHOD_476059_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_476060 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_476060 { static constexpr ::std::uintptr_t rva = 0x16367B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_476060"; using Fn = Fn_Method_476060; };
    static ::System::Void Method_476060(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52734_METHOD_476060_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52734_METHOD_476060_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_476061 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_476061 { static constexpr ::std::uintptr_t rva = 0x16367780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_476061"; using Fn = Fn_Method_476061; };
    static ::System::Int32 Method_476061(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52734_METHOD_476061_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52734_METHOD_476061_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52734) == 0x10, "Type_52734 size mismatch");
UNITYSDK_DIAG_POP

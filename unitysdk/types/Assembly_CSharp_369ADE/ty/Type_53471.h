#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53471_METHOD_512019_OFFSET UNITYSDK_OFFSET(0x162A83B0)
#define TYPE_53471_METHOD_512020_OFFSET UNITYSDK_OFFSET(0x162A8160)
#define TYPE_53471_METHOD_512021_OFFSET UNITYSDK_OFFSET(0x162A7D60)

namespace offsets {
struct Type_53471_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53471u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512019 = 0x162A83B0u;
    static constexpr ::std::uintptr_t kRva_Method_512020 = 0x162A8160u;
    static constexpr ::std::uintptr_t kRva_Method_512021 = 0x162A7D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53471_TypeDefinitionIndex = 53471u;
#pragma pack(push, 1)
class Type_53471 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512019 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512019 { static constexpr ::std::uintptr_t rva = 0x162A83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512019"; using Fn = Fn_Method_512019; };
    ::System::Void Method_512019(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53471_METHOD_512019_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53471_METHOD_512019_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512020 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512020 { static constexpr ::std::uintptr_t rva = 0x162A8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512020"; using Fn = Fn_Method_512020; };
    static ::System::Void Method_512020(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53471_METHOD_512020_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53471_METHOD_512020_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512021 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512021 { static constexpr ::std::uintptr_t rva = 0x162A7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512021"; using Fn = Fn_Method_512021; };
    static ::System::Int32 Method_512021(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53471_METHOD_512021_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53471_METHOD_512021_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53471) == 0x10, "Type_53471 size mismatch");
UNITYSDK_DIAG_POP

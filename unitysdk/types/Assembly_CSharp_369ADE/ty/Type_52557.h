#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52557_METHOD_422152_OFFSET UNITYSDK_OFFSET(0xCF2ED10)
#define TYPE_52557_METHOD_422153_OFFSET UNITYSDK_OFFSET(0xCF2EA80)
#define TYPE_52557_METHOD_422154_OFFSET UNITYSDK_OFFSET(0xCF2E650)

namespace offsets {
struct Type_52557_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422152 = 0xCF2ED10u;
    static constexpr ::std::uintptr_t kRva_Method_422153 = 0xCF2EA80u;
    static constexpr ::std::uintptr_t kRva_Method_422154 = 0xCF2E650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52557_TypeDefinitionIndex = 52557u;
#pragma pack(push, 1)
class Type_52557 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422152 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422152 { static constexpr ::std::uintptr_t rva = 0xCF2ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422152"; using Fn = Fn_Method_422152; };
    ::System::Void Method_422152(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52557_METHOD_422152_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52557_METHOD_422152_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422153 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422153 { static constexpr ::std::uintptr_t rva = 0xCF2EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422153"; using Fn = Fn_Method_422153; };
    static ::System::Void Method_422153(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52557_METHOD_422153_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52557_METHOD_422153_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422154 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422154 { static constexpr ::std::uintptr_t rva = 0xCF2E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422154"; using Fn = Fn_Method_422154; };
    static ::System::Int32 Method_422154(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52557_METHOD_422154_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52557_METHOD_422154_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52557) == 0x10, "Type_52557 size mismatch");
UNITYSDK_DIAG_POP

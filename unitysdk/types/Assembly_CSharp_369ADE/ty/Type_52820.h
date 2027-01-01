#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52820_METHOD_510018_OFFSET UNITYSDK_OFFSET(0x16196980)
#define TYPE_52820_METHOD_510019_OFFSET UNITYSDK_OFFSET(0x16196750)
#define TYPE_52820_METHOD_510020_OFFSET UNITYSDK_OFFSET(0x16196350)

namespace offsets {
struct Type_52820_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510018 = 0x16196980u;
    static constexpr ::std::uintptr_t kRva_Method_510019 = 0x16196750u;
    static constexpr ::std::uintptr_t kRva_Method_510020 = 0x16196350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52820_TypeDefinitionIndex = 52820u;
#pragma pack(push, 1)
class Type_52820 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510018 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510018 { static constexpr ::std::uintptr_t rva = 0x16196980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510018"; using Fn = Fn_Method_510018; };
    ::System::Void Method_510018(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52820_METHOD_510018_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52820_METHOD_510018_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510019 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510019 { static constexpr ::std::uintptr_t rva = 0x16196750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510019"; using Fn = Fn_Method_510019; };
    static ::System::Void Method_510019(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52820_METHOD_510019_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52820_METHOD_510019_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510020 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510020 { static constexpr ::std::uintptr_t rva = 0x16196350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510020"; using Fn = Fn_Method_510020; };
    static ::System::Int32 Method_510020(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52820_METHOD_510020_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52820_METHOD_510020_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52820) == 0x10, "Type_52820 size mismatch");
UNITYSDK_DIAG_POP

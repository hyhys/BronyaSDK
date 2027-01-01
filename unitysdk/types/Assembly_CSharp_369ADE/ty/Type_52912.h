#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52912_METHOD_510294_OFFSET UNITYSDK_OFFSET(0x161BB1C0)
#define TYPE_52912_METHOD_510295_OFFSET UNITYSDK_OFFSET(0x161BAF70)
#define TYPE_52912_METHOD_510296_OFFSET UNITYSDK_OFFSET(0x161BAB70)

namespace offsets {
struct Type_52912_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52912u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510294 = 0x161BB1C0u;
    static constexpr ::std::uintptr_t kRva_Method_510295 = 0x161BAF70u;
    static constexpr ::std::uintptr_t kRva_Method_510296 = 0x161BAB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52912_TypeDefinitionIndex = 52912u;
#pragma pack(push, 1)
class Type_52912 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510294 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510294 { static constexpr ::std::uintptr_t rva = 0x161BB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510294"; using Fn = Fn_Method_510294; };
    ::System::Void Method_510294(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52912_METHOD_510294_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52912_METHOD_510294_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510295 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510295 { static constexpr ::std::uintptr_t rva = 0x161BAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510295"; using Fn = Fn_Method_510295; };
    static ::System::Void Method_510295(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52912_METHOD_510295_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52912_METHOD_510295_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510296 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510296 { static constexpr ::std::uintptr_t rva = 0x161BAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510296"; using Fn = Fn_Method_510296; };
    static ::System::Int32 Method_510296(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52912_METHOD_510296_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52912_METHOD_510296_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52912) == 0x10, "Type_52912 size mismatch");
UNITYSDK_DIAG_POP

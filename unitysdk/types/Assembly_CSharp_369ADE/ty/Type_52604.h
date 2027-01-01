#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52604_METHOD_422293_OFFSET UNITYSDK_OFFSET(0x176E4D70)
#define TYPE_52604_METHOD_422294_OFFSET UNITYSDK_OFFSET(0x176E4AE0)
#define TYPE_52604_METHOD_422295_OFFSET UNITYSDK_OFFSET(0x176E46B0)

namespace offsets {
struct Type_52604_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52604u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422293 = 0x176E4D70u;
    static constexpr ::std::uintptr_t kRva_Method_422294 = 0x176E4AE0u;
    static constexpr ::std::uintptr_t kRva_Method_422295 = 0x176E46B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52604_TypeDefinitionIndex = 52604u;
#pragma pack(push, 1)
class Type_52604 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422293 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422293 { static constexpr ::std::uintptr_t rva = 0x176E4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422293"; using Fn = Fn_Method_422293; };
    ::System::Void Method_422293(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52604_METHOD_422293_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52604_METHOD_422293_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422294 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422294 { static constexpr ::std::uintptr_t rva = 0x176E4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422294"; using Fn = Fn_Method_422294; };
    static ::System::Void Method_422294(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52604_METHOD_422294_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52604_METHOD_422294_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422295 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422295 { static constexpr ::std::uintptr_t rva = 0x176E46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422295"; using Fn = Fn_Method_422295; };
    static ::System::Int32 Method_422295(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52604_METHOD_422295_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52604_METHOD_422295_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52604) == 0x10, "Type_52604 size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53001_METHOD_510606_OFFSET UNITYSDK_OFFSET(0x161ED400)
#define TYPE_53001_METHOD_510607_OFFSET UNITYSDK_OFFSET(0x161ED1D0)
#define TYPE_53001_METHOD_510608_OFFSET UNITYSDK_OFFSET(0x161ECDD0)

namespace offsets {
struct Type_53001_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53001u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510606 = 0x161ED400u;
    static constexpr ::std::uintptr_t kRva_Method_510607 = 0x161ED1D0u;
    static constexpr ::std::uintptr_t kRva_Method_510608 = 0x161ECDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53001_TypeDefinitionIndex = 53001u;
#pragma pack(push, 1)
class Type_53001 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510606 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510606 { static constexpr ::std::uintptr_t rva = 0x161ED400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510606"; using Fn = Fn_Method_510606; };
    ::System::Void Method_510606(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53001_METHOD_510606_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53001_METHOD_510606_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510607 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510607 { static constexpr ::std::uintptr_t rva = 0x161ED1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510607"; using Fn = Fn_Method_510607; };
    static ::System::Void Method_510607(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53001_METHOD_510607_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53001_METHOD_510607_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510608 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510608 { static constexpr ::std::uintptr_t rva = 0x161ECDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510608"; using Fn = Fn_Method_510608; };
    static ::System::Int32 Method_510608(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53001_METHOD_510608_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53001_METHOD_510608_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53001) == 0x10, "Type_53001 size mismatch");
UNITYSDK_DIAG_POP

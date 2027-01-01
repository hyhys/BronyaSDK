#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52918_METHOD_510312_OFFSET UNITYSDK_OFFSET(0x161BD800)
#define TYPE_52918_METHOD_510313_OFFSET UNITYSDK_OFFSET(0x161BD5B0)
#define TYPE_52918_METHOD_510314_OFFSET UNITYSDK_OFFSET(0x161BD1B0)

namespace offsets {
struct Type_52918_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52918u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510312 = 0x161BD800u;
    static constexpr ::std::uintptr_t kRva_Method_510313 = 0x161BD5B0u;
    static constexpr ::std::uintptr_t kRva_Method_510314 = 0x161BD1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52918_TypeDefinitionIndex = 52918u;
#pragma pack(push, 1)
class Type_52918 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510312 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510312 { static constexpr ::std::uintptr_t rva = 0x161BD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510312"; using Fn = Fn_Method_510312; };
    ::System::Void Method_510312(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52918_METHOD_510312_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52918_METHOD_510312_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510313 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510313 { static constexpr ::std::uintptr_t rva = 0x161BD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510313"; using Fn = Fn_Method_510313; };
    static ::System::Void Method_510313(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52918_METHOD_510313_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52918_METHOD_510313_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510314 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510314 { static constexpr ::std::uintptr_t rva = 0x161BD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510314"; using Fn = Fn_Method_510314; };
    static ::System::Int32 Method_510314(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52918_METHOD_510314_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52918_METHOD_510314_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52918) == 0x10, "Type_52918 size mismatch");
UNITYSDK_DIAG_POP

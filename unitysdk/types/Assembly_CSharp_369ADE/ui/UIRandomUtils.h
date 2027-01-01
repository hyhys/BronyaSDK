#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIRANDOMUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xF8A1900)
#define RPG_CLIENT_UIRANDOMUTILS_RANGEFLOAT_OFFSET UNITYSDK_OFFSET(0xF8A1840)
#define RPG_CLIENT_UIRANDOMUTILS_RANGEINT_OFFSET UNITYSDK_OFFSET(0xF8A18B0)

namespace RPG::Client {
namespace offsets {
struct UIRandomUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8A1900u;
    static constexpr ::std::uintptr_t kRva_RangeFloat = 0xF8A1840u;
    static constexpr ::std::uintptr_t kRva_RangeInt = 0xF8A18B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIRandomUtils_TypeDefinitionIndex = 76527u;
#pragma pack(push, 1)
class UIRandomUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8A1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIRANDOMUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIRANDOMUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RangeFloat = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_RangeFloat { static constexpr ::std::uintptr_t rva = 0xF8A1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RangeFloat"; using Fn = Fn_RangeFloat; };
    static ::System::Single RangeFloat(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIRANDOMUTILS_RANGEFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIRANDOMUTILS_RANGEFLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RangeInt = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RangeInt { static constexpr ::std::uintptr_t rva = 0xF8A18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RangeInt"; using Fn = Fn_RangeInt; };
    static ::System::Int32 RangeInt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIRANDOMUTILS_RANGEINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIRANDOMUTILS_RANGEINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIRandomUtils) == 0x10, "UIRandomUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

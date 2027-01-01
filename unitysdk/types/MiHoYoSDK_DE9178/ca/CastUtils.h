#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOYOSHARE_BASE_UTILS_CASTUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC5D40)
#define HOYOSHARE_BASE_UTILS_CASTUTILS_ACCOUNTTHEMECAST_OFFSET UNITYSDK_OFFSET(0x1DBC5BA0)

namespace HoYoShare::Base::Utils {
namespace offsets {
struct CastUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7559u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC5D40u;
    static constexpr ::std::uintptr_t kRva_AccountThemeCast = 0x1DBC5BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CastUtils_TypeDefinitionIndex = 7559u;
#pragma pack(push, 1)
class CastUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOYOSHARE_BASE_UTILS_CASTUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOYOSHARE_BASE_UTILS_CASTUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AccountThemeCast = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AccountThemeCast { static constexpr ::std::uintptr_t rva = 0x1DBC5BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountThemeCast"; using Fn = Fn_AccountThemeCast; };
    static ::System::String* AccountThemeCast(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOYOSHARE_BASE_UTILS_CASTUTILS_ACCOUNTTHEMECAST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOYOSHARE_BASE_UTILS_CASTUTILS_ACCOUNTTHEMECAST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CastUtils) == 0x10, "CastUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoYoShare::Base::Utils

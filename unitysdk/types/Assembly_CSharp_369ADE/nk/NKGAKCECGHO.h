#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKGAKCECGHO_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC5F00)
#define NKGAKCECGHO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCC5F10)

namespace offsets {
struct NKGAKCECGHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87910u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x3B3F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCC5F00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCCC5F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKGAKCECGHO_TypeDefinitionIndex = 87910u;
#pragma pack(push, 1)
class NKGAKCECGHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NKGAKCECGHO** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::NKGAKCECGHO**>(::Il2CppClass::GetStaticFieldFromIndex(NKGAKCECGHO_TypeDefinitionIndex, 0x3B3F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCC5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAKCECGHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAKCECGHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCCC5F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKGAKCECGHO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKGAKCECGHO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKGAKCECGHO) == 0x10, "NKGAKCECGHO size mismatch");
UNITYSDK_DIAG_POP

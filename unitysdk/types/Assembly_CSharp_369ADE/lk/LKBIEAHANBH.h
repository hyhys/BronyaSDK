#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKBIEAHANBH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC728970)

namespace offsets {
struct LKBIEAHANBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64793u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IPOPCFKIPEK = 0x5EF10u;
    static constexpr ::std::uint32_t kStatic_DBLNAGCBLOO = 0x5EF18u;
    static constexpr ::std::uint32_t kStatic_OGKFHLIILIN = 0x5EF20u;
    static constexpr ::std::uint32_t kStatic_ACALFDBODOD = 0x5EF28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC728970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKBIEAHANBH_TypeDefinitionIndex = 64793u;
#pragma pack(push, 1)
class LKBIEAHANBH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_IPOPCFKIPEK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LKBIEAHANBH_TypeDefinitionIndex, 0x5EF10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DBLNAGCBLOO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LKBIEAHANBH_TypeDefinitionIndex, 0x5EF18u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OGKFHLIILIN() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LKBIEAHANBH_TypeDefinitionIndex, 0x5EF20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ACALFDBODOD() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LKBIEAHANBH_TypeDefinitionIndex, 0x5EF28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC728970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKBIEAHANBH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKBIEAHANBH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKBIEAHANBH) == 0x10, "LKBIEAHANBH size mismatch");
UNITYSDK_DIAG_POP

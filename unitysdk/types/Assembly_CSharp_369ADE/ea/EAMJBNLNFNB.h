#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAMJBNLNFNB_CTOR_OFFSET UNITYSDK_OFFSET(0x14B11E20)
#define EAMJBNLNFNB_CCTOR_OFFSET UNITYSDK_OFFSET(0x14B11E30)

namespace offsets {
struct EAMJBNLNFNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62443u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LJIDBOJFICD = 0x86D0u;
    static constexpr ::std::uint32_t kStatic_GIMHBJFLCCO = 0x86D8u;
    static constexpr ::std::uint32_t kStatic_FFONHOEAOID = 0x86E0u;
    static constexpr ::std::uint32_t kStatic_AGNCBCLHEBM = 0x86E8u;
    static constexpr ::std::uint32_t kStatic_PDLGOGFGNKJ = 0x86F0u;
    static constexpr ::std::uint32_t kStatic_MEDDJBBFGKK = 0x86F8u;
    static constexpr ::std::uint32_t kStatic_KEBGFEBMOIN = 0x8700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B11E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x14B11E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAMJBNLNFNB_TypeDefinitionIndex = 62443u;
#pragma pack(push, 1)
class EAMJBNLNFNB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_LJIDBOJFICD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EAMJBNLNFNB_TypeDefinitionIndex, 0x86D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GIMHBJFLCCO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EAMJBNLNFNB_TypeDefinitionIndex, 0x86D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FFONHOEAOID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EAMJBNLNFNB_TypeDefinitionIndex, 0x86E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AGNCBCLHEBM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EAMJBNLNFNB_TypeDefinitionIndex, 0x86E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PDLGOGFGNKJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EAMJBNLNFNB_TypeDefinitionIndex, 0x86F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MEDDJBBFGKK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EAMJBNLNFNB_TypeDefinitionIndex, 0x86F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KEBGFEBMOIN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(EAMJBNLNFNB_TypeDefinitionIndex, 0x8700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B11E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAMJBNLNFNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAMJBNLNFNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x14B11E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAMJBNLNFNB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAMJBNLNFNB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAMJBNLNFNB) == 0x10, "EAMJBNLNFNB size mismatch");
UNITYSDK_DIAG_POP

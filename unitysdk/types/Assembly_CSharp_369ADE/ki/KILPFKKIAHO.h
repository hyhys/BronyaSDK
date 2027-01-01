#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KILPFKKIAHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C1EE0)
#define KILPFKKIAHO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC3C1B10)
#define KILPFKKIAHO_CIPOKJEDLFM_OFFSET UNITYSDK_OFFSET(0xC3C1B60)
#define KILPFKKIAHO_GBCHMFCICNP_OFFSET UNITYSDK_OFFSET(0xC3C1C20)

namespace offsets {
struct KILPFKKIAHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67290u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DADPNEEFNHB = 0x377B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3C1EE0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC3C1B10u;
    static constexpr ::std::uintptr_t kRva_CIPOKJEDLFM = 0xC3C1B60u;
    static constexpr ::std::uintptr_t kRva_GBCHMFCICNP = 0xC3C1C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KILPFKKIAHO_TypeDefinitionIndex = 67290u;
#pragma pack(push, 1)
class KILPFKKIAHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightEquipConfigRow*>** StaticGet_DADPNEEFNHB() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightEquipConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(KILPFKKIAHO_TypeDefinitionIndex, 0x377B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3C1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILPFKKIAHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILPFKKIAHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC3C1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILPFKKIAHO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILPFKKIAHO_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CIPOKJEDLFM = ::RPG::GameCore::GridFightEquipConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CIPOKJEDLFM { static constexpr ::std::uintptr_t rva = 0xC3C1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPOKJEDLFM"; using Fn = Fn_CIPOKJEDLFM; };
    static ::RPG::GameCore::GridFightEquipConfigRow* CIPOKJEDLFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILPFKKIAHO_CIPOKJEDLFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightEquipConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILPFKKIAHO_CIPOKJEDLFM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GBCHMFCICNP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GBCHMFCICNP { static constexpr ::std::uintptr_t rva = 0xC3C1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCHMFCICNP"; using Fn = Fn_GBCHMFCICNP; };
    static ::System::Void GBCHMFCICNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILPFKKIAHO_GBCHMFCICNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILPFKKIAHO_GBCHMFCICNP_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KILPFKKIAHO) == 0x10, "KILPFKKIAHO size mismatch");
UNITYSDK_DIAG_POP

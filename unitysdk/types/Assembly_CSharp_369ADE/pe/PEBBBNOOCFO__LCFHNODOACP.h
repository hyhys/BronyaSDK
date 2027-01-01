#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEBBBNOOCFO_LCFHNODOACP_CTOR_OFFSET UNITYSDK_OFFSET(0xD1823E0)
#define PEBBBNOOCFO_LCFHNODOACP_CIFEELIJDMM_OFFSET UNITYSDK_OFFSET(0xD1826A0)

namespace offsets {
struct PEBBBNOOCFO__LCFHNODOACP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63141u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POECNOICAHL = 0x10u;
    static constexpr ::std::size_t kField_OFCKNBEAIDL = 0x18u;
    static constexpr ::std::size_t kField_JLCLCMGLKKG = 0x20u;
    static constexpr ::std::size_t kField_GJPPHJMHBPF = 0x28u;
    static constexpr ::std::size_t kField_OCEMLKIOEEH = 0x2Cu;
    static constexpr ::std::size_t kField_FCFGHOHHJLE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1823E0u;
    static constexpr ::std::uintptr_t kRva_CIFEELIJDMM = 0xD1826A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEBBBNOOCFO__LCFHNODOACP_TypeDefinitionIndex = 63141u;
#pragma pack(push, 1)
class PEBBBNOOCFO__LCFHNODOACP : public ::Il2CppObject {
public:
    ::System::String* POECNOICAHL; // 0x10
    ::Il2CppDictionary<::RPG::Client::MapRotation::EffectType, ::Il2CppList<::PEBBBNOOCFO__DALBKCDPHBJ>*>* OFCKNBEAIDL; // 0x18
    ::System::String* JLCLCMGLKKG; // 0x20
    ::System::UInt32 GJPPHJMHBPF; // 0x28
    ::System::Boolean OCEMLKIOEEH; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 FCFGHOHHJLE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1823E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_LCFHNODOACP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_LCFHNODOACP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CIFEELIJDMM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*, const ::MethodInfo*);
    struct Hook_CIFEELIJDMM { static constexpr ::std::uintptr_t rva = 0xD1826A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIFEELIJDMM"; using Fn = Fn_CIFEELIJDMM; };
    ::System::Void CIFEELIJDMM(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::MapRotationEntityEffectConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_LCFHNODOACP_CIFEELIJDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MapRotationEntityEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_LCFHNODOACP_CIFEELIJDMM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEBBBNOOCFO__LCFHNODOACP) == 0x38, "PEBBBNOOCFO__LCFHNODOACP size mismatch");
static_assert(offsetof(PEBBBNOOCFO__LCFHNODOACP, POECNOICAHL) == 0x10, "PEBBBNOOCFO__LCFHNODOACP.POECNOICAHL offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__LCFHNODOACP, OFCKNBEAIDL) == 0x18, "PEBBBNOOCFO__LCFHNODOACP.OFCKNBEAIDL offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__LCFHNODOACP, JLCLCMGLKKG) == 0x20, "PEBBBNOOCFO__LCFHNODOACP.JLCLCMGLKKG offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__LCFHNODOACP, GJPPHJMHBPF) == 0x28, "PEBBBNOOCFO__LCFHNODOACP.GJPPHJMHBPF offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__LCFHNODOACP, OCEMLKIOEEH) == 0x2C, "PEBBBNOOCFO__LCFHNODOACP.OCEMLKIOEEH offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__LCFHNODOACP, FCFGHOHHJLE) == 0x30, "PEBBBNOOCFO__LCFHNODOACP.FCFGHOHHJLE offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LODIBOHLLEG_DPIJFAJKLHC_OFFSET UNITYSDK_OFFSET(0xC7C5D50)
#define LODIBOHLLEG_DNGFPFIECNF_OFFSET UNITYSDK_OFFSET(0xC7C6300)
#define LODIBOHLLEG_BCHMEFEMKFH_OFFSET UNITYSDK_OFFSET(0xC7C6270)
#define LODIBOHLLEG_FJHJDPODPOA_OFFSET UNITYSDK_OFFSET(0xC7C63B0)
#define LODIBOHLLEG_KDNJJNOBFKG_OFFSET UNITYSDK_OFFSET(0xC7C5F20)
#define LODIBOHLLEG_BJEMIEKMPIL_OFFSET UNITYSDK_OFFSET(0xC7C6110)

namespace offsets {
struct LODIBOHLLEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67702u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DPIJFAJKLHC = 0xC7C5D50u;
    static constexpr ::std::uintptr_t kRva_DNGFPFIECNF = 0xC7C6300u;
    static constexpr ::std::uintptr_t kRva_BCHMEFEMKFH = 0xC7C6270u;
    static constexpr ::std::uintptr_t kRva_FJHJDPODPOA = 0xC7C63B0u;
    static constexpr ::std::uintptr_t kRva_KDNJJNOBFKG = 0xC7C5F20u;
    static constexpr ::std::uintptr_t kRva_BJEMIEKMPIL = 0xC7C6110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODIBOHLLEG_TypeDefinitionIndex = 67702u;
#pragma pack(push, 1)
class LODIBOHLLEG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DPIJFAJKLHC = ::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, ::System::String**, const ::MethodInfo*);
    struct Hook_DPIJFAJKLHC { static constexpr ::std::uintptr_t rva = 0xC7C5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPIJFAJKLHC"; using Fn = Fn_DPIJFAJKLHC; };
    static ::System::Boolean DPIJFAJKLHC(::RPG::Client::GridFightEquipItemData* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODIBOHLLEG_DPIJFAJKLHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightEquipItemData*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODIBOHLLEG_DPIJFAJKLHC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DNGFPFIECNF = ::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DNGFPFIECNF { static constexpr ::std::uintptr_t rva = 0xC7C6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNGFPFIECNF"; using Fn = Fn_DNGFPFIECNF; };
    static ::System::String* DNGFPFIECNF(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODIBOHLLEG_DNGFPFIECNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODIBOHLLEG_DNGFPFIECNF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BCHMEFEMKFH = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(const ::MethodInfo*);
    struct Hook_BCHMEFEMKFH { static constexpr ::std::uintptr_t rva = 0xC7C6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHMEFEMKFH"; using Fn = Fn_BCHMEFEMKFH; };
    static ::Il2CppArray<::RPG::GameCore::FixPoint>* BCHMEFEMKFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODIBOHLLEG_BCHMEFEMKFH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODIBOHLLEG_BCHMEFEMKFH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FJHJDPODPOA = ::RPG::Client::GridFightTraitLayerConfig* (*)(const ::MethodInfo*);
    struct Hook_FJHJDPODPOA { static constexpr ::std::uintptr_t rva = 0xC7C63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJHJDPODPOA"; using Fn = Fn_FJHJDPODPOA; };
    static ::RPG::Client::GridFightTraitLayerConfig* FJHJDPODPOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODIBOHLLEG_FJHJDPODPOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitLayerConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODIBOHLLEG_FJHJDPODPOA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KDNJJNOBFKG = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::GridFightTraitEquipType*, const ::MethodInfo*);
    struct Hook_KDNJJNOBFKG { static constexpr ::std::uintptr_t rva = 0xC7C5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDNJJNOBFKG"; using Fn = Fn_KDNJJNOBFKG; };
    static ::System::Boolean KDNJJNOBFKG(::System::UInt32 a1, ::RPG::GameCore::GridFightTraitEquipType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODIBOHLLEG_KDNJJNOBFKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::GridFightTraitEquipType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODIBOHLLEG_KDNJJNOBFKG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJEMIEKMPIL = ::RPG::GameCore::GridFightTraitEquipEffectConfigRow* (*)(::RPG::GameCore::GridFightTraitEquipType, const ::MethodInfo*);
    struct Hook_BJEMIEKMPIL { static constexpr ::std::uintptr_t rva = 0xC7C6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEMIEKMPIL"; using Fn = Fn_BJEMIEKMPIL; };
    static ::RPG::GameCore::GridFightTraitEquipEffectConfigRow* BJEMIEKMPIL(::RPG::GameCore::GridFightTraitEquipType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODIBOHLLEG_BJEMIEKMPIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitEquipEffectConfigRow* (*)(::RPG::GameCore::GridFightTraitEquipType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODIBOHLLEG_BJEMIEKMPIL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODIBOHLLEG) == 0x10, "LODIBOHLLEG size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PMMIGNNAIJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BA9F0)
#define PMMIGNNAIJB_KKNBICOIAOF_OFFSET UNITYSDK_OFFSET(0x1E796600)
#define PMMIGNNAIJB_LIGNKPIBMOB_OFFSET UNITYSDK_OFFSET(0x1E795670)
#define PMMIGNNAIJB_KJMPJOEEGEC_OFFSET UNITYSDK_OFFSET(0x1E7BA8F0)
#define PMMIGNNAIJB_PCOMAHEECDF_OFFSET UNITYSDK_OFFSET(0x1E7BAA00)
#define PMMIGNNAIJB_LNGKHOJNJOI_OFFSET UNITYSDK_OFFSET(0x1E7B7320)
#define PMMIGNNAIJB_MCIEPLHOCCN_OFFSET UNITYSDK_OFFSET(0x1E7BAF40)
#define PMMIGNNAIJB_AJPIMPCOGIE_OFFSET UNITYSDK_OFFSET(0x1E7BAFC0)
#define PMMIGNNAIJB_IMJKFJDBENG_OFFSET UNITYSDK_OFFSET(0x1E7BB010)
#define PMMIGNNAIJB_EEPJKHDOEAP_OFFSET UNITYSDK_OFFSET(0x1E7BB0D0)
#define PMMIGNNAIJB_PBKNKEPNPPO_OFFSET UNITYSDK_OFFSET(0x1E7BB1A0)
#define PMMIGNNAIJB_FJIADIOKDOA_OFFSET UNITYSDK_OFFSET(0x1E7B4B60)

namespace offsets {
struct PMMIGNNAIJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38013u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BA9F0u;
    static constexpr ::std::uintptr_t kRva_KKNBICOIAOF = 0x1E796600u;
    static constexpr ::std::uintptr_t kRva_LIGNKPIBMOB = 0x1E795670u;
    static constexpr ::std::uintptr_t kRva_KJMPJOEEGEC = 0x1E7BA8F0u;
    static constexpr ::std::uintptr_t kRva_PCOMAHEECDF = 0x1E7BAA00u;
    static constexpr ::std::uintptr_t kRva_LNGKHOJNJOI = 0x1E7B7320u;
    static constexpr ::std::uintptr_t kRva_MCIEPLHOCCN = 0x1E7BAF40u;
    static constexpr ::std::uintptr_t kRva_AJPIMPCOGIE = 0x1E7BAFC0u;
    static constexpr ::std::uintptr_t kRva_IMJKFJDBENG = 0x1E7BB010u;
    static constexpr ::std::uintptr_t kRva_EEPJKHDOEAP = 0x1E7BB0D0u;
    static constexpr ::std::uintptr_t kRva_PBKNKEPNPPO = 0x1E7BB1A0u;
    static constexpr ::std::uintptr_t kRva_FJIADIOKDOA = 0x1E7B4B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMMIGNNAIJB_TypeDefinitionIndex = 38013u;
#pragma pack(push, 1)
class PMMIGNNAIJB : public ::Il2CppObject {
public:
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKNBICOIAOF = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KKNBICOIAOF { static constexpr ::std::uintptr_t rva = 0x1E796600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNBICOIAOF"; using Fn = Fn_KKNBICOIAOF; };
    ::System::Void KKNBICOIAOF(::IJFIHJJPHNA* a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_KKNBICOIAOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_KKNBICOIAOF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LIGNKPIBMOB = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::String*, const ::MethodInfo*);
    struct Hook_LIGNKPIBMOB { static constexpr ::std::uintptr_t rva = 0x1E795670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIGNKPIBMOB"; using Fn = Fn_LIGNKPIBMOB; };
    ::System::Void LIGNKPIBMOB(::IJFIHJJPHNA* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_LIGNKPIBMOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_LIGNKPIBMOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJMPJOEEGEC = ::Il2CppObject* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KJMPJOEEGEC { static constexpr ::std::uintptr_t rva = 0x1E7BA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMPJOEEGEC"; using Fn = Fn_KJMPJOEEGEC; };
    ::Il2CppObject* KJMPJOEEGEC(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_KJMPJOEEGEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_KJMPJOEEGEC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCOMAHEECDF = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::CJCHKDLALDN*, const ::MethodInfo*);
    struct Hook_PCOMAHEECDF { static constexpr ::std::uintptr_t rva = 0x1E7BAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCOMAHEECDF"; using Fn = Fn_PCOMAHEECDF; };
    ::System::Void PCOMAHEECDF(::IJFIHJJPHNA* a1, ::CJCHKDLALDN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_PCOMAHEECDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::CJCHKDLALDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_PCOMAHEECDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNGKHOJNJOI = ::System::Int32 (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_LNGKHOJNJOI { static constexpr ::std::uintptr_t rva = 0x1E7B7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGKHOJNJOI"; using Fn = Fn_LNGKHOJNJOI; };
    ::System::Int32 LNGKHOJNJOI(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_LNGKHOJNJOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_LNGKHOJNJOI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCIEPLHOCCN = ::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*);
    struct Hook_MCIEPLHOCCN { static constexpr ::std::uintptr_t rva = 0x1E7BAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIEPLHOCCN"; using Fn = Fn_MCIEPLHOCCN; };
    ::System::Int32 MCIEPLHOCCN(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatAdditivePropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_MCIEPLHOCCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_MCIEPLHOCCN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJPIMPCOGIE = ::System::Int32 (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_AJPIMPCOGIE { static constexpr ::std::uintptr_t rva = 0x1E7BAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJPIMPCOGIE"; using Fn = Fn_AJPIMPCOGIE; };
    ::System::Int32 AJPIMPCOGIE(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_AJPIMPCOGIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_AJPIMPCOGIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMJKFJDBENG = ::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*);
    struct Hook_IMJKFJDBENG { static constexpr ::std::uintptr_t rva = 0x1E7BB010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMJKFJDBENG"; using Fn = Fn_IMJKFJDBENG; };
    ::System::Int32 IMJKFJDBENG(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatAdditivePropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_IMJKFJDBENG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_IMJKFJDBENG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEPJKHDOEAP = ::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*);
    struct Hook_EEPJKHDOEAP { static constexpr ::std::uintptr_t rva = 0x1E7BB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEPJKHDOEAP"; using Fn = Fn_EEPJKHDOEAP; };
    ::System::Int32 EEPJKHDOEAP(::IJFIHJJPHNA* a1, ::RPG::GameCore::DiceCombatAdditivePropertyType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_EEPJKHDOEAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::DiceCombatAdditivePropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_EEPJKHDOEAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PBKNKEPNPPO = ::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PBKNKEPNPPO { static constexpr ::std::uintptr_t rva = 0x1E7BB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBKNKEPNPPO"; using Fn = Fn_PBKNKEPNPPO; };
    ::System::Int32 PBKNKEPNPPO(::IJFIHJJPHNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_PBKNKEPNPPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IJFIHJJPHNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_PBKNKEPNPPO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJIADIOKDOA = ::System::UInt32 (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_FJIADIOKDOA { static constexpr ::std::uintptr_t rva = 0x1E7B4B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJIADIOKDOA"; using Fn = Fn_FJIADIOKDOA; };
    ::System::UInt32 FJIADIOKDOA(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMMIGNNAIJB_FJIADIOKDOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMMIGNNAIJB_FJIADIOKDOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMMIGNNAIJB) == 0x18, "PMMIGNNAIJB size mismatch");
static_assert(offsetof(PMMIGNNAIJB, FLMODBLFAGD) == 0x10, "PMMIGNNAIJB.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP

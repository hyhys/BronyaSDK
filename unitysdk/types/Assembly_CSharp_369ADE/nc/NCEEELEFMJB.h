#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kd/KDEKNFKEEMB.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define NCEEELEFMJB_CTOR_OFFSET UNITYSDK_OFFSET(0xCB798F0)
#define NCEEELEFMJB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB79830)
#define NCEEELEFMJB_LKOOPEDINED_OFFSET UNITYSDK_OFFSET(0xCB79900)
#define NCEEELEFMJB_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xCB79B60)
#define NCEEELEFMJB_CIIPKBIMLLD_OFFSET UNITYSDK_OFFSET(0xCB79A30)
#define NCEEELEFMJB_BGANFBOIKAK_OFFSET UNITYSDK_OFFSET(0xCB79E30)
#define NCEEELEFMJB_IFCNMIBPBOI_OFFSET UNITYSDK_OFFSET(0xCB79F60)
#define NCEEELEFMJB_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xCB7A0A0)

namespace offsets {
struct NCEEELEFMJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69497u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x10u;
    static constexpr ::std::size_t kField_PBDGDLLLHMA = 0x18u;
    static constexpr ::std::size_t kField_OIHCGLCOADP = 0x20u;
    static constexpr ::std::size_t kField_JLJGEJHCLMP = 0x2Cu;
    static constexpr ::std::size_t kField_BCFAEFDMCGH = 0x30u;
    static constexpr ::std::size_t kField_HALJJEPLFAE = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB798F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB79830u;
    static constexpr ::std::uintptr_t kRva_LKOOPEDINED = 0xCB79900u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xCB79B60u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
    static constexpr ::std::uintptr_t kRva_CIIPKBIMLLD = 0xCB79A30u;
    static constexpr ::std::uintptr_t kRva_BGANFBOIKAK = 0xCB79E30u;
    static constexpr ::std::uintptr_t kRva_IFCNMIBPBOI = 0xCB79F60u;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xCB7A0A0u;
    static constexpr int kSlot_BJMNKLGEMPM = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCEEELEFMJB_TypeDefinitionIndex = 69497u;
#pragma pack(push, 1)
class NCEEELEFMJB : public ::Il2CppObject {
public:
    ::System::String* GIDAEFPOGHI; // 0x10
    ::RPG::Client::NavMap::IMapDataSource* PBDGDLLLHMA; // 0x18
    ::KDEKNFKEEMB OIHCGLCOADP; // 0x20
    ::System::Boolean JLJGEJHCLMP; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::RPG::GameCore::PropState BCFAEFDMCGH; // 0x30
    ::RPG::GameCore::CompareType HALJJEPLFAE; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB798F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NCEEELEFMJB* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB79830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NCEEELEFMJB* BPLPBPMEODA(::RPG::Client::NavMap::IMapDataSource* a1, ::RPG::GameCore::LevelNavNodeConditionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCEEELEFMJB* (*)(::RPG::Client::NavMap::IMapDataSource*, ::RPG::GameCore::LevelNavNodeConditionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LKOOPEDINED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKOOPEDINED { static constexpr ::std::uintptr_t rva = 0xCB79900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKOOPEDINED"; using Fn = Fn_LKOOPEDINED; };
    ::System::Void LKOOPEDINED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_LKOOPEDINED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_LKOOPEDINED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xCB79B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CIIPKBIMLLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIIPKBIMLLD { static constexpr ::std::uintptr_t rva = 0xCB79A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIIPKBIMLLD"; using Fn = Fn_CIIPKBIMLLD; };
    ::System::Void CIIPKBIMLLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_CIIPKBIMLLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_CIIPKBIMLLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGANFBOIKAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGANFBOIKAK { static constexpr ::std::uintptr_t rva = 0xCB79E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGANFBOIKAK"; using Fn = Fn_BGANFBOIKAK; };
    ::System::Void BGANFBOIKAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_BGANFBOIKAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_BGANFBOIKAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFCNMIBPBOI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IFCNMIBPBOI { static constexpr ::std::uintptr_t rva = 0xCB79F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCNMIBPBOI"; using Fn = Fn_IFCNMIBPBOI; };
    ::System::Void IFCNMIBPBOI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_IFCNMIBPBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_IFCNMIBPBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xCB7A0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEEELEFMJB_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEEELEFMJB_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCEEELEFMJB) == 0x38, "NCEEELEFMJB size mismatch");
static_assert(offsetof(NCEEELEFMJB, GIDAEFPOGHI) == 0x10, "NCEEELEFMJB.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(NCEEELEFMJB, PBDGDLLLHMA) == 0x18, "NCEEELEFMJB.PBDGDLLLHMA offset mismatch");
static_assert(offsetof(NCEEELEFMJB, OIHCGLCOADP) == 0x20, "NCEEELEFMJB.OIHCGLCOADP offset mismatch");
static_assert(offsetof(NCEEELEFMJB, JLJGEJHCLMP) == 0x2C, "NCEEELEFMJB.JLJGEJHCLMP offset mismatch");
static_assert(offsetof(NCEEELEFMJB, BCFAEFDMCGH) == 0x30, "NCEEELEFMJB.BCFAEFDMCGH offset mismatch");
static_assert(offsetof(NCEEELEFMJB, HALJJEPLFAE) == 0x34, "NCEEELEFMJB.HALJJEPLFAE offset mismatch");
UNITYSDK_DIAG_POP

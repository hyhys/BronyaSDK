#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pp/PPEffectFilterPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pp/PPEffectFilterPriorityGroup.h"

#define BEAIJJCDJHO_CTOR_OFFSET UNITYSDK_OFFSET(0xBEDD2D0)
#define BEAIJJCDJHO_MFCOINKALKA_OFFSET UNITYSDK_OFFSET(0xBEDD2E0)
#define BEAIJJCDJHO_IICAABCDHPM_OFFSET UNITYSDK_OFFSET(0xBEDD320)
#define BEAIJJCDJHO_IICAABCDHPM_OFFSET_2 UNITYSDK_OFFSET(0xBEDD5C0)
#define BEAIJJCDJHO_EHMHHDKBGIL_OFFSET UNITYSDK_OFFSET(0xBEDD670)
#define BEAIJJCDJHO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBEDD730)

namespace offsets {
struct BEAIJJCDJHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73339u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x10u;
    static constexpr ::std::size_t kField_OMJNGMHJPBD = 0x14u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x18u;
    static constexpr ::std::size_t kField_BHMGBPJCFBK = 0x19u;
    static constexpr ::std::size_t kField_KCOEPCMEJCB = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEDD2D0u;
    static constexpr ::std::uintptr_t kRva_MFCOINKALKA = 0xBEDD2E0u;
    static constexpr int kSlot_MFCOINKALKA = 4;
    static constexpr ::std::uintptr_t kRva_IICAABCDHPM = 0xBEDD320u;
    static constexpr int kSlot_IICAABCDHPM = 5;
    static constexpr ::std::uintptr_t kRva_IICAABCDHPM_2 = 0xBEDD5C0u;
    static constexpr int kSlot_IICAABCDHPM_2 = 6;
    static constexpr ::std::uintptr_t kRva_EHMHHDKBGIL = 0xBEDD670u;
    static constexpr int kSlot_EHMHHDKBGIL = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBEDD730u;
    static constexpr int kSlot_HADOHLNHHGB = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEAIJJCDJHO_TypeDefinitionIndex = 73339u;
#pragma pack(push, 1)
class BEAIJJCDJHO : public ::Il2CppObject {
public:
    ::RPG::GameCore::PPEffectFilterPriority NALMBOOCCIN; // 0x10
    ::RPG::GameCore::PPEffectFilterPriorityGroup OMJNGMHJPBD; // 0x14
    ::System::Boolean IOBJFEJFLJP; // 0x18
    ::System::Boolean BHMGBPJCFBK; // 0x19
    ::System::Boolean KCOEPCMEJCB; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEDD2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PPEffectFilterPriorityGroup a1, ::RPG::GameCore::PPEffectFilterPriority a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIJJCDJHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PPEffectFilterPriorityGroup, ::RPG::GameCore::PPEffectFilterPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIJJCDJHO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFCOINKALKA = ::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*);
    struct Hook_MFCOINKALKA { static constexpr ::std::uintptr_t rva = 0xBEDD2E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MFCOINKALKA"; using Fn = Fn_MFCOINKALKA; };
    ::RPG::GameCore::PPEffectFilterType MFCOINKALKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIJJCDJHO_MFCOINKALKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PPEffectFilterType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIJJCDJHO_MFCOINKALKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PPEffectFilterType CallVirtual_MFCOINKALKA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PPEffectFilterType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IICAABCDHPM = ::System::Boolean (*)(void*, ::BEAIJJCDJHO*, const ::MethodInfo*);
    struct Hook_IICAABCDHPM { static constexpr ::std::uintptr_t rva = 0xBEDD320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IICAABCDHPM"; using Fn = Fn_IICAABCDHPM; };
    ::System::Boolean IICAABCDHPM(::BEAIJJCDJHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIJJCDJHO_IICAABCDHPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BEAIJJCDJHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIJJCDJHO_IICAABCDHPM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IICAABCDHPM(::BEAIJJCDJHO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_IICAABCDHPM_2 = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::PPEffectFilterPriorityGroup, const ::MethodInfo*);
    struct Hook_IICAABCDHPM_2 { static constexpr ::std::uintptr_t rva = 0xBEDD5C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IICAABCDHPM"; using Fn = Fn_IICAABCDHPM_2; };
    ::System::Boolean IICAABCDHPM_2(::System::String* a1, ::RPG::GameCore::PPEffectFilterPriorityGroup a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIJJCDJHO_IICAABCDHPM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::PPEffectFilterPriorityGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIJJCDJHO_IICAABCDHPM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IICAABCDHPM_2(::System::String* a1, ::RPG::GameCore::PPEffectFilterPriorityGroup a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_EHMHHDKBGIL = ::System::Boolean (*)(void*, ::RPG::GameCore::PPEffectFilterType, const ::MethodInfo*);
    struct Hook_EHMHHDKBGIL { static constexpr ::std::uintptr_t rva = 0xBEDD670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EHMHHDKBGIL"; using Fn = Fn_EHMHHDKBGIL; };
    ::System::Boolean EHMHHDKBGIL(::RPG::GameCore::PPEffectFilterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIJJCDJHO_EHMHHDKBGIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PPEffectFilterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIJJCDJHO_EHMHHDKBGIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EHMHHDKBGIL(::RPG::GameCore::PPEffectFilterType a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBEDD730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEAIJJCDJHO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEAIJJCDJHO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEAIJJCDJHO) == 0x20, "BEAIJJCDJHO size mismatch");
static_assert(offsetof(BEAIJJCDJHO, NALMBOOCCIN) == 0x10, "BEAIJJCDJHO.NALMBOOCCIN offset mismatch");
static_assert(offsetof(BEAIJJCDJHO, OMJNGMHJPBD) == 0x14, "BEAIJJCDJHO.OMJNGMHJPBD offset mismatch");
static_assert(offsetof(BEAIJJCDJHO, IOBJFEJFLJP) == 0x18, "BEAIJJCDJHO.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(BEAIJJCDJHO, BHMGBPJCFBK) == 0x19, "BEAIJJCDJHO.BHMGBPJCFBK offset mismatch");
static_assert(offsetof(BEAIJJCDJHO, KCOEPCMEJCB) == 0x1A, "BEAIJJCDJHO.KCOEPCMEJCB offset mismatch");
UNITYSDK_DIAG_POP

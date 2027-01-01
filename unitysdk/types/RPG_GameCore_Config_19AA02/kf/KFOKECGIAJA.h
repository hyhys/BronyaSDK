#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/jj/JJAABNBJMEH.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KFOKECGIAJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F10C450)
#define KFOKECGIAJA_JCFAIAFOBCC_OFFSET UNITYSDK_OFFSET(0x1F10BE10)
#define KFOKECGIAJA_BKCOIIPPJKH_OFFSET UNITYSDK_OFFSET(0x1F10C140)
#define KFOKECGIAJA_HDAHODEDEOP_OFFSET UNITYSDK_OFFSET(0x1F10BED0)
#define KFOKECGIAJA_NKPGLGLHHKD_OFFSET UNITYSDK_OFFSET(0x1F10C160)
#define KFOKECGIAJA_PLIKPOOOCLB_OFFSET UNITYSDK_OFFSET(0x1F10C0A0)
#define KFOKECGIAJA_AKMPHAFJDGJ_OFFSET UNITYSDK_OFFSET(0x1F10C2A0)
#define KFOKECGIAJA_GEGLINDHGPF_OFFSET UNITYSDK_OFFSET(0x1F10C310)
#define KFOKECGIAJA_NMDDMMILMJL_OFFSET UNITYSDK_OFFSET(0x1F10C550)

namespace offsets {
struct KFOKECGIAJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10664u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMBCAEAPIPN = 0x10u;
    static constexpr ::std::size_t kField_NLJFNCBAGJB = 0x18u;
    static constexpr ::std::size_t kField_GKGAKIADDCD = 0x20u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x39450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F10C450u;
    static constexpr ::std::uintptr_t kRva_JCFAIAFOBCC = 0x1F10BE10u;
    static constexpr ::std::uintptr_t kRva_BKCOIIPPJKH = 0x1F10C140u;
    static constexpr ::std::uintptr_t kRva_HDAHODEDEOP = 0x1F10BED0u;
    static constexpr ::std::uintptr_t kRva_NKPGLGLHHKD = 0x1F10C160u;
    static constexpr ::std::uintptr_t kRva_PLIKPOOOCLB = 0x1F10C0A0u;
    static constexpr ::std::uintptr_t kRva_AKMPHAFJDGJ = 0x1F10C2A0u;
    static constexpr ::std::uintptr_t kRva_GEGLINDHGPF = 0x1F10C310u;
    static constexpr ::std::uintptr_t kRva_NMDDMMILMJL = 0x1F10C550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFOKECGIAJA_TypeDefinitionIndex = 10664u;
#pragma pack(push, 1)
class KFOKECGIAJA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* NMBCAEAPIPN; // 0x10
    ::Il2CppList<::System::Byte>* NLJFNCBAGJB; // 0x18
    ::Il2CppList<::RPG::GameCore::FixPoint>* GKGAKIADDCD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KFOKECGIAJA** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::KFOKECGIAJA**>(::Il2CppClass::GetStaticFieldFromIndex(KFOKECGIAJA_TypeDefinitionIndex, 0x39450u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F10C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCFAIAFOBCC = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JCFAIAFOBCC { static constexpr ::std::uintptr_t rva = 0x1F10BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFAIAFOBCC"; using Fn = Fn_JCFAIAFOBCC; };
    ::System::Void JCFAIAFOBCC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_JCFAIAFOBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_JCFAIAFOBCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKCOIIPPJKH = ::System::Byte (*)(void*, ::HEFMJGIINFM*, const ::MethodInfo*);
    struct Hook_BKCOIIPPJKH { static constexpr ::std::uintptr_t rva = 0x1F10C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCOIIPPJKH"; using Fn = Fn_BKCOIIPPJKH; };
    ::System::Byte BKCOIIPPJKH(::HEFMJGIINFM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_BKCOIIPPJKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::HEFMJGIINFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_BKCOIIPPJKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDAHODEDEOP = ::System::Byte (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HDAHODEDEOP { static constexpr ::std::uintptr_t rva = 0x1F10BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAHODEDEOP"; using Fn = Fn_HDAHODEDEOP; };
    ::System::Byte HDAHODEDEOP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_HDAHODEDEOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_HDAHODEDEOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPGLGLHHKD = ::System::Byte (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKPGLGLHHKD { static constexpr ::std::uintptr_t rva = 0x1F10C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPGLGLHHKD"; using Fn = Fn_NKPGLGLHHKD; };
    ::System::Byte NKPGLGLHHKD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_NKPGLGLHHKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_NKPGLGLHHKD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLIKPOOOCLB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_PLIKPOOOCLB { static constexpr ::std::uintptr_t rva = 0x1F10C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIKPOOOCLB"; using Fn = Fn_PLIKPOOOCLB; };
    ::System::Void PLIKPOOOCLB(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_PLIKPOOOCLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_PLIKPOOOCLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKMPHAFJDGJ = ::JJAABNBJMEH (*)(void*, const ::MethodInfo*);
    struct Hook_AKMPHAFJDGJ { static constexpr ::std::uintptr_t rva = 0x1F10C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMPHAFJDGJ"; using Fn = Fn_AKMPHAFJDGJ; };
    ::JJAABNBJMEH AKMPHAFJDGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_AKMPHAFJDGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JJAABNBJMEH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_AKMPHAFJDGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEGLINDHGPF = ::KFOKECGIAJA* (*)(const ::MethodInfo*);
    struct Hook_GEGLINDHGPF { static constexpr ::std::uintptr_t rva = 0x1F10C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEGLINDHGPF"; using Fn = Fn_GEGLINDHGPF; };
    static ::KFOKECGIAJA* GEGLINDHGPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_GEGLINDHGPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFOKECGIAJA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_GEGLINDHGPF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NMDDMMILMJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMDDMMILMJL { static constexpr ::std::uintptr_t rva = 0x1F10C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMDDMMILMJL"; using Fn = Fn_NMDDMMILMJL; };
    ::System::Void NMDDMMILMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFOKECGIAJA_NMDDMMILMJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFOKECGIAJA_NMDDMMILMJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFOKECGIAJA) == 0x28, "KFOKECGIAJA size mismatch");
static_assert(offsetof(KFOKECGIAJA, NMBCAEAPIPN) == 0x10, "KFOKECGIAJA.NMBCAEAPIPN offset mismatch");
static_assert(offsetof(KFOKECGIAJA, NLJFNCBAGJB) == 0x18, "KFOKECGIAJA.NLJFNCBAGJB offset mismatch");
static_assert(offsetof(KFOKECGIAJA, GKGAKIADDCD) == 0x20, "KFOKECGIAJA.GKGAKIADDCD offset mismatch");
UNITYSDK_DIAG_POP

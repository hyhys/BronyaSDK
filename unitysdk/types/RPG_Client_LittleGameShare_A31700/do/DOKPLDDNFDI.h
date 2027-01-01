#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/do/DOKPLDDNFDI__RF_WindSkillComponent.h"

#define DOKPLDDNFDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BEF20)
#define DOKPLDDNFDI_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E5BE9B0)
#define DOKPLDDNFDI_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E5BE9C0)
#define DOKPLDDNFDI_DLIKFIDBHKA_OFFSET UNITYSDK_OFFSET(0x1E5BEA00)
#define DOKPLDDNFDI_JHAABPDOCJE_OFFSET UNITYSDK_OFFSET(0x1E5BEA10)
#define DOKPLDDNFDI_BMDHFHPLEGH_OFFSET UNITYSDK_OFFSET(0x1E5BEA80)
#define DOKPLDDNFDI_DGKLMAHCACK_OFFSET UNITYSDK_OFFSET(0x1E5BEA90)
#define DOKPLDDNFDI_IDPJOAGGGLM_OFFSET UNITYSDK_OFFSET(0x1E5BEB00)
#define DOKPLDDNFDI_DGAKFOCLLNM_OFFSET UNITYSDK_OFFSET(0x1E5BEB10)
#define DOKPLDDNFDI_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E5BEB60)
#define DOKPLDDNFDI_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E5BECD0)
#define DOKPLDDNFDI_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E5BEE20)
#define DOKPLDDNFDI_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E5BEE80)
#define DOKPLDDNFDI_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E5BEED0)

namespace offsets {
struct DOKPLDDNFDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38691u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHHEMEJECJ = 0x10u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x14u;
    static constexpr ::std::size_t kField_AJKJAIFJNMC = 0x18u;
    static constexpr ::std::size_t kField_MANBNDPOFEN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BEF20u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E5BE9B0u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E5BE9C0u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_DLIKFIDBHKA = 0x1E5BEA00u;
    static constexpr ::std::uintptr_t kRva_JHAABPDOCJE = 0x1E5BEA10u;
    static constexpr ::std::uintptr_t kRva_BMDHFHPLEGH = 0x1E5BEA80u;
    static constexpr ::std::uintptr_t kRva_DGKLMAHCACK = 0x1E5BEA90u;
    static constexpr ::std::uintptr_t kRva_IDPJOAGGGLM = 0x1E5BEB00u;
    static constexpr ::std::uintptr_t kRva_DGAKFOCLLNM = 0x1E5BEB10u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E5BEB60u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E5BECD0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E5BEE20u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E5BEE80u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E5BEED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOKPLDDNFDI_TypeDefinitionIndex = 38691u;
#pragma pack(push, 1)
class DOKPLDDNFDI : public ::Il2CppObject {
public:
    using RF_WindSkillComponent = ::DOKPLDDNFDI__RF_WindSkillComponent;
    ::System::Single DPHHEMEJECJ; // 0x10
    ::DOKPLDDNFDI__RF_WindSkillComponent HFKLFHBEDEM; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single AJKJAIFJNMC; // 0x18
    ::System::Int32 MANBNDPOFEN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E5BE9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E5BE9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DLIKFIDBHKA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DLIKFIDBHKA { static constexpr ::std::uintptr_t rva = 0x1E5BEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLIKFIDBHKA"; using Fn = Fn_DLIKFIDBHKA; };
    ::System::Single DLIKFIDBHKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_DLIKFIDBHKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_DLIKFIDBHKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHAABPDOCJE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JHAABPDOCJE { static constexpr ::std::uintptr_t rva = 0x1E5BEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAABPDOCJE"; using Fn = Fn_JHAABPDOCJE; };
    ::System::Void JHAABPDOCJE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_JHAABPDOCJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_JHAABPDOCJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMDHFHPLEGH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BMDHFHPLEGH { static constexpr ::std::uintptr_t rva = 0x1E5BEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMDHFHPLEGH"; using Fn = Fn_BMDHFHPLEGH; };
    ::System::Single BMDHFHPLEGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_BMDHFHPLEGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_BMDHFHPLEGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGKLMAHCACK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGKLMAHCACK { static constexpr ::std::uintptr_t rva = 0x1E5BEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKLMAHCACK"; using Fn = Fn_DGKLMAHCACK; };
    ::System::Void DGKLMAHCACK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_DGKLMAHCACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_DGKLMAHCACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDPJOAGGGLM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IDPJOAGGGLM { static constexpr ::std::uintptr_t rva = 0x1E5BEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDPJOAGGGLM"; using Fn = Fn_IDPJOAGGGLM; };
    ::System::Int32 IDPJOAGGGLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_IDPJOAGGGLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_IDPJOAGGGLM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGAKFOCLLNM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DGAKFOCLLNM { static constexpr ::std::uintptr_t rva = 0x1E5BEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGAKFOCLLNM"; using Fn = Fn_DGAKFOCLLNM; };
    ::System::Void DGAKFOCLLNM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_DGAKFOCLLNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_DGAKFOCLLNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E5BEB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E5BECD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E5BEE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::DOKPLDDNFDI__RF_WindSkillComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E5BEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::DOKPLDDNFDI__RF_WindSkillComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DOKPLDDNFDI__RF_WindSkillComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E5BEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOKPLDDNFDI_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOKPLDDNFDI_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOKPLDDNFDI) == 0x20, "DOKPLDDNFDI size mismatch");
static_assert(offsetof(DOKPLDDNFDI, DPHHEMEJECJ) == 0x10, "DOKPLDDNFDI.DPHHEMEJECJ offset mismatch");
static_assert(offsetof(DOKPLDDNFDI, HFKLFHBEDEM) == 0x14, "DOKPLDDNFDI.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(DOKPLDDNFDI, AJKJAIFJNMC) == 0x18, "DOKPLDDNFDI.AJKJAIFJNMC offset mismatch");
static_assert(offsetof(DOKPLDDNFDI, MANBNDPOFEN) == 0x1C, "DOKPLDDNFDI.MANBNDPOFEN offset mismatch");
UNITYSDK_DIAG_POP

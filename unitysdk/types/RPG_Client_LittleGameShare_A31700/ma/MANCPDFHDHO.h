#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ma/MANCPDFHDHO__RF_RPGDemoMoveComponent.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MANCPDFHDHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70CE40)
#define MANCPDFHDHO_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E70C930)
#define MANCPDFHDHO_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E70C940)
#define MANCPDFHDHO_GJEKHEACOKK_OFFSET UNITYSDK_OFFSET(0x1E70C980)
#define MANCPDFHDHO_HMPDMHMGJEG_OFFSET UNITYSDK_OFFSET(0x1E70C9A0)
#define MANCPDFHDHO_GKAJOHLHPLD_OFFSET UNITYSDK_OFFSET(0x1E70CA50)
#define MANCPDFHDHO_GMIIANPFMPA_OFFSET UNITYSDK_OFFSET(0x1E70CA60)
#define MANCPDFHDHO_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E70CAD0)
#define MANCPDFHDHO_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E70CC20)
#define MANCPDFHDHO_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E70CD40)
#define MANCPDFHDHO_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E70CDA0)
#define MANCPDFHDHO_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E70CDF0)

namespace offsets {
struct MANCPDFHDHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38770u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x10u;
    static constexpr ::std::size_t kField_PABJCPDCMNA = 0x14u;
    static constexpr ::std::size_t kField_JBCFHCBCNAE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70CE40u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E70C930u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E70C940u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_GJEKHEACOKK = 0x1E70C980u;
    static constexpr ::std::uintptr_t kRva_HMPDMHMGJEG = 0x1E70C9A0u;
    static constexpr ::std::uintptr_t kRva_GKAJOHLHPLD = 0x1E70CA50u;
    static constexpr ::std::uintptr_t kRva_GMIIANPFMPA = 0x1E70CA60u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E70CAD0u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E70CC20u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E70CD40u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E70CDA0u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E70CDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MANCPDFHDHO_TypeDefinitionIndex = 38770u;
#pragma pack(push, 1)
class MANCPDFHDHO : public ::Il2CppObject {
public:
    using RF_RPGDemoMoveComponent = ::MANCPDFHDHO__RF_RPGDemoMoveComponent;
    ::MANCPDFHDHO__RF_RPGDemoMoveComponent HFKLFHBEDEM; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MVector3 PABJCPDCMNA; // 0x14
    ::System::Single JBCFHCBCNAE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E70C930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E70C940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GJEKHEACOKK = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GJEKHEACOKK { static constexpr ::std::uintptr_t rva = 0x1E70C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJEKHEACOKK"; using Fn = Fn_GJEKHEACOKK; };
    ::RPG::MVector3 GJEKHEACOKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_GJEKHEACOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_GJEKHEACOKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPDMHMGJEG = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_HMPDMHMGJEG { static constexpr ::std::uintptr_t rva = 0x1E70C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDMHMGJEG"; using Fn = Fn_HMPDMHMGJEG; };
    ::System::Void HMPDMHMGJEG(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_HMPDMHMGJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_HMPDMHMGJEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKAJOHLHPLD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GKAJOHLHPLD { static constexpr ::std::uintptr_t rva = 0x1E70CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKAJOHLHPLD"; using Fn = Fn_GKAJOHLHPLD; };
    ::System::Single GKAJOHLHPLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_GKAJOHLHPLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_GKAJOHLHPLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMIIANPFMPA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GMIIANPFMPA { static constexpr ::std::uintptr_t rva = 0x1E70CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMIIANPFMPA"; using Fn = Fn_GMIIANPFMPA; };
    ::System::Void GMIIANPFMPA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_GMIIANPFMPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_GMIIANPFMPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E70CAD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E70CC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E70CD40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::MANCPDFHDHO__RF_RPGDemoMoveComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E70CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::MANCPDFHDHO__RF_RPGDemoMoveComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MANCPDFHDHO__RF_RPGDemoMoveComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E70CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MANCPDFHDHO_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MANCPDFHDHO_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MANCPDFHDHO) == 0x28, "MANCPDFHDHO size mismatch");
static_assert(offsetof(MANCPDFHDHO, HFKLFHBEDEM) == 0x10, "MANCPDFHDHO.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(MANCPDFHDHO, PABJCPDCMNA) == 0x14, "MANCPDFHDHO.PABJCPDCMNA offset mismatch");
static_assert(offsetof(MANCPDFHDHO, JBCFHCBCNAE) == 0x20, "MANCPDFHDHO.JBCFHCBCNAE offset mismatch");
UNITYSDK_DIAG_POP

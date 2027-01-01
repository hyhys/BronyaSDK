#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CollisionDataFlag.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define IKPJIFCNIDG_CTOR_OFFSET UNITYSDK_OFFSET(0xBE48260)
#define IKPJIFCNIDG_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xBE47930)
#define IKPJIFCNIDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE47A70)
#define IKPJIFCNIDG_NJOMEBHLLAN_OFFSET UNITYSDK_OFFSET(0xBE47C50)
#define IKPJIFCNIDG_BDDNFEDBCBO_OFFSET UNITYSDK_OFFSET(0xBE47CD0)
#define IKPJIFCNIDG_MLLLMBCBDGD_OFFSET UNITYSDK_OFFSET(0xBE47D60)
#define IKPJIFCNIDG_MLLLMBCBDGD_OFFSET_2 UNITYSDK_OFFSET(0xBE47DD0)
#define IKPJIFCNIDG_BMEDNBHJKLE_OFFSET UNITYSDK_OFFSET(0xBE47E30)
#define IKPJIFCNIDG_DGOKPMDIHOE_OFFSET UNITYSDK_OFFSET(0xBE47E80)
#define IKPJIFCNIDG_MFMOHGHOFOJ_OFFSET UNITYSDK_OFFSET(0xBE47F20)
#define IKPJIFCNIDG_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xBE47F70)
#define IKPJIFCNIDG_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0xBE47BE0)
#define IKPJIFCNIDG_KDIAMBOAGCI_OFFSET UNITYSDK_OFFSET(0xBE48060)
#define IKPJIFCNIDG_FFJFNMGGMBN_OFFSET UNITYSDK_OFFSET(0xBE480B0)
#define IKPJIFCNIDG_PJMPLOFNEOO_OFFSET UNITYSDK_OFFSET(0xBE48100)
#define IKPJIFCNIDG_OFEGLEDEFIK_OFFSET UNITYSDK_OFFSET(0xBE48180)
#define IKPJIFCNIDG_IOGGIIBIOIA_OFFSET UNITYSDK_OFFSET(0xBE48240)
#define IKPJIFCNIDG_MOPJLKIHIHP_OFFSET UNITYSDK_OFFSET(0xBE48250)

namespace offsets {
struct IKPJIFCNIDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56272u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x18u;
    static constexpr ::std::size_t kField_AAPDKELFMNH = 0x20u;
    static constexpr ::std::size_t kField_PLJPNMPJMJH = 0x28u;
    static constexpr ::std::size_t kField_BPOEEEDGCCJ = 0x30u;
    static constexpr ::std::size_t kField_GBFKGJFHEDM = 0x38u;
    static constexpr ::std::size_t kField_GMJLOINLDNE = 0x3Cu;
    static constexpr ::std::size_t kField_NLEJDMADAEP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE48260u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xBE47930u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE47A70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_NJOMEBHLLAN = 0xBE47C50u;
    static constexpr ::std::uintptr_t kRva_BDDNFEDBCBO = 0xBE47CD0u;
    static constexpr ::std::uintptr_t kRva_MLLLMBCBDGD = 0xBE47D60u;
    static constexpr ::std::uintptr_t kRva_MLLLMBCBDGD_2 = 0xBE47DD0u;
    static constexpr ::std::uintptr_t kRva_BMEDNBHJKLE = 0xBE47E30u;
    static constexpr ::std::uintptr_t kRva_DGOKPMDIHOE = 0xBE47E80u;
    static constexpr ::std::uintptr_t kRva_MFMOHGHOFOJ = 0xBE47F20u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xBE47F70u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0xBE47BE0u;
    static constexpr ::std::uintptr_t kRva_KDIAMBOAGCI = 0xBE48060u;
    static constexpr int kSlot_KDIAMBOAGCI = 10;
    static constexpr ::std::uintptr_t kRva_FFJFNMGGMBN = 0xBE480B0u;
    static constexpr int kSlot_FFJFNMGGMBN = 11;
    static constexpr ::std::uintptr_t kRva_PJMPLOFNEOO = 0xBE48100u;
    static constexpr int kSlot_PJMPLOFNEOO = 12;
    static constexpr ::std::uintptr_t kRva_OFEGLEDEFIK = 0xBE48180u;
    static constexpr ::std::uintptr_t kRva_IOGGIIBIOIA = 0xBE48240u;
    static constexpr ::std::uintptr_t kRva_MOPJLKIHIHP = 0xBE48250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKPJIFCNIDG_TypeDefinitionIndex = 56272u;
#pragma pack(push, 1)
class IKPJIFCNIDG : public ::RPG::GameCore::GameComponentBase {
public:
    ::FPNHGPEICOG* APPIHABBCGK; // 0x18
    ::AAKADBDHKBJ* AAPDKELFMNH; // 0x20
    ::KAOOFGPIBGF* PLJPNMPJMJH; // 0x28
    ::LFGIBPHFIMF* BPOEEEDGCCJ; // 0x30
    ::System::UInt32 GBFKGJFHEDM; // 0x38
    ::RPG::GameCore::CollisionDataFlag GMJLOINLDNE; // 0x3C
    ::System::UInt32 NLEJDMADAEP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE48260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xBE47930u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE47A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NJOMEBHLLAN = ::IKPJIFCNIDG* (*)(void*, const ::MethodInfo*);
    struct Hook_NJOMEBHLLAN { static constexpr ::std::uintptr_t rva = 0xBE47C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOMEBHLLAN"; using Fn = Fn_NJOMEBHLLAN; };
    ::IKPJIFCNIDG* NJOMEBHLLAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_NJOMEBHLLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKPJIFCNIDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_NJOMEBHLLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDDNFEDBCBO = ::IKPJIFCNIDG* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BDDNFEDBCBO { static constexpr ::std::uintptr_t rva = 0xBE47CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDDNFEDBCBO"; using Fn = Fn_BDDNFEDBCBO; };
    ::IKPJIFCNIDG* BDDNFEDBCBO(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_BDDNFEDBCBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKPJIFCNIDG* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_BDDNFEDBCBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLLLMBCBDGD = ::IKPJIFCNIDG* (*)(void*, ::RPG::GameCore::JsonEnum*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*);
    struct Hook_MLLLMBCBDGD { static constexpr ::std::uintptr_t rva = 0xBE47D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLLMBCBDGD"; using Fn = Fn_MLLLMBCBDGD; };
    ::IKPJIFCNIDG* MLLLMBCBDGD(::RPG::GameCore::JsonEnum* a1, ::Il2CppArray<::RPG::GameCore::JsonEnum*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_MLLLMBCBDGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKPJIFCNIDG* (*)(void*, ::RPG::GameCore::JsonEnum*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_MLLLMBCBDGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MLLLMBCBDGD_2 = ::IKPJIFCNIDG* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MLLLMBCBDGD_2 { static constexpr ::std::uintptr_t rva = 0xBE47DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLLMBCBDGD"; using Fn = Fn_MLLLMBCBDGD_2; };
    ::IKPJIFCNIDG* MLLLMBCBDGD_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_MLLLMBCBDGD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKPJIFCNIDG* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_MLLLMBCBDGD_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMEDNBHJKLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMEDNBHJKLE { static constexpr ::std::uintptr_t rva = 0xBE47E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMEDNBHJKLE"; using Fn = Fn_BMEDNBHJKLE; };
    ::System::Void BMEDNBHJKLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_BMEDNBHJKLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_BMEDNBHJKLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DGOKPMDIHOE = ::IKPJIFCNIDG* (*)(void*, ::RPG::GameCore::CollisionDataFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DGOKPMDIHOE { static constexpr ::std::uintptr_t rva = 0xBE47E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGOKPMDIHOE"; using Fn = Fn_DGOKPMDIHOE; };
    ::IKPJIFCNIDG* DGOKPMDIHOE(::RPG::GameCore::CollisionDataFlag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_DGOKPMDIHOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKPJIFCNIDG* (*)(void*, ::RPG::GameCore::CollisionDataFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_DGOKPMDIHOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MFMOHGHOFOJ = ::System::Boolean (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*);
    struct Hook_MFMOHGHOFOJ { static constexpr ::std::uintptr_t rva = 0xBE47F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFMOHGHOFOJ"; using Fn = Fn_MFMOHGHOFOJ; };
    ::System::Boolean MFMOHGHOFOJ(::RPG::GameCore::CollisionDataFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_MFMOHGHOFOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::CollisionDataFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_MFMOHGHOFOJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::IKPJIFCNIDG* (*)(void*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xBE47F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::IKPJIFCNIDG* BKJGMFOKKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_BKJGMFOKKKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKPJIFCNIDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_BKJGMFOKKKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::IKPJIFCNIDG* (*)(void*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0xBE47BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::IKPJIFCNIDG* GNCJAGHKEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_GNCJAGHKEPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKPJIFCNIDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_GNCJAGHKEPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KDIAMBOAGCI = ::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*);
    struct Hook_KDIAMBOAGCI { static constexpr ::std::uintptr_t rva = 0xBE48060u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KDIAMBOAGCI"; using Fn = Fn_KDIAMBOAGCI; };
    ::System::Void KDIAMBOAGCI(::FPNHGPEICOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_KDIAMBOAGCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_KDIAMBOAGCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDIAMBOAGCI(::FPNHGPEICOG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_FFJFNMGGMBN = ::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*);
    struct Hook_FFJFNMGGMBN { static constexpr ::std::uintptr_t rva = 0xBE480B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FFJFNMGGMBN"; using Fn = Fn_FFJFNMGGMBN; };
    ::System::Void FFJFNMGGMBN(::FPNHGPEICOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_FFJFNMGGMBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_FFJFNMGGMBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFJFNMGGMBN(::FPNHGPEICOG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PJMPLOFNEOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJMPLOFNEOO { static constexpr ::std::uintptr_t rva = 0xBE48100u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PJMPLOFNEOO"; using Fn = Fn_PJMPLOFNEOO; };
    ::System::Void PJMPLOFNEOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_PJMPLOFNEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_PJMPLOFNEOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJMPLOFNEOO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OFEGLEDEFIK = ::System::Void (*)(void*, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*);
    struct Hook_OFEGLEDEFIK { static constexpr ::std::uintptr_t rva = 0xBE48180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFEGLEDEFIK"; using Fn = Fn_OFEGLEDEFIK; };
    ::System::Void OFEGLEDEFIK(::RPG::GameCore::FixVec3 a1, ::RPG::GameCore::FixVec3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_OFEGLEDEFIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixVec3, ::RPG::GameCore::FixVec3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_OFEGLEDEFIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOGGIIBIOIA = ::AAKADBDHKBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_IOGGIIBIOIA { static constexpr ::std::uintptr_t rva = 0xBE48240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGGIIBIOIA"; using Fn = Fn_IOGGIIBIOIA; };
    ::AAKADBDHKBJ* IOGGIIBIOIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_IOGGIIBIOIA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAKADBDHKBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_IOGGIIBIOIA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOPJLKIHIHP = ::KAOOFGPIBGF* (*)(void*, const ::MethodInfo*);
    struct Hook_MOPJLKIHIHP { static constexpr ::std::uintptr_t rva = 0xBE48250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOPJLKIHIHP"; using Fn = Fn_MOPJLKIHIHP; };
    ::KAOOFGPIBGF* MOPJLKIHIHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKPJIFCNIDG_MOPJLKIHIHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAOOFGPIBGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKPJIFCNIDG_MOPJLKIHIHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKPJIFCNIDG) == 0x48, "IKPJIFCNIDG size mismatch");
static_assert(offsetof(IKPJIFCNIDG, APPIHABBCGK) == 0x18, "IKPJIFCNIDG.APPIHABBCGK offset mismatch");
static_assert(offsetof(IKPJIFCNIDG, AAPDKELFMNH) == 0x20, "IKPJIFCNIDG.AAPDKELFMNH offset mismatch");
static_assert(offsetof(IKPJIFCNIDG, PLJPNMPJMJH) == 0x28, "IKPJIFCNIDG.PLJPNMPJMJH offset mismatch");
static_assert(offsetof(IKPJIFCNIDG, BPOEEEDGCCJ) == 0x30, "IKPJIFCNIDG.BPOEEEDGCCJ offset mismatch");
static_assert(offsetof(IKPJIFCNIDG, GBFKGJFHEDM) == 0x38, "IKPJIFCNIDG.GBFKGJFHEDM offset mismatch");
static_assert(offsetof(IKPJIFCNIDG, GMJLOINLDNE) == 0x3C, "IKPJIFCNIDG.GMJLOINLDNE offset mismatch");
static_assert(offsetof(IKPJIFCNIDG, NLEJDMADAEP) == 0x40, "IKPJIFCNIDG.NLEJDMADAEP offset mismatch");
UNITYSDK_DIAG_POP

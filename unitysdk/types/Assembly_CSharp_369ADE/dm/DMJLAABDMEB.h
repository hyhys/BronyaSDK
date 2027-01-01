#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFAFKPOBODD.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DMJLAABDMEB_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC3690)
#define DMJLAABDMEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x11CC4C70)
#define DMJLAABDMEB_JCBJOOFFFKA_OFFSET UNITYSDK_OFFSET(0x11CC3710)
#define DMJLAABDMEB_CPNFJDFKALA_OFFSET UNITYSDK_OFFSET(0x11CC3870)
#define DMJLAABDMEB_EBCEDLBDBCL_OFFSET UNITYSDK_OFFSET(0x11CC38F0)
#define DMJLAABDMEB_IOPKOONMGKM_OFFSET UNITYSDK_OFFSET(0x11CC3A40)
#define DMJLAABDMEB_BMLKMBPIJOB_OFFSET UNITYSDK_OFFSET(0x11CC3B30)
#define DMJLAABDMEB_KOEGDNPLHIN_OFFSET UNITYSDK_OFFSET(0x11CC3CB0)
#define DMJLAABDMEB_FHCELBAEFCB_OFFSET UNITYSDK_OFFSET(0x11CC3D70)
#define DMJLAABDMEB_BHJDKPMPFLI_OFFSET UNITYSDK_OFFSET(0x11CC3E40)
#define DMJLAABDMEB_PFOBKHDFBEC_OFFSET UNITYSDK_OFFSET(0x11CC3F60)
#define DMJLAABDMEB_KIENFDAOJOH_OFFSET UNITYSDK_OFFSET(0x11CC4860)
#define DMJLAABDMEB_DEPBBBMNINE_OFFSET UNITYSDK_OFFSET(0x11CC4420)
#define DMJLAABDMEB_FFOMGOLLPLI_OFFSET UNITYSDK_OFFSET(0x11CC49B0)
#define DMJLAABDMEB_APDECLFCJPO_OFFSET UNITYSDK_OFFSET(0x11CC4AA0)
#define DMJLAABDMEB_AOIMJEKPNNE_OFFSET UNITYSDK_OFFSET(0x11CC4BE0)
#define DMJLAABDMEB_ONREFRESHINITIALSTATEASYNC_B_4_0_OFFSET UNITYSDK_OFFSET(0x11CC4E10)

namespace offsets {
struct DMJLAABDMEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86179u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x30u;
    static constexpr ::std::uint32_t kStatic_KJBEABEJKMM = 0x46430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC3690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x11CC4C70u;
    static constexpr ::std::uintptr_t kRva_JCBJOOFFFKA = 0x11CC3710u;
    static constexpr ::std::uintptr_t kRva_CPNFJDFKALA = 0x11CC3870u;
    static constexpr ::std::uintptr_t kRva_EBCEDLBDBCL = 0x11CC38F0u;
    static constexpr int kSlot_EBCEDLBDBCL = 9;
    static constexpr ::std::uintptr_t kRva_IOPKOONMGKM = 0x11CC3A40u;
    static constexpr int kSlot_IOPKOONMGKM = 10;
    static constexpr ::std::uintptr_t kRva_BMLKMBPIJOB = 0x11CC3B30u;
    static constexpr ::std::uintptr_t kRva_KOEGDNPLHIN = 0x11CC3CB0u;
    static constexpr ::std::uintptr_t kRva_FHCELBAEFCB = 0x11CC3D70u;
    static constexpr ::std::uintptr_t kRva_BHJDKPMPFLI = 0x11CC3E40u;
    static constexpr ::std::uintptr_t kRva_PFOBKHDFBEC = 0x11CC3F60u;
    static constexpr ::std::uintptr_t kRva_KIENFDAOJOH = 0x11CC4860u;
    static constexpr ::std::uintptr_t kRva_DEPBBBMNINE = 0x11CC4420u;
    static constexpr ::std::uintptr_t kRva_FFOMGOLLPLI = 0x11CC49B0u;
    static constexpr ::std::uintptr_t kRva_APDECLFCJPO = 0x11CC4AA0u;
    static constexpr ::std::uintptr_t kRva_AOIMJEKPNNE = 0x11CC4BE0u;
    static constexpr int kSlot_AOIMJEKPNNE = 12;
    static constexpr ::std::uintptr_t kRva_u_u_OnRefreshInitialStateAsync_b_u_4_0 = 0x11CC4E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJLAABDMEB_TypeDefinitionIndex = 86179u;
#pragma pack(push, 1)
class DMJLAABDMEB : public ::OFAFKPOBODD {
public:
    using u_u_c = ::DMJLAABDMEB__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::DMJLAABDMEB__u_u_c_u_DisplayClass13_0;
    using u_u_OnAccumulatedPointsBatchChangedAsync_d_u_7 = ::DMJLAABDMEB__u_u_OnAccumulatedPointsBatchChangedAsync_d_u_7;
    using u_u_OnChangedAsync_d_u_6 = ::DMJLAABDMEB__u_u_OnChangedAsync_d_u_6;
    using u_u_RefreshSkillBoardsAsync_d_u_8 = ::DMJLAABDMEB__u_u_RefreshSkillBoardsAsync_d_u_8;
    ::LMJKDOMIBEF* NHNHKBJJKPP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Type*>** StaticGet_KJBEABEJKMM() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Type*>**>(::Il2CppClass::GetStaticFieldFromIndex(DMJLAABDMEB_TypeDefinitionIndex, 0x46430u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IMPIEEHBDPL*, ::LMJKDOMIBEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IMPIEEHBDPL* a1, ::LMJKDOMIBEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMPIEEHBDPL*, ::LMJKDOMIBEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x11CC4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JCBJOOFFFKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCBJOOFFFKA { static constexpr ::std::uintptr_t rva = 0x11CC3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCBJOOFFFKA"; using Fn = Fn_JCBJOOFFFKA; };
    ::System::Void JCBJOOFFFKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_JCBJOOFFFKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_JCBJOOFFFKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPNFJDFKALA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPNFJDFKALA { static constexpr ::std::uintptr_t rva = 0x11CC3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPNFJDFKALA"; using Fn = Fn_CPNFJDFKALA; };
    ::System::Void CPNFJDFKALA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_CPNFJDFKALA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_CPNFJDFKALA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EBCEDLBDBCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBCEDLBDBCL { static constexpr ::std::uintptr_t rva = 0x11CC38F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EBCEDLBDBCL"; using Fn = Fn_EBCEDLBDBCL; };
    ::System::Void EBCEDLBDBCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_EBCEDLBDBCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_EBCEDLBDBCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EBCEDLBDBCL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IOPKOONMGKM = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_IOPKOONMGKM { static constexpr ::std::uintptr_t rva = 0x11CC3A40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IOPKOONMGKM"; using Fn = Fn_IOPKOONMGKM; };
    ::Cysharp::Threading::Tasks::UniTask IOPKOONMGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_IOPKOONMGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_IOPKOONMGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_IOPKOONMGKM() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BMLKMBPIJOB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EIJHAIEMMDJ*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BMLKMBPIJOB { static constexpr ::std::uintptr_t rva = 0x11CC3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLKMBPIJOB"; using Fn = Fn_BMLKMBPIJOB; };
    ::Cysharp::Threading::Tasks::UniTask BMLKMBPIJOB(::EIJHAIEMMDJ* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_BMLKMBPIJOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::EIJHAIEMMDJ*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_BMLKMBPIJOB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOEGDNPLHIN = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::LCKLLKAJJGG*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KOEGDNPLHIN { static constexpr ::std::uintptr_t rva = 0x11CC3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOEGDNPLHIN"; using Fn = Fn_KOEGDNPLHIN; };
    ::Cysharp::Threading::Tasks::UniTask KOEGDNPLHIN(::LCKLLKAJJGG* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_KOEGDNPLHIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::LCKLLKAJJGG*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_KOEGDNPLHIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHCELBAEFCB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DLFEPAMCENL*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FHCELBAEFCB { static constexpr ::std::uintptr_t rva = 0x11CC3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCELBAEFCB"; using Fn = Fn_FHCELBAEFCB; };
    ::Cysharp::Threading::Tasks::UniTask FHCELBAEFCB(::DLFEPAMCENL* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_FHCELBAEFCB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::DLFEPAMCENL*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_FHCELBAEFCB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BHJDKPMPFLI = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BHJDKPMPFLI { static constexpr ::std::uintptr_t rva = 0x11CC3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJDKPMPFLI"; using Fn = Fn_BHJDKPMPFLI; };
    ::Cysharp::Threading::Tasks::UniTask BHJDKPMPFLI(::OKIBCDEFAAM* a1, ::System::Threading::CancellationToken a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_BHJDKPMPFLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::OKIBCDEFAAM*, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_BHJDKPMPFLI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PFOBKHDFBEC = ::Il2CppArray<::HIBIKELKJGH*>* (*)(void*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppList<::System::Int32>*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFOBKHDFBEC { static constexpr ::std::uintptr_t rva = 0x11CC3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFOBKHDFBEC"; using Fn = Fn_PFOBKHDFBEC; };
    ::Il2CppArray<::HIBIKELKJGH*>* PFOBKHDFBEC(::OKIBCDEFAAM* a1, ::Il2CppObject* a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a3, ::Il2CppList<::System::Int32>* a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_PFOBKHDFBEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HIBIKELKJGH*>* (*)(void*, ::OKIBCDEFAAM*, ::Il2CppObject*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppList<::System::Int32>*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_PFOBKHDFBEC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KIENFDAOJOH = ::System::Boolean (*)(::HIBIKELKJGH*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KIENFDAOJOH { static constexpr ::std::uintptr_t rva = 0x11CC4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIENFDAOJOH"; using Fn = Fn_KIENFDAOJOH; };
    static ::System::Boolean KIENFDAOJOH(::HIBIKELKJGH* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_KIENFDAOJOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HIBIKELKJGH*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_KIENFDAOJOH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DEPBBBMNINE = ::HIBIKELKJGH* (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_DEPBBBMNINE { static constexpr ::std::uintptr_t rva = 0x11CC4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEPBBBMNINE"; using Fn = Fn_DEPBBBMNINE; };
    ::HIBIKELKJGH* DEPBBBMNINE(::OKIBCDEFAAM* a1, ::OKIBCDEFAAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_DEPBBBMNINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIBIKELKJGH* (*)(void*, ::OKIBCDEFAAM*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_DEPBBBMNINE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FFOMGOLLPLI = ::System::Int32 (*)(::OKIBCDEFAAM*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_FFOMGOLLPLI { static constexpr ::std::uintptr_t rva = 0x11CC49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFOMGOLLPLI"; using Fn = Fn_FFOMGOLLPLI; };
    static ::System::Int32 FFOMGOLLPLI(::OKIBCDEFAAM* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_FFOMGOLLPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::OKIBCDEFAAM*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_FFOMGOLLPLI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APDECLFCJPO = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_APDECLFCJPO { static constexpr ::std::uintptr_t rva = 0x11CC4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APDECLFCJPO"; using Fn = Fn_APDECLFCJPO; };
    ::System::Void APDECLFCJPO(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_APDECLFCJPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_APDECLFCJPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOIMJEKPNNE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AOIMJEKPNNE { static constexpr ::std::uintptr_t rva = 0x11CC4BE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AOIMJEKPNNE"; using Fn = Fn_AOIMJEKPNNE; };
    ::Il2CppObject* AOIMJEKPNNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_AOIMJEKPNNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_AOIMJEKPNNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AOIMJEKPNNE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_u_u_OnRefreshInitialStateAsync_b_u_4_0 = ::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*);
    struct Hook_u_u_OnRefreshInitialStateAsync_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x11CC4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRefreshInitialStateAsync>b__4_0"; using Fn = Fn_u_u_OnRefreshInitialStateAsync_b_u_4_0; };
    ::System::Void u_u_OnRefreshInitialStateAsync_b_u_4_0(::OKIBCDEFAAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJLAABDMEB_ONREFRESHINITIALSTATEASYNC_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIBCDEFAAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJLAABDMEB_ONREFRESHINITIALSTATEASYNC_B_4_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJLAABDMEB) == 0x38, "DMJLAABDMEB size mismatch");
static_assert(offsetof(DMJLAABDMEB, NHNHKBJJKPP) == 0x30, "DMJLAABDMEB.NHNHKBJJKPP offset mismatch");
UNITYSDK_DIAG_POP

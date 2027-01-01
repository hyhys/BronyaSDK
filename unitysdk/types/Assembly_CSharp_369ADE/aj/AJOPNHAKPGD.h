#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define AJOPNHAKPGD_CTOR_OFFSET UNITYSDK_OFFSET(0x16D152C0)
#define AJOPNHAKPGD_FMKEFGNMODE_OFFSET UNITYSDK_OFFSET(0x16D153F0)
#define AJOPNHAKPGD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16D15400)
#define AJOPNHAKPGD_PJGODHIKMIM_OFFSET UNITYSDK_OFFSET(0x16D16290)
#define AJOPNHAKPGD_GET_LASTINLINECOMMANDCOUNT_OFFSET UNITYSDK_OFFSET(0x16D16770)
#define AJOPNHAKPGD_SET_LASTINLINECOMMANDCOUNT_OFFSET UNITYSDK_OFFSET(0x16D16780)
#define AJOPNHAKPGD_OLFPFEOHEMB_OFFSET UNITYSDK_OFFSET(0x16D16790)
#define AJOPNHAKPGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D16820)
#define AJOPNHAKPGD_KHLLDJJOCHL_OFFSET UNITYSDK_OFFSET(0x16D16640)
#define AJOPNHAKPGD_DNJDBHNJOCK_OFFSET UNITYSDK_OFFSET(0x16D154B0)
#define AJOPNHAKPGD_LMFIKIKMJEP_OFFSET UNITYSDK_OFFSET(0x16D16A60)
#define AJOPNHAKPGD_MBDMNAAMNLI_OFFSET UNITYSDK_OFFSET(0x16D169B0)
#define AJOPNHAKPGD_FKKFFOMAILN_OFFSET UNITYSDK_OFFSET(0x16D16410)
#define AJOPNHAKPGD_OJHCJEADAFJ_OFFSET UNITYSDK_OFFSET(0x16D168B0)
#define AJOPNHAKPGD_KLGGJAICIKI_OFFSET UNITYSDK_OFFSET(0x16D16B50)

namespace offsets {
struct AJOPNHAKPGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81022u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BADOAEJHFAA = 0x10u;
    static constexpr ::std::size_t kField_KFHBKNGHDOD = 0x18u;
    static constexpr ::std::size_t kField_MFGEADHPLHO = 0x20u;
    static constexpr ::std::size_t kField_m_LastInlineCommandCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x2Cu;
    static constexpr ::std::size_t kField_JLIMGIHHEDI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D152C0u;
    static constexpr ::std::uintptr_t kRva_FMKEFGNMODE = 0x16D153F0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x16D15400u;
    static constexpr ::std::uintptr_t kRva_PJGODHIKMIM = 0x16D16290u;
    static constexpr ::std::uintptr_t kRva_get_LastInlineCommandCount = 0x16D16770u;
    static constexpr ::std::uintptr_t kRva_set_LastInlineCommandCount = 0x16D16780u;
    static constexpr ::std::uintptr_t kRva_OLFPFEOHEMB = 0x16D16790u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D16820u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KHLLDJJOCHL = 0x16D16640u;
    static constexpr ::std::uintptr_t kRva_DNJDBHNJOCK = 0x16D154B0u;
    static constexpr ::std::uintptr_t kRva_LMFIKIKMJEP = 0x16D16A60u;
    static constexpr ::std::uintptr_t kRva_MBDMNAAMNLI = 0x16D169B0u;
    static constexpr ::std::uintptr_t kRva_FKKFFOMAILN = 0x16D16410u;
    static constexpr ::std::uintptr_t kRva_OJHCJEADAFJ = 0x16D168B0u;
    static constexpr ::std::uintptr_t kRva_KLGGJAICIKI = 0x16D16B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJOPNHAKPGD_TypeDefinitionIndex = 81022u;
#pragma pack(push, 1)
class AJOPNHAKPGD : public ::Il2CppObject {
public:
    using PEALGFMCKKJ = ::AJOPNHAKPGD__PEALGFMCKKJ;
    using u_u_ComputeAsync_d_u_12 = ::AJOPNHAKPGD__u_u_ComputeAsync_d_u_12;
    using u_u_StartAsync_d_u_15 = ::AJOPNHAKPGD__u_u_StartAsync_d_u_15;
    ::IPLLLMPFBGI* BADOAEJHFAA; // 0x10
    ::NABLMNFLFLD* KFHBKNGHDOD; // 0x18
    ::Il2CppArray<::AJOPNHAKPGD__PEALGFMCKKJ*>* MFGEADHPLHO; // 0x20
    ::System::Int32 m_LastInlineCommandCount_k_u_BackingField; // 0x28
    ::System::Boolean PPIGLCIEIIM; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 JLIMGIHHEDI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NABLMNFLFLD*, ::IPLLLMPFBGI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D152C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NABLMNFLFLD* a1, ::IPLLLMPFBGI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NABLMNFLFLD*, ::IPLLLMPFBGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMKEFGNMODE = ::IPLLLMPFBGI* (*)(void*, const ::MethodInfo*);
    struct Hook_FMKEFGNMODE { static constexpr ::std::uintptr_t rva = 0x16D153F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMKEFGNMODE"; using Fn = Fn_FMKEFGNMODE; };
    ::IPLLLMPFBGI* FMKEFGNMODE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_FMKEFGNMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPLLLMPFBGI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_FMKEFGNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x16D15400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJGODHIKMIM = ::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PJGODHIKMIM { static constexpr ::std::uintptr_t rva = 0x16D16290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJGODHIKMIM"; using Fn = Fn_PJGODHIKMIM; };
    ::Il2CppObject* PJGODHIKMIM(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_PJGODHIKMIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_PJGODHIKMIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LastInlineCommandCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInlineCommandCount { static constexpr ::std::uintptr_t rva = 0x16D16770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInlineCommandCount"; using Fn = Fn_get_LastInlineCommandCount; };
    ::System::Int32 get_LastInlineCommandCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_GET_LASTINLINECOMMANDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_GET_LASTINLINECOMMANDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastInlineCommandCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LastInlineCommandCount { static constexpr ::std::uintptr_t rva = 0x16D16780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastInlineCommandCount"; using Fn = Fn_set_LastInlineCommandCount; };
    ::System::Void set_LastInlineCommandCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_SET_LASTINLINECOMMANDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_SET_LASTINLINECOMMANDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLFPFEOHEMB = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*);
    struct Hook_OLFPFEOHEMB { static constexpr ::std::uintptr_t rva = 0x16D16790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFPFEOHEMB"; using Fn = Fn_OLFPFEOHEMB; };
    ::System::Int32 OLFPFEOHEMB(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_OLFPFEOHEMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_OLFPFEOHEMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D16820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KHLLDJJOCHL = ::Il2CppObject* (*)(void*, ::EIINIOMCNLI*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_KHLLDJJOCHL { static constexpr ::std::uintptr_t rva = 0x16D16640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHLLDJJOCHL"; using Fn = Fn_KHLLDJJOCHL; };
    ::Il2CppObject* KHLLDJJOCHL(::EIINIOMCNLI* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_KHLLDJJOCHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::EIINIOMCNLI*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_KHLLDJJOCHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DNJDBHNJOCK = ::System::Int32 (*)(void*, ::AJOPNHAKPGD__PEALGFMCKKJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNJDBHNJOCK { static constexpr ::std::uintptr_t rva = 0x16D154B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNJDBHNJOCK"; using Fn = Fn_DNJDBHNJOCK; };
    ::System::Int32 DNJDBHNJOCK(::AJOPNHAKPGD__PEALGFMCKKJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_DNJDBHNJOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AJOPNHAKPGD__PEALGFMCKKJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_DNJDBHNJOCK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMFIKIKMJEP = ::System::Boolean (*)(::AJOPNHAKPGD__PEALGFMCKKJ*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LMFIKIKMJEP { static constexpr ::std::uintptr_t rva = 0x16D16A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFIKIKMJEP"; using Fn = Fn_LMFIKIKMJEP; };
    static ::System::Boolean LMFIKIKMJEP(::AJOPNHAKPGD__PEALGFMCKKJ* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_LMFIKIKMJEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AJOPNHAKPGD__PEALGFMCKKJ*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_LMFIKIKMJEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBDMNAAMNLI = ::Il2CppObject* (*)(::EIINIOMCNLI*, const ::MethodInfo*);
    struct Hook_MBDMNAAMNLI { static constexpr ::std::uintptr_t rva = 0x16D169B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDMNAAMNLI"; using Fn = Fn_MBDMNAAMNLI; };
    static ::Il2CppObject* MBDMNAAMNLI(::EIINIOMCNLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_MBDMNAAMNLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::EIINIOMCNLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_MBDMNAAMNLI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FKKFFOMAILN = ::System::Boolean (*)(void*, ::EIINIOMCNLI*, const ::MethodInfo*);
    struct Hook_FKKFFOMAILN { static constexpr ::std::uintptr_t rva = 0x16D16410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKFFOMAILN"; using Fn = Fn_FKKFFOMAILN; };
    ::System::Boolean FKKFFOMAILN(::EIINIOMCNLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_FKKFFOMAILN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EIINIOMCNLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_FKKFFOMAILN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJHCJEADAFJ = ::System::Void (*)(::AJOPNHAKPGD__PEALGFMCKKJ*, const ::MethodInfo*);
    struct Hook_OJHCJEADAFJ { static constexpr ::std::uintptr_t rva = 0x16D168B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJHCJEADAFJ"; using Fn = Fn_OJHCJEADAFJ; };
    static ::System::Void OJHCJEADAFJ(::AJOPNHAKPGD__PEALGFMCKKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_OJHCJEADAFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AJOPNHAKPGD__PEALGFMCKKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_OJHCJEADAFJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLGGJAICIKI = ::System::Void (*)(::EIINIOMCNLI*, const ::MethodInfo*);
    struct Hook_KLGGJAICIKI { static constexpr ::std::uintptr_t rva = 0x16D16B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGGJAICIKI"; using Fn = Fn_KLGGJAICIKI; };
    static ::System::Void KLGGJAICIKI(::EIINIOMCNLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_KLGGJAICIKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EIINIOMCNLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_KLGGJAICIKI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJOPNHAKPGD) == 0x38, "AJOPNHAKPGD size mismatch");
static_assert(offsetof(AJOPNHAKPGD, BADOAEJHFAA) == 0x10, "AJOPNHAKPGD.BADOAEJHFAA offset mismatch");
static_assert(offsetof(AJOPNHAKPGD, KFHBKNGHDOD) == 0x18, "AJOPNHAKPGD.KFHBKNGHDOD offset mismatch");
static_assert(offsetof(AJOPNHAKPGD, MFGEADHPLHO) == 0x20, "AJOPNHAKPGD.MFGEADHPLHO offset mismatch");
static_assert(offsetof(AJOPNHAKPGD, m_LastInlineCommandCount_k_u_BackingField) == 0x28, "AJOPNHAKPGD.m_LastInlineCommandCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AJOPNHAKPGD, PPIGLCIEIIM) == 0x2C, "AJOPNHAKPGD.PPIGLCIEIIM offset mismatch");
static_assert(offsetof(AJOPNHAKPGD, JLIMGIHHEDI) == 0x30, "AJOPNHAKPGD.JLIMGIHHEDI offset mismatch");
UNITYSDK_DIAG_POP

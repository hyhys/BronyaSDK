#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define MAAKEBJAIOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E534BB0)
#define MAAKEBJAIOG_GET_CHIPMOLDS_OFFSET UNITYSDK_OFFSET(0x1E533720)
#define MAAKEBJAIOG_SET_CHIPMOLDS_OFFSET UNITYSDK_OFFSET(0x1E533730)
#define MAAKEBJAIOG_ADD_ONANYMOLDUSABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x1E533740)
#define MAAKEBJAIOG_REMOVE_ONANYMOLDUSABILITYCHANGED_OFFSET UNITYSDK_OFFSET(0x1E5337A0)
#define MAAKEBJAIOG_JJBOBPLEJGD_OFFSET UNITYSDK_OFFSET(0x1E533800)
#define MAAKEBJAIOG_HHAANHIEJCH_OFFSET UNITYSDK_OFFSET(0x1E5342D0)
#define MAAKEBJAIOG_CLLKOALPAEH_OFFSET UNITYSDK_OFFSET(0x1E534420)
#define MAAKEBJAIOG_OKAAJAAELJG_OFFSET UNITYSDK_OFFSET(0x1E533880)
#define MAAKEBJAIOG_DLBJJJAAPAM_OFFSET UNITYSDK_OFFSET(0x1E534A60)
#define MAAKEBJAIOG_OFLIBLPPIEH_OFFSET UNITYSDK_OFFSET(0x1E534AD0)
#define MAAKEBJAIOG_DLDKGKNIJFG_OFFSET UNITYSDK_OFFSET(0x1E534B40)
#define MAAKEBJAIOG_BINDBUFFCHIPMOLDUSECOUNTLIMIT_B_11_0_OFFSET UNITYSDK_OFFSET(0x1E534BC0)

namespace offsets {
struct MAAKEBJAIOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43429u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnAnyMoldUsabilityChanged = 0x10u;
    static constexpr ::std::size_t kField_CCKIGNEOCNJ = 0x18u;
    static constexpr ::std::size_t kField_m_ChipMolds_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_DAABOFCNGGM = 0x28u;
    static constexpr ::std::size_t kField_JGLJCHGAIHP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E534BB0u;
    static constexpr ::std::uintptr_t kRva_get_ChipMolds = 0x1E533720u;
    static constexpr ::std::uintptr_t kRva_set_ChipMolds = 0x1E533730u;
    static constexpr ::std::uintptr_t kRva_add_OnAnyMoldUsabilityChanged = 0x1E533740u;
    static constexpr ::std::uintptr_t kRva_remove_OnAnyMoldUsabilityChanged = 0x1E5337A0u;
    static constexpr ::std::uintptr_t kRva_JJBOBPLEJGD = 0x1E533800u;
    static constexpr ::std::uintptr_t kRva_HHAANHIEJCH = 0x1E5342D0u;
    static constexpr ::std::uintptr_t kRva_CLLKOALPAEH = 0x1E534420u;
    static constexpr ::std::uintptr_t kRva_OKAAJAAELJG = 0x1E533880u;
    static constexpr ::std::uintptr_t kRva_DLBJJJAAPAM = 0x1E534A60u;
    static constexpr ::std::uintptr_t kRva_OFLIBLPPIEH = 0x1E534AD0u;
    static constexpr ::std::uintptr_t kRva_DLDKGKNIJFG = 0x1E534B40u;
    static constexpr ::std::uintptr_t kRva_m_BindBuffChipMoldUseCountLimit_b_u_11_0 = 0x1E534BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAAKEBJAIOG_TypeDefinitionIndex = 43429u;
#pragma pack(push, 1)
class MAAKEBJAIOG : public ::Il2CppObject {
public:
    using u_u_c = ::MAAKEBJAIOG__u_u_c;
    ::System::Action* OnAnyMoldUsabilityChanged; // 0x10
    ::Il2CppObject* CCKIGNEOCNJ; // 0x18
    ::Il2CppObject* m_ChipMolds_k_u_BackingField; // 0x20
    ::PLHOHFBLKJO* DAABOFCNGGM; // 0x28
    ::std::uint8_t JGLJCHGAIHP[0xC]; // 0x30 (opaque: System.Nullable<UnityEngine.Vector2Int>)
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E534BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChipMolds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChipMolds { static constexpr ::std::uintptr_t rva = 0x1E533720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChipMolds"; using Fn = Fn_get_ChipMolds; };
    ::Il2CppObject* get_ChipMolds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_GET_CHIPMOLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_GET_CHIPMOLDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChipMolds = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ChipMolds { static constexpr ::std::uintptr_t rva = 0x1E533730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChipMolds"; using Fn = Fn_set_ChipMolds; };
    ::System::Void set_ChipMolds(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_SET_CHIPMOLDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_SET_CHIPMOLDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnAnyMoldUsabilityChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnAnyMoldUsabilityChanged { static constexpr ::std::uintptr_t rva = 0x1E533740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAnyMoldUsabilityChanged"; using Fn = Fn_add_OnAnyMoldUsabilityChanged; };
    ::System::Void add_OnAnyMoldUsabilityChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_ADD_ONANYMOLDUSABILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_ADD_ONANYMOLDUSABILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnAnyMoldUsabilityChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnAnyMoldUsabilityChanged { static constexpr ::std::uintptr_t rva = 0x1E5337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAnyMoldUsabilityChanged"; using Fn = Fn_remove_OnAnyMoldUsabilityChanged; };
    ::System::Void remove_OnAnyMoldUsabilityChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_REMOVE_ONANYMOLDUSABILITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_REMOVE_ONANYMOLDUSABILITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJBOBPLEJGD = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_JJBOBPLEJGD { static constexpr ::std::uintptr_t rva = 0x1E533800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBOBPLEJGD"; using Fn = Fn_JJBOBPLEJGD; };
    ::System::Void JJBOBPLEJGD(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_JJBOBPLEJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_JJBOBPLEJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHAANHIEJCH = ::System::Void (*)(void*, ::PLHOHFBLKJO*, const ::MethodInfo*);
    struct Hook_HHAANHIEJCH { static constexpr ::std::uintptr_t rva = 0x1E5342D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHAANHIEJCH"; using Fn = Fn_HHAANHIEJCH; };
    ::System::Void HHAANHIEJCH(::PLHOHFBLKJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_HHAANHIEJCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLHOHFBLKJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_HHAANHIEJCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLLKOALPAEH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLLKOALPAEH { static constexpr ::std::uintptr_t rva = 0x1E534420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLKOALPAEH"; using Fn = Fn_CLLKOALPAEH; };
    ::System::Void CLLKOALPAEH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_CLLKOALPAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_CLLKOALPAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKAAJAAELJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKAAJAAELJG { static constexpr ::std::uintptr_t rva = 0x1E533880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKAAJAAELJG"; using Fn = Fn_OKAAJAAELJG; };
    ::System::Void OKAAJAAELJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_OKAAJAAELJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_OKAAJAAELJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBJJJAAPAM = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_DLBJJJAAPAM { static constexpr ::std::uintptr_t rva = 0x1E534A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBJJJAAPAM"; using Fn = Fn_DLBJJJAAPAM; };
    ::System::Void DLBJJJAAPAM(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_DLBJJJAAPAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_DLBJJJAAPAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFLIBLPPIEH = ::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*);
    struct Hook_OFLIBLPPIEH { static constexpr ::std::uintptr_t rva = 0x1E534AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLIBLPPIEH"; using Fn = Fn_OFLIBLPPIEH; };
    ::System::Void OFLIBLPPIEH(::NKIJFPHFJCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_OFLIBLPPIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKIJFPHFJCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_OFLIBLPPIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLDKGKNIJFG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DLDKGKNIJFG { static constexpr ::std::uintptr_t rva = 0x1E534B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDKGKNIJFG"; using Fn = Fn_DLDKGKNIJFG; };
    ::System::Void DLDKGKNIJFG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_DLDKGKNIJFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_DLDKGKNIJFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindBuffChipMoldUseCountLimit_b_u_11_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_BindBuffChipMoldUseCountLimit_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x1E534BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindBuffChipMoldUseCountLimit>b__11_0"; using Fn = Fn_m_BindBuffChipMoldUseCountLimit_b_u_11_0; };
    ::System::Void m_BindBuffChipMoldUseCountLimit_b_u_11_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAAKEBJAIOG_BINDBUFFCHIPMOLDUSECOUNTLIMIT_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAAKEBJAIOG_BINDBUFFCHIPMOLDUSECOUNTLIMIT_B_11_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAAKEBJAIOG) == 0x40, "MAAKEBJAIOG size mismatch");
static_assert(offsetof(MAAKEBJAIOG, OnAnyMoldUsabilityChanged) == 0x10, "MAAKEBJAIOG.OnAnyMoldUsabilityChanged offset mismatch");
static_assert(offsetof(MAAKEBJAIOG, CCKIGNEOCNJ) == 0x18, "MAAKEBJAIOG.CCKIGNEOCNJ offset mismatch");
static_assert(offsetof(MAAKEBJAIOG, m_ChipMolds_k_u_BackingField) == 0x20, "MAAKEBJAIOG.m_ChipMolds_k_u_BackingField offset mismatch");
static_assert(offsetof(MAAKEBJAIOG, DAABOFCNGGM) == 0x28, "MAAKEBJAIOG.DAABOFCNGGM offset mismatch");
static_assert(offsetof(MAAKEBJAIOG, JGLJCHGAIHP) == 0x30, "MAAKEBJAIOG.JGLJCHGAIHP offset mismatch");
UNITYSDK_DIAG_POP

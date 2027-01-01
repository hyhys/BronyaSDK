#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define FGDEDBPGHKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1719DF40)
#define FGDEDBPGHKJ_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0x1719DF90)
#define FGDEDBPGHKJ_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0x1719E100)
#define FGDEDBPGHKJ_MHLMDMKFOFG_OFFSET UNITYSDK_OFFSET(0x1719E150)
#define FGDEDBPGHKJ_KJMEKABLIPL_OFFSET UNITYSDK_OFFSET(0x1719E1A0)
#define FGDEDBPGHKJ_CANMJBCLDJO_OFFSET UNITYSDK_OFFSET(0x1719E230)
#define FGDEDBPGHKJ_LOKDPCHPCHG_OFFSET UNITYSDK_OFFSET(0x1719E290)
#define FGDEDBPGHKJ_PDNEOCNLFCN_OFFSET UNITYSDK_OFFSET(0x1719E340)
#define FGDEDBPGHKJ_PDNEOCNLFCN_OFFSET_2 UNITYSDK_OFFSET(0x1719E680)
#define FGDEDBPGHKJ_HGNANLBLKGP_OFFSET UNITYSDK_OFFSET(0x1719E790)
#define FGDEDBPGHKJ_BPOBAPCKIMN_OFFSET UNITYSDK_OFFSET(0x1719E7E0)
#define FGDEDBPGHKJ_DFEALFNDCND_OFFSET UNITYSDK_OFFSET(0x1719E920)
#define FGDEDBPGHKJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1719EA10)
#define FGDEDBPGHKJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1719EB50)

namespace offsets {
struct FGDEDBPGHKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74917u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHJDJDPLCLP = 0x198u;
    static constexpr ::std::size_t kField_OOPCGHHFANI = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1719DF40u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0x1719DF90u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0x1719E100u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_MHLMDMKFOFG = 0x1719E150u;
    static constexpr ::std::uintptr_t kRva_KJMEKABLIPL = 0x1719E1A0u;
    static constexpr ::std::uintptr_t kRva_CANMJBCLDJO = 0x1719E230u;
    static constexpr ::std::uintptr_t kRva_LOKDPCHPCHG = 0x1719E290u;
    static constexpr ::std::uintptr_t kRva_PDNEOCNLFCN = 0x1719E340u;
    static constexpr ::std::uintptr_t kRva_PDNEOCNLFCN_2 = 0x1719E680u;
    static constexpr ::std::uintptr_t kRva_HGNANLBLKGP = 0x1719E790u;
    static constexpr ::std::uintptr_t kRva_BPOBAPCKIMN = 0x1719E7E0u;
    static constexpr ::std::uintptr_t kRva_DFEALFNDCND = 0x1719E920u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1719EA10u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1719EB50u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGDEDBPGHKJ_TypeDefinitionIndex = 74917u;
#pragma pack(push, 1)
class FGDEDBPGHKJ : public ::RPG::Client::UIController {
public:
    ::RPG::GameCore::RtBattleMode* BHJDJDPLCLP; // 0x198
    ::NINPCAHNCBJ* OOPCGHHFANI; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1719DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0x1719DF90u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0x1719E100u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_MHLMDMKFOFG = ::System::Void (*)(void*, ::RPG::GameCore::RtBattleMode*, const ::MethodInfo*);
    struct Hook_MHLMDMKFOFG { static constexpr ::std::uintptr_t rva = 0x1719E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLMDMKFOFG"; using Fn = Fn_MHLMDMKFOFG; };
    ::System::Void MHLMDMKFOFG(::RPG::GameCore::RtBattleMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_MHLMDMKFOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtBattleMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_MHLMDMKFOFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJMEKABLIPL = ::OBAFGJPCDOL* (*)(void*, const ::MethodInfo*);
    struct Hook_KJMEKABLIPL { static constexpr ::std::uintptr_t rva = 0x1719E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMEKABLIPL"; using Fn = Fn_KJMEKABLIPL; };
    ::OBAFGJPCDOL* KJMEKABLIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_KJMEKABLIPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBAFGJPCDOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_KJMEKABLIPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CANMJBCLDJO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CANMJBCLDJO { static constexpr ::std::uintptr_t rva = 0x1719E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CANMJBCLDJO"; using Fn = Fn_CANMJBCLDJO; };
    ::System::Void CANMJBCLDJO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_CANMJBCLDJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_CANMJBCLDJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOKDPCHPCHG = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveUiVisibleData*, const ::MethodInfo*);
    struct Hook_LOKDPCHPCHG { static constexpr ::std::uintptr_t rva = 0x1719E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKDPCHPCHG"; using Fn = Fn_LOKDPCHPCHG; };
    ::System::Void LOKDPCHPCHG(::RPG::GameCore::IdleLiveUiVisibleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_LOKDPCHPCHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveUiVisibleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_LOKDPCHPCHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDNEOCNLFCN = ::RPG::GameCore::RtDamageTextConfigGroup* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PDNEOCNLFCN { static constexpr ::std::uintptr_t rva = 0x1719E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNEOCNLFCN"; using Fn = Fn_PDNEOCNLFCN; };
    ::RPG::GameCore::RtDamageTextConfigGroup* PDNEOCNLFCN(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_PDNEOCNLFCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDamageTextConfigGroup* (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_PDNEOCNLFCN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PDNEOCNLFCN_2 = ::RPG::GameCore::RtDamageTextConfigGroup* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PDNEOCNLFCN_2 { static constexpr ::std::uintptr_t rva = 0x1719E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNEOCNLFCN"; using Fn = Fn_PDNEOCNLFCN_2; };
    ::RPG::GameCore::RtDamageTextConfigGroup* PDNEOCNLFCN_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_PDNEOCNLFCN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtDamageTextConfigGroup* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_PDNEOCNLFCN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGNANLBLKGP = ::NINPCAHNCBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_HGNANLBLKGP { static constexpr ::std::uintptr_t rva = 0x1719E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNANLBLKGP"; using Fn = Fn_HGNANLBLKGP; };
    ::NINPCAHNCBJ* HGNANLBLKGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_HGNANLBLKGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NINPCAHNCBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_HGNANLBLKGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPOBAPCKIMN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPOBAPCKIMN { static constexpr ::std::uintptr_t rva = 0x1719E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPOBAPCKIMN"; using Fn = Fn_BPOBAPCKIMN; };
    ::System::Void BPOBAPCKIMN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_BPOBAPCKIMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_BPOBAPCKIMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFEALFNDCND = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFEALFNDCND { static constexpr ::std::uintptr_t rva = 0x1719E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFEALFNDCND"; using Fn = Fn_DFEALFNDCND; };
    ::System::Void DFEALFNDCND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_DFEALFNDCND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_DFEALFNDCND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1719EA10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1719EB50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDEDBPGHKJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDEDBPGHKJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGDEDBPGHKJ) == 0x1A8, "FGDEDBPGHKJ size mismatch");
static_assert(offsetof(FGDEDBPGHKJ, BHJDJDPLCLP) == 0x198, "FGDEDBPGHKJ.BHJDJDPLCLP offset mismatch");
static_assert(offsetof(FGDEDBPGHKJ, OOPCGHHFANI) == 0x1A0, "FGDEDBPGHKJ.OOPCGHHFANI offset mismatch");
UNITYSDK_DIAG_POP

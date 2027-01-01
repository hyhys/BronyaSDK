#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bj/BJNFCAGBOJO.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionCountDownPreviewMode.h"

#define DPNOFFICKDK_CTOR_OFFSET UNITYSDK_OFFSET(0x144EFEB0)
#define DPNOFFICKDK_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0x144EFEF0)
#define DPNOFFICKDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144F03B0)
#define DPNOFFICKDK_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x144F02D0)
#define DPNOFFICKDK_DFABOAEOGEK_OFFSET UNITYSDK_OFFSET(0x144F00F0)
#define DPNOFFICKDK_JKKJLNKHJPD_OFFSET UNITYSDK_OFFSET(0x144F0410)
#define DPNOFFICKDK_CNNHGHJHEGG_OFFSET UNITYSDK_OFFSET(0x144F0640)
#define DPNOFFICKDK_MAADHCNDNKD_OFFSET UNITYSDK_OFFSET(0x144F0A00)
#define DPNOFFICKDK_CFKJFAHIJBF_OFFSET UNITYSDK_OFFSET(0x144F0AA0)
#define DPNOFFICKDK_CAIECOBCEBK_OFFSET UNITYSDK_OFFSET(0x144F0B50)
#define DPNOFFICKDK_PPIANDILJGL_OFFSET UNITYSDK_OFFSET(0x144F07B0)
#define DPNOFFICKDK_KONPOBEMNAH_OFFSET UNITYSDK_OFFSET(0x144F0C70)
#define DPNOFFICKDK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x144F05F0)
#define DPNOFFICKDK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x144F0E50)
#define DPNOFFICKDK_NMIFEJAGNOI_OFFSET UNITYSDK_OFFSET(0x144F0EA0)
#define DPNOFFICKDK_MCIEAAFMDDB_OFFSET UNITYSDK_OFFSET(0x144EFF90)
#define DPNOFFICKDK_KMJOOPCJMPP_OFFSET UNITYSDK_OFFSET(0x144F0F30)
#define DPNOFFICKDK_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x144F1060)
#define DPNOFFICKDK_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x144F1070)
#define DPNOFFICKDK_GET_ROWCONFIG_OFFSET UNITYSDK_OFFSET(0x144F1080)
#define DPNOFFICKDK_SET_ROWCONFIG_OFFSET UNITYSDK_OFFSET(0x144F1090)

namespace offsets {
struct DPNOFFICKDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59963u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RowConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_IBDCHIILKHM = 0x28u;
    static constexpr ::std::size_t kField_CKAJEBHOOJA = 0x30u;
    static constexpr ::std::size_t kField_EJEDLCHMFJJ = 0x38u;
    static constexpr ::std::size_t kField_AFGLAPDLALA = 0x3Cu;
    static constexpr ::std::size_t kField_HFCIMAIGPFC = 0x40u;
    static constexpr ::std::size_t kField_CEIMGGJALKE = 0x44u;
    static constexpr ::std::size_t kField_AILMFCFEECI = 0x48u;
    static constexpr ::std::size_t kField_NKGKEPMKAHK = 0x4Cu;
    static constexpr ::std::size_t kField_BBLMMNLCMGM = 0x50u;
    static constexpr ::std::size_t kField_FGHLHLEPKPF = 0x51u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144EFEB0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0x144EFEF0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144F03B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x144F02D0u;
    static constexpr ::std::uintptr_t kRva_DFABOAEOGEK = 0x144F00F0u;
    static constexpr ::std::uintptr_t kRva_JKKJLNKHJPD = 0x144F0410u;
    static constexpr ::std::uintptr_t kRva_CNNHGHJHEGG = 0x144F0640u;
    static constexpr ::std::uintptr_t kRva_MAADHCNDNKD = 0x144F0A00u;
    static constexpr ::std::uintptr_t kRva_CFKJFAHIJBF = 0x144F0AA0u;
    static constexpr ::std::uintptr_t kRva_CAIECOBCEBK = 0x144F0B50u;
    static constexpr ::std::uintptr_t kRva_PPIANDILJGL = 0x144F07B0u;
    static constexpr ::std::uintptr_t kRva_KONPOBEMNAH = 0x144F0C70u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x144F05F0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x144F0E50u;
    static constexpr ::std::uintptr_t kRva_NMIFEJAGNOI = 0x144F0EA0u;
    static constexpr ::std::uintptr_t kRva_MCIEAAFMDDB = 0x144EFF90u;
    static constexpr ::std::uintptr_t kRva_KMJOOPCJMPP = 0x144F0F30u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x144F1060u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0x144F1070u;
    static constexpr ::std::uintptr_t kRva_get_RowConfig = 0x144F1080u;
    static constexpr ::std::uintptr_t kRva_set_RowConfig = 0x144F1090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPNOFFICKDK_TypeDefinitionIndex = 59963u;
#pragma pack(push, 1)
class DPNOFFICKDK : public ::RPG::GameCore::GameComponentBase {
public:
    ::RPG::GameCore::BattleActionEventRow* m_RowConfig_k_u_BackingField; // 0x18
    ::System::String* m_Description_k_u_BackingField; // 0x20
    ::RPG::GameCore::GameEntity* IBDCHIILKHM; // 0x28
    ::Il2CppObject* CKAJEBHOOJA; // 0x30
    ::System::Int32 EJEDLCHMFJJ; // 0x38
    ::System::Int32 AFGLAPDLALA; // 0x3C
    ::System::Int32 HFCIMAIGPFC; // 0x40
    ::System::Int32 CEIMGGJALKE; // 0x44
    ::RPG::GameCore::ActionCountDownPreviewMode AILMFCFEECI; // 0x48
    ::System::UInt32 NKGKEPMKAHK; // 0x4C
    ::System::Boolean BBLMMNLCMGM; // 0x50
    ::System::Boolean FGHLHLEPKPF; // 0x51
    ::std::uint8_t _tail_pad_0x52[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144EFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0x144EFEF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144F03B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x144F02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFABOAEOGEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFABOAEOGEK { static constexpr ::std::uintptr_t rva = 0x144F00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFABOAEOGEK"; using Fn = Fn_DFABOAEOGEK; };
    ::System::Void DFABOAEOGEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_DFABOAEOGEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_DFABOAEOGEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JKKJLNKHJPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKKJLNKHJPD { static constexpr ::std::uintptr_t rva = 0x144F0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKJLNKHJPD"; using Fn = Fn_JKKJLNKHJPD; };
    ::System::Void JKKJLNKHJPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_JKKJLNKHJPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_JKKJLNKHJPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNNHGHJHEGG = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CNNHGHJHEGG { static constexpr ::std::uintptr_t rva = 0x144F0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNHGHJHEGG"; using Fn = Fn_CNNHGHJHEGG; };
    ::System::Void CNNHGHJHEGG(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_CNNHGHJHEGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_CNNHGHJHEGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAADHCNDNKD = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_MAADHCNDNKD { static constexpr ::std::uintptr_t rva = 0x144F0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAADHCNDNKD"; using Fn = Fn_MAADHCNDNKD; };
    ::System::Void MAADHCNDNKD(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_MAADHCNDNKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_MAADHCNDNKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFKJFAHIJBF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CFKJFAHIJBF { static constexpr ::std::uintptr_t rva = 0x144F0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKJFAHIJBF"; using Fn = Fn_CFKJFAHIJBF; };
    ::System::Void CFKJFAHIJBF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_CFKJFAHIJBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_CFKJFAHIJBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAIECOBCEBK = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_CAIECOBCEBK { static constexpr ::std::uintptr_t rva = 0x144F0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAIECOBCEBK"; using Fn = Fn_CAIECOBCEBK; };
    ::System::Void CAIECOBCEBK(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_CAIECOBCEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_CAIECOBCEBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPIANDILJGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPIANDILJGL { static constexpr ::std::uintptr_t rva = 0x144F07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPIANDILJGL"; using Fn = Fn_PPIANDILJGL; };
    ::System::Void PPIANDILJGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_PPIANDILJGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_PPIANDILJGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KONPOBEMNAH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KONPOBEMNAH { static constexpr ::std::uintptr_t rva = 0x144F0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KONPOBEMNAH"; using Fn = Fn_KONPOBEMNAH; };
    ::System::Void KONPOBEMNAH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_KONPOBEMNAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_KONPOBEMNAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x144F05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x144F0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMIFEJAGNOI = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NMIFEJAGNOI { static constexpr ::std::uintptr_t rva = 0x144F0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMIFEJAGNOI"; using Fn = Fn_NMIFEJAGNOI; };
    ::System::Void NMIFEJAGNOI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_NMIFEJAGNOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_NMIFEJAGNOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCIEAAFMDDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MCIEAAFMDDB { static constexpr ::std::uintptr_t rva = 0x144EFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCIEAAFMDDB"; using Fn = Fn_MCIEAAFMDDB; };
    ::System::UInt32 MCIEAAFMDDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_MCIEAAFMDDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_MCIEAAFMDDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMJOOPCJMPP = ::System::Boolean (*)(void*, ::BJNFCAGBOJO, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KMJOOPCJMPP { static constexpr ::std::uintptr_t rva = 0x144F0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJOOPCJMPP"; using Fn = Fn_KMJOOPCJMPP; };
    ::System::Boolean KMJOOPCJMPP(::BJNFCAGBOJO a1, ::System::Int32* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_KMJOOPCJMPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BJNFCAGBOJO, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_KMJOOPCJMPP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x144F1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0x144F1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RowConfig = ::RPG::GameCore::BattleActionEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RowConfig { static constexpr ::std::uintptr_t rva = 0x144F1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RowConfig"; using Fn = Fn_get_RowConfig; };
    ::RPG::GameCore::BattleActionEventRow* get_RowConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_GET_ROWCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleActionEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_GET_ROWCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RowConfig = ::System::Void (*)(void*, ::RPG::GameCore::BattleActionEventRow*, const ::MethodInfo*);
    struct Hook_set_RowConfig { static constexpr ::std::uintptr_t rva = 0x144F1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RowConfig"; using Fn = Fn_set_RowConfig; };
    ::System::Void set_RowConfig(::RPG::GameCore::BattleActionEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNOFFICKDK_SET_ROWCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleActionEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNOFFICKDK_SET_ROWCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPNOFFICKDK) == 0x58, "DPNOFFICKDK size mismatch");
static_assert(offsetof(DPNOFFICKDK, m_RowConfig_k_u_BackingField) == 0x18, "DPNOFFICKDK.m_RowConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(DPNOFFICKDK, m_Description_k_u_BackingField) == 0x20, "DPNOFFICKDK.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(DPNOFFICKDK, IBDCHIILKHM) == 0x28, "DPNOFFICKDK.IBDCHIILKHM offset mismatch");
static_assert(offsetof(DPNOFFICKDK, CKAJEBHOOJA) == 0x30, "DPNOFFICKDK.CKAJEBHOOJA offset mismatch");
static_assert(offsetof(DPNOFFICKDK, EJEDLCHMFJJ) == 0x38, "DPNOFFICKDK.EJEDLCHMFJJ offset mismatch");
static_assert(offsetof(DPNOFFICKDK, AFGLAPDLALA) == 0x3C, "DPNOFFICKDK.AFGLAPDLALA offset mismatch");
static_assert(offsetof(DPNOFFICKDK, HFCIMAIGPFC) == 0x40, "DPNOFFICKDK.HFCIMAIGPFC offset mismatch");
static_assert(offsetof(DPNOFFICKDK, CEIMGGJALKE) == 0x44, "DPNOFFICKDK.CEIMGGJALKE offset mismatch");
static_assert(offsetof(DPNOFFICKDK, AILMFCFEECI) == 0x48, "DPNOFFICKDK.AILMFCFEECI offset mismatch");
static_assert(offsetof(DPNOFFICKDK, NKGKEPMKAHK) == 0x4C, "DPNOFFICKDK.NKGKEPMKAHK offset mismatch");
static_assert(offsetof(DPNOFFICKDK, BBLMMNLCMGM) == 0x50, "DPNOFFICKDK.BBLMMNLCMGM offset mismatch");
static_assert(offsetof(DPNOFFICKDK, FGHLHLEPKPF) == 0x51, "DPNOFFICKDK.FGHLHLEPKPF offset mismatch");
UNITYSDK_DIAG_POP

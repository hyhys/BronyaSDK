#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define MCFBBMAMCON_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A2C10)
#define MCFBBMAMCON_ONBIND_OFFSET UNITYSDK_OFFSET(0xC8A2130)
#define MCFBBMAMCON_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC8A21E0)
#define MCFBBMAMCON_FACKKPEKKKO_OFFSET UNITYSDK_OFFSET(0xC8A2230)
#define MCFBBMAMCON_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xC8A2880)
#define MCFBBMAMCON_DDPPBKPJGJN_OFFSET UNITYSDK_OFFSET(0xC8A2AB0)
#define MCFBBMAMCON_DENMNAKJFMD_OFFSET UNITYSDK_OFFSET(0xC8A22A0)
#define MCFBBMAMCON_PACMHPGMNAM_OFFSET UNITYSDK_OFFSET(0xC8A2560)
#define MCFBBMAMCON_IHEGMBKMFIC_OFFSET UNITYSDK_OFFSET(0xC8A26D0)
#define MCFBBMAMCON_KJMOANBLPFC_OFFSET UNITYSDK_OFFSET(0xC8A2BB0)

namespace offsets {
struct MCFBBMAMCON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74462u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOHKMHPKAJO = 0x68u;
    static constexpr ::std::size_t kField_BEOJBPMIHJH = 0x70u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x78u;
    static constexpr ::std::size_t kField_KBBMLIADILP = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8A2C10u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC8A2130u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC8A21E0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_FACKKPEKKKO = 0xC8A2230u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xC8A2880u;
    static constexpr ::std::uintptr_t kRva_DDPPBKPJGJN = 0xC8A2AB0u;
    static constexpr ::std::uintptr_t kRva_DENMNAKJFMD = 0xC8A22A0u;
    static constexpr ::std::uintptr_t kRva_PACMHPGMNAM = 0xC8A2560u;
    static constexpr ::std::uintptr_t kRva_IHEGMBKMFIC = 0xC8A26D0u;
    static constexpr ::std::uintptr_t kRva_KJMOANBLPFC = 0xC8A2BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCFBBMAMCON_TypeDefinitionIndex = 74462u;
#pragma pack(push, 1)
class MCFBBMAMCON : public ::FMPCODLIOLG {
public:
    ::RPG::Client::PrefabLoadMeta* KOHKMHPKAJO; // 0x68
    ::Il2CppList<::BHAKOFNIGMN*>* BEOJBPMIHJH; // 0x70
    ::IGKFNIEJGLM PMECLILMEDH; // 0x78
    ::Il2CppList<::HEKAMNMEEOK*>* KBBMLIADILP; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8A2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC8A2130u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC8A21E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FACKKPEKKKO = ::System::Void (*)(void*, ::Il2CppList<::HEKAMNMEEOK*>*, const ::MethodInfo*);
    struct Hook_FACKKPEKKKO { static constexpr ::std::uintptr_t rva = 0xC8A2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FACKKPEKKKO"; using Fn = Fn_FACKKPEKKKO; };
    ::System::Void FACKKPEKKKO(::Il2CppList<::HEKAMNMEEOK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_FACKKPEKKKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HEKAMNMEEOK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_FACKKPEKKKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xC8A2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDPPBKPJGJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDPPBKPJGJN { static constexpr ::std::uintptr_t rva = 0xC8A2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDPPBKPJGJN"; using Fn = Fn_DDPPBKPJGJN; };
    ::System::Void DDPPBKPJGJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_DDPPBKPJGJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_DDPPBKPJGJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DENMNAKJFMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DENMNAKJFMD { static constexpr ::std::uintptr_t rva = 0xC8A22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENMNAKJFMD"; using Fn = Fn_DENMNAKJFMD; };
    ::System::Void DENMNAKJFMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_DENMNAKJFMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_DENMNAKJFMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PACMHPGMNAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PACMHPGMNAM { static constexpr ::std::uintptr_t rva = 0xC8A2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACMHPGMNAM"; using Fn = Fn_PACMHPGMNAM; };
    ::System::Void PACMHPGMNAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_PACMHPGMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_PACMHPGMNAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEGMBKMFIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHEGMBKMFIC { static constexpr ::std::uintptr_t rva = 0xC8A26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEGMBKMFIC"; using Fn = Fn_IHEGMBKMFIC; };
    ::System::Void IHEGMBKMFIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_IHEGMBKMFIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_IHEGMBKMFIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJMOANBLPFC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KJMOANBLPFC { static constexpr ::std::uintptr_t rva = 0xC8A2BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMOANBLPFC"; using Fn = Fn_KJMOANBLPFC; };
    ::System::Int32 KJMOANBLPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCFBBMAMCON_KJMOANBLPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCFBBMAMCON_KJMOANBLPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCFBBMAMCON) == 0x88, "MCFBBMAMCON size mismatch");
static_assert(offsetof(MCFBBMAMCON, KOHKMHPKAJO) == 0x68, "MCFBBMAMCON.KOHKMHPKAJO offset mismatch");
static_assert(offsetof(MCFBBMAMCON, BEOJBPMIHJH) == 0x70, "MCFBBMAMCON.BEOJBPMIHJH offset mismatch");
static_assert(offsetof(MCFBBMAMCON, PMECLILMEDH) == 0x78, "MCFBBMAMCON.PMECLILMEDH offset mismatch");
static_assert(offsetof(MCFBBMAMCON, KBBMLIADILP) == 0x80, "MCFBBMAMCON.KBBMLIADILP offset mismatch");
UNITYSDK_DIAG_POP

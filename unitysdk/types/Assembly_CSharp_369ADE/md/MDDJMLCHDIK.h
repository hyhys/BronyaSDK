#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"

#define MDDJMLCHDIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC8CC720)
#define MDDJMLCHDIK_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xC8CC760)
#define MDDJMLCHDIK_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC8CC7D0)
#define MDDJMLCHDIK_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC8CCB80)
#define MDDJMLCHDIK_CELHEKOFLHF_OFFSET UNITYSDK_OFFSET(0xC8CCBE0)
#define MDDJMLCHDIK_NIOPMOPLOFP_OFFSET UNITYSDK_OFFSET(0xC8CCC40)
#define MDDJMLCHDIK_BHBCLBBOPFL_OFFSET UNITYSDK_OFFSET(0xC8CCD50)
#define MDDJMLCHDIK_EJPHKAJJCOG_OFFSET UNITYSDK_OFFSET(0xC8CCE60)
#define MDDJMLCHDIK_LBPHINKONCH_OFFSET UNITYSDK_OFFSET(0xC8CCF00)
#define MDDJMLCHDIK_BNLPKDGPNGJ_OFFSET UNITYSDK_OFFSET(0xC8CCDF0)
#define MDDJMLCHDIK_CHGJHJJKOJH_OFFSET UNITYSDK_OFFSET(0xC8CCFA0)
#define MDDJMLCHDIK_GBGALIOKBHN_OFFSET UNITYSDK_OFFSET(0xC8CD1B0)
#define MDDJMLCHDIK_HCGHKGHCPCA_OFFSET UNITYSDK_OFFSET(0xC8CD2B0)
#define MDDJMLCHDIK_MFEIEBLNILG_OFFSET UNITYSDK_OFFSET(0xC8CD340)
#define MDDJMLCHDIK_HCEMCPOADFI_OFFSET UNITYSDK_OFFSET(0xC8CD3D0)
#define MDDJMLCHDIK_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC8CD460)
#define MDDJMLCHDIK_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC8CD620)

namespace offsets {
struct MDDJMLCHDIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75487u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABKIJMNGDIO = 0x198u;
    static constexpr ::std::size_t kField_NAAIFFMPOIE = 0x1A0u;
    static constexpr ::std::size_t kField_PLGCMJNOFEO = 0x1A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8CC720u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xC8CC760u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xC8CC7D0u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xC8CCB80u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_CELHEKOFLHF = 0xC8CCBE0u;
    static constexpr ::std::uintptr_t kRva_NIOPMOPLOFP = 0xC8CCC40u;
    static constexpr ::std::uintptr_t kRva_BHBCLBBOPFL = 0xC8CCD50u;
    static constexpr ::std::uintptr_t kRva_EJPHKAJJCOG = 0xC8CCE60u;
    static constexpr ::std::uintptr_t kRva_LBPHINKONCH = 0xC8CCF00u;
    static constexpr ::std::uintptr_t kRva_BNLPKDGPNGJ = 0xC8CCDF0u;
    static constexpr ::std::uintptr_t kRva_CHGJHJJKOJH = 0xC8CCFA0u;
    static constexpr ::std::uintptr_t kRva_GBGALIOKBHN = 0xC8CD1B0u;
    static constexpr ::std::uintptr_t kRva_HCGHKGHCPCA = 0xC8CD2B0u;
    static constexpr ::std::uintptr_t kRva_MFEIEBLNILG = 0xC8CD340u;
    static constexpr ::std::uintptr_t kRva_HCEMCPOADFI = 0xC8CD3D0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC8CD460u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC8CD620u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDDJMLCHDIK_TypeDefinitionIndex = 75487u;
#pragma pack(push, 1)
class MDDJMLCHDIK : public ::RPG::Client::UIController {
public:
    ::OBJMDBDALGG* ABKIJMNGDIO; // 0x198
    ::JNKMKNJACFP* NAAIFFMPOIE; // 0x1A0
    ::FHLLIHAHKHF* PLGCMJNOFEO; // 0x1A8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8CC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xC8CC760u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xC8CC7D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xC8CCB80u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_CELHEKOFLHF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CELHEKOFLHF { static constexpr ::std::uintptr_t rva = 0xC8CCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELHEKOFLHF"; using Fn = Fn_CELHEKOFLHF; };
    ::System::Void CELHEKOFLHF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_CELHEKOFLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_CELHEKOFLHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIOPMOPLOFP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NIOPMOPLOFP { static constexpr ::std::uintptr_t rva = 0xC8CCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOPMOPLOFP"; using Fn = Fn_NIOPMOPLOFP; };
    ::System::Void NIOPMOPLOFP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_NIOPMOPLOFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_NIOPMOPLOFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHBCLBBOPFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHBCLBBOPFL { static constexpr ::std::uintptr_t rva = 0xC8CCD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBCLBBOPFL"; using Fn = Fn_BHBCLBBOPFL; };
    ::System::Void BHBCLBBOPFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_BHBCLBBOPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_BHBCLBBOPFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJPHKAJJCOG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EJPHKAJJCOG { static constexpr ::std::uintptr_t rva = 0xC8CCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPHKAJJCOG"; using Fn = Fn_EJPHKAJJCOG; };
    ::System::Void EJPHKAJJCOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_EJPHKAJJCOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_EJPHKAJJCOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBPHINKONCH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LBPHINKONCH { static constexpr ::std::uintptr_t rva = 0xC8CCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBPHINKONCH"; using Fn = Fn_LBPHINKONCH; };
    ::System::Void LBPHINKONCH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_LBPHINKONCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_LBPHINKONCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNLPKDGPNGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNLPKDGPNGJ { static constexpr ::std::uintptr_t rva = 0xC8CCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNLPKDGPNGJ"; using Fn = Fn_BNLPKDGPNGJ; };
    ::System::Void BNLPKDGPNGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_BNLPKDGPNGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_BNLPKDGPNGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHGJHJJKOJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHGJHJJKOJH { static constexpr ::std::uintptr_t rva = 0xC8CCFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGJHJJKOJH"; using Fn = Fn_CHGJHJJKOJH; };
    ::System::Boolean CHGJHJJKOJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_CHGJHJJKOJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_CHGJHJJKOJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBGALIOKBHN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBGALIOKBHN { static constexpr ::std::uintptr_t rva = 0xC8CD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGALIOKBHN"; using Fn = Fn_GBGALIOKBHN; };
    ::System::Void GBGALIOKBHN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_GBGALIOKBHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_GBGALIOKBHN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCGHKGHCPCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HCGHKGHCPCA { static constexpr ::std::uintptr_t rva = 0xC8CD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCGHKGHCPCA"; using Fn = Fn_HCGHKGHCPCA; };
    ::System::Void HCGHKGHCPCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_HCGHKGHCPCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_HCGHKGHCPCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFEIEBLNILG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFEIEBLNILG { static constexpr ::std::uintptr_t rva = 0xC8CD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFEIEBLNILG"; using Fn = Fn_MFEIEBLNILG; };
    ::System::Void MFEIEBLNILG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_MFEIEBLNILG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_MFEIEBLNILG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCEMCPOADFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HCEMCPOADFI { static constexpr ::std::uintptr_t rva = 0xC8CD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCEMCPOADFI"; using Fn = Fn_HCEMCPOADFI; };
    ::System::Void HCEMCPOADFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_HCEMCPOADFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_HCEMCPOADFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC8CD460u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC8CD620u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDDJMLCHDIK_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDDJMLCHDIK_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDDJMLCHDIK) == 0x1B0, "MDDJMLCHDIK size mismatch");
static_assert(offsetof(MDDJMLCHDIK, ABKIJMNGDIO) == 0x198, "MDDJMLCHDIK.ABKIJMNGDIO offset mismatch");
static_assert(offsetof(MDDJMLCHDIK, NAAIFFMPOIE) == 0x1A0, "MDDJMLCHDIK.NAAIFFMPOIE offset mismatch");
static_assert(offsetof(MDDJMLCHDIK, PLGCMJNOFEO) == 0x1A8, "MDDJMLCHDIK.PLGCMJNOFEO offset mismatch");
UNITYSDK_DIAG_POP

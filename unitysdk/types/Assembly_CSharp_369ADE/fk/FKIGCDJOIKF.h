#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FKIGCDJOIKF_CTOR_OFFSET UNITYSDK_OFFSET(0x17259FF0)
#define FKIGCDJOIKF_ONBIND_OFFSET UNITYSDK_OFFSET(0x17258A80)
#define FKIGCDJOIKF_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x172590A0)
#define FKIGCDJOIKF_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x172590F0)
#define FKIGCDJOIKF_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17259100)
#define FKIGCDJOIKF_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0x17259110)
#define FKIGCDJOIKF_FLAGCHKAFGF_OFFSET UNITYSDK_OFFSET(0x17259160)
#define FKIGCDJOIKF_DMMBNNBKCNH_OFFSET UNITYSDK_OFFSET(0x17259750)
#define FKIGCDJOIKF_HGIOPHMEDBK_OFFSET UNITYSDK_OFFSET(0x17259A50)
#define FKIGCDJOIKF_IKCBBELNINK_OFFSET UNITYSDK_OFFSET(0x17259CD0)
#define FKIGCDJOIKF_EFNJGPKNBGJ_OFFSET UNITYSDK_OFFSET(0x17258FF0)
#define FKIGCDJOIKF_DPPFNCEHBML_OFFSET UNITYSDK_OFFSET(0x17259590)

namespace offsets {
struct FKIGCDJOIKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75498u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCNCKFCJJKL = 0x68u;
    static constexpr ::std::size_t kField_MDAALDPJNAL = 0x70u;
    static constexpr ::std::size_t kField_GDPAHPLCMLO = 0x78u;
    static constexpr ::std::size_t kField_KINFJKKKIHH = 0x80u;
    static constexpr ::std::size_t kField_LMBCAPKPNMH = 0x88u;
    static constexpr ::std::size_t kField_KODEHPGLFJD = 0x90u;
    static constexpr ::std::size_t kField_NPFLAHJMJGC = 0x98u;
    static constexpr ::std::size_t kField_OFDFAIMLJKB = 0xA0u;
    static constexpr ::std::size_t kField_GIKJFPPGCHA = 0xA8u;
    static constexpr ::std::size_t kField_FPCDGPHNCJE = 0xB0u;
    static constexpr ::std::size_t kField_JLFOHMHDMHM = 0xB8u;
    static constexpr ::std::size_t kField_FNECNBDADDJ = 0xB9u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x12930u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17259FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x17258A80u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0x172590A0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x172590F0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x17259100u;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0x17259110u;
    static constexpr int kSlot_JJBGNJFCHPL = 23;
    static constexpr ::std::uintptr_t kRva_FLAGCHKAFGF = 0x17259160u;
    static constexpr ::std::uintptr_t kRva_DMMBNNBKCNH = 0x17259750u;
    static constexpr ::std::uintptr_t kRva_HGIOPHMEDBK = 0x17259A50u;
    static constexpr ::std::uintptr_t kRva_IKCBBELNINK = 0x17259CD0u;
    static constexpr ::std::uintptr_t kRva_EFNJGPKNBGJ = 0x17258FF0u;
    static constexpr ::std::uintptr_t kRva_DPPFNCEHBML = 0x17259590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKIGCDJOIKF_TypeDefinitionIndex = 75498u;
#pragma pack(push, 1)
class FKIGCDJOIKF : public ::FMPCODLIOLG {
public:
    ::UnityEngine::RectTransform* DCNCKFCJJKL; // 0x68
    ::UnityEngine::RectTransform* MDAALDPJNAL; // 0x70
    ::UnityEngine::UI::Slider* GDPAHPLCMLO; // 0x78
    ::UnityEngine::UI::Slider* KINFJKKKIHH; // 0x80
    ::UnityEngine::UI::Slider* LMBCAPKPNMH; // 0x88
    ::UnityEngine::UI::Slider* KODEHPGLFJD; // 0x90
    ::UnityEngine::RectTransform* NPFLAHJMJGC; // 0x98
    ::UnityEngine::Animation* OFDFAIMLJKB; // 0xA0
    ::KNKPLOGICFO* GIKJFPPGCHA; // 0xA8
    ::UnityEngine::RectTransform* FPCDGPHNCJE; // 0xB0
    ::System::Boolean JLFOHMHDMHM; // 0xB8
    ::System::Boolean FNECNBDADDJ; // 0xB9
    ::std::uint8_t _tail_pad_0xBA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FKIGCDJOIKF** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::FKIGCDJOIKF**>(::Il2CppClass::GetStaticFieldFromIndex(FKIGCDJOIKF_TypeDefinitionIndex, 0x12930u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17259FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x17258A80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0x172590A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Instance = ::FKIGCDJOIKF* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x172590F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::FKIGCDJOIKF* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKIGCDJOIKF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::FKIGCDJOIKF*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x17259100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::FKIGCDJOIKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FKIGCDJOIKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0x17259110u; static constexpr int slot = 23; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJBGNJFCHPL(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_FLAGCHKAFGF = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FLAGCHKAFGF { static constexpr ::std::uintptr_t rva = 0x17259160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLAGCHKAFGF"; using Fn = Fn_FLAGCHKAFGF; };
    ::System::Void FLAGCHKAFGF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_FLAGCHKAFGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_FLAGCHKAFGF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMMBNNBKCNH = ::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*);
    struct Hook_DMMBNNBKCNH { static constexpr ::std::uintptr_t rva = 0x17259750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMMBNNBKCNH"; using Fn = Fn_DMMBNNBKCNH; };
    ::System::Void DMMBNNBKCNH(::BBDFGMBNDGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_DMMBNNBKCNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBDFGMBNDGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_DMMBNNBKCNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGIOPHMEDBK = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HGIOPHMEDBK { static constexpr ::std::uintptr_t rva = 0x17259A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGIOPHMEDBK"; using Fn = Fn_HGIOPHMEDBK; };
    ::System::Void HGIOPHMEDBK(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_HGIOPHMEDBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_HGIOPHMEDBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IKCBBELNINK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKCBBELNINK { static constexpr ::std::uintptr_t rva = 0x17259CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKCBBELNINK"; using Fn = Fn_IKCBBELNINK; };
    ::System::Void IKCBBELNINK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_IKCBBELNINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_IKCBBELNINK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFNJGPKNBGJ = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EFNJGPKNBGJ { static constexpr ::std::uintptr_t rva = 0x17258FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFNJGPKNBGJ"; using Fn = Fn_EFNJGPKNBGJ; };
    ::System::Void EFNJGPKNBGJ(::UnityEngine::RectTransform* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_EFNJGPKNBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_EFNJGPKNBGJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DPPFNCEHBML = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DPPFNCEHBML { static constexpr ::std::uintptr_t rva = 0x17259590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPPFNCEHBML"; using Fn = Fn_DPPFNCEHBML; };
    ::System::Single DPPFNCEHBML(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKIGCDJOIKF_DPPFNCEHBML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKIGCDJOIKF_DPPFNCEHBML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKIGCDJOIKF) == 0xC0, "FKIGCDJOIKF size mismatch");
static_assert(offsetof(FKIGCDJOIKF, DCNCKFCJJKL) == 0x68, "FKIGCDJOIKF.DCNCKFCJJKL offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, MDAALDPJNAL) == 0x70, "FKIGCDJOIKF.MDAALDPJNAL offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, GDPAHPLCMLO) == 0x78, "FKIGCDJOIKF.GDPAHPLCMLO offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, KINFJKKKIHH) == 0x80, "FKIGCDJOIKF.KINFJKKKIHH offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, LMBCAPKPNMH) == 0x88, "FKIGCDJOIKF.LMBCAPKPNMH offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, KODEHPGLFJD) == 0x90, "FKIGCDJOIKF.KODEHPGLFJD offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, NPFLAHJMJGC) == 0x98, "FKIGCDJOIKF.NPFLAHJMJGC offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, OFDFAIMLJKB) == 0xA0, "FKIGCDJOIKF.OFDFAIMLJKB offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, GIKJFPPGCHA) == 0xA8, "FKIGCDJOIKF.GIKJFPPGCHA offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, FPCDGPHNCJE) == 0xB0, "FKIGCDJOIKF.FPCDGPHNCJE offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, JLFOHMHDMHM) == 0xB8, "FKIGCDJOIKF.JLFOHMHDMHM offset mismatch");
static_assert(offsetof(FKIGCDJOIKF, FNECNBDADDJ) == 0xB9, "FKIGCDJOIKF.FNECNBDADDJ offset mismatch");
UNITYSDK_DIAG_POP

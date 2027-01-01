#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define GCHIHOOOADE_CTOR_OFFSET UNITYSDK_OFFSET(0x173EDFE0)
#define GCHIHOOOADE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173EC9A0)
#define GCHIHOOOADE_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0x173ECB10)
#define GCHIHOOOADE_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0x173ECB50)
#define GCHIHOOOADE_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0x173ECB90)
#define GCHIHOOOADE_TICK_OFFSET UNITYSDK_OFFSET(0x173ECCE0)
#define GCHIHOOOADE_FCOFMLLIJCB_OFFSET UNITYSDK_OFFSET(0x173ECD40)
#define GCHIHOOOADE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x173ECF50)
#define GCHIHOOOADE_JHFFPLPKOBO_OFFSET UNITYSDK_OFFSET(0x173ECFA0)
#define GCHIHOOOADE_MNGOOLNMHGJ_OFFSET UNITYSDK_OFFSET(0x173ECAC0)
#define GCHIHOOOADE_FMPGJJCFIKB_OFFSET UNITYSDK_OFFSET(0x173EDBE0)
#define GCHIHOOOADE_MPBEJOBDAME_OFFSET UNITYSDK_OFFSET(0x173ECBE0)
#define GCHIHOOOADE_MIICGLGNBNL_OFFSET UNITYSDK_OFFSET(0x173EDA10)
#define GCHIHOOOADE_APMAIJGCNNL_OFFSET UNITYSDK_OFFSET(0x173EDC40)
#define GCHIHOOOADE_ELIMAHFKAMP_OFFSET UNITYSDK_OFFSET(0x173ED8B0)
#define GCHIHOOOADE_KANBKKBGLFF_OFFSET UNITYSDK_OFFSET(0x173ED6A0)
#define GCHIHOOOADE_GFDKNIPGIDO_OFFSET UNITYSDK_OFFSET(0x173EDDC0)
#define GCHIHOOOADE_GJHNNMEOEAM_OFFSET UNITYSDK_OFFSET(0x173EDEE0)

namespace offsets {
struct GCHIHOOOADE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49363u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DILGJEAEKGL = 0x38u;
    static constexpr ::std::size_t kField_IGIKHHKHBKD = 0x40u;
    static constexpr ::std::uint32_t kStatic_DCGFLBMJPCA = 0x12780u;
    static constexpr ::std::uint32_t kStatic_HMNBBKFJDNM = 0x12784u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173EDFE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173EC9A0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0x173ECB10u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0x173ECB50u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0x173ECB90u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173ECCE0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_FCOFMLLIJCB = 0x173ECD40u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x173ECF50u;
    static constexpr ::std::uintptr_t kRva_JHFFPLPKOBO = 0x173ECFA0u;
    static constexpr ::std::uintptr_t kRva_MNGOOLNMHGJ = 0x173ECAC0u;
    static constexpr ::std::uintptr_t kRva_FMPGJJCFIKB = 0x173EDBE0u;
    static constexpr ::std::uintptr_t kRva_MPBEJOBDAME = 0x173ECBE0u;
    static constexpr ::std::uintptr_t kRva_MIICGLGNBNL = 0x173EDA10u;
    static constexpr ::std::uintptr_t kRva_APMAIJGCNNL = 0x173EDC40u;
    static constexpr ::std::uintptr_t kRva_ELIMAHFKAMP = 0x173ED8B0u;
    static constexpr ::std::uintptr_t kRva_KANBKKBGLFF = 0x173ED6A0u;
    static constexpr ::std::uintptr_t kRva_GFDKNIPGIDO = 0x173EDDC0u;
    static constexpr ::std::uintptr_t kRva_GJHNNMEOEAM = 0x173EDEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCHIHOOOADE_TypeDefinitionIndex = 49363u;
#pragma pack(push, 1)
class GCHIHOOOADE : public ::RPG::Client::TABehaviorBase {
public:
    ::WaveFloating* DILGJEAEKGL; // 0x38
    ::Il2CppList<::UnityEngine::Material*>* IGIKHHKHBKD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_DCGFLBMJPCA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GCHIHOOOADE_TypeDefinitionIndex, 0x12780u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HMNBBKFJDNM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GCHIHOOOADE_TypeDefinitionIndex, 0x12784u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173EDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173EC9A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0x173ECB10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0x173ECB50u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0x173ECB90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173ECCE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_FCOFMLLIJCB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCOFMLLIJCB { static constexpr ::std::uintptr_t rva = 0x173ECD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOFMLLIJCB"; using Fn = Fn_FCOFMLLIJCB; };
    ::System::Void FCOFMLLIJCB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_FCOFMLLIJCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_FCOFMLLIJCB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x173ECF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHFFPLPKOBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHFFPLPKOBO { static constexpr ::std::uintptr_t rva = 0x173ECFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFFPLPKOBO"; using Fn = Fn_JHFFPLPKOBO; };
    ::System::Void JHFFPLPKOBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_JHFFPLPKOBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_JHFFPLPKOBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGOOLNMHGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNGOOLNMHGJ { static constexpr ::std::uintptr_t rva = 0x173ECAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGOOLNMHGJ"; using Fn = Fn_MNGOOLNMHGJ; };
    ::System::Void MNGOOLNMHGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_MNGOOLNMHGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_MNGOOLNMHGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMPGJJCFIKB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FMPGJJCFIKB { static constexpr ::std::uintptr_t rva = 0x173EDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPGJJCFIKB"; using Fn = Fn_FMPGJJCFIKB; };
    ::System::Void FMPGJJCFIKB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_FMPGJJCFIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_FMPGJJCFIKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPBEJOBDAME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPBEJOBDAME { static constexpr ::std::uintptr_t rva = 0x173ECBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPBEJOBDAME"; using Fn = Fn_MPBEJOBDAME; };
    ::System::Void MPBEJOBDAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_MPBEJOBDAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_MPBEJOBDAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIICGLGNBNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIICGLGNBNL { static constexpr ::std::uintptr_t rva = 0x173EDA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIICGLGNBNL"; using Fn = Fn_MIICGLGNBNL; };
    ::System::Void MIICGLGNBNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_MIICGLGNBNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_MIICGLGNBNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APMAIJGCNNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APMAIJGCNNL { static constexpr ::std::uintptr_t rva = 0x173EDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APMAIJGCNNL"; using Fn = Fn_APMAIJGCNNL; };
    ::System::Void APMAIJGCNNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_APMAIJGCNNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_APMAIJGCNNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELIMAHFKAMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELIMAHFKAMP { static constexpr ::std::uintptr_t rva = 0x173ED8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELIMAHFKAMP"; using Fn = Fn_ELIMAHFKAMP; };
    ::System::Void ELIMAHFKAMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_ELIMAHFKAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_ELIMAHFKAMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANBKKBGLFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANBKKBGLFF { static constexpr ::std::uintptr_t rva = 0x173ED6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANBKKBGLFF"; using Fn = Fn_KANBKKBGLFF; };
    ::System::Void KANBKKBGLFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_KANBKKBGLFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_KANBKKBGLFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFDKNIPGIDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFDKNIPGIDO { static constexpr ::std::uintptr_t rva = 0x173EDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFDKNIPGIDO"; using Fn = Fn_GFDKNIPGIDO; };
    ::System::Void GFDKNIPGIDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_GFDKNIPGIDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_GFDKNIPGIDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GJHNNMEOEAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJHNNMEOEAM { static constexpr ::std::uintptr_t rva = 0x173EDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJHNNMEOEAM"; using Fn = Fn_GJHNNMEOEAM; };
    ::System::Void GJHNNMEOEAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHIHOOOADE_GJHNNMEOEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHIHOOOADE_GJHNNMEOEAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCHIHOOOADE) == 0x48, "GCHIHOOOADE size mismatch");
static_assert(offsetof(GCHIHOOOADE, DILGJEAEKGL) == 0x38, "GCHIHOOOADE.DILGJEAEKGL offset mismatch");
static_assert(offsetof(GCHIHOOOADE, IGIKHHKHBKD) == 0x40, "GCHIHOOOADE.IGIKHHKHBKD offset mismatch");
UNITYSDK_DIAG_POP

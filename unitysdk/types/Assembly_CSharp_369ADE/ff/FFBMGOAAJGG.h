#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFBMGOAAJGG_CTOR_OFFSET UNITYSDK_OFFSET(0x171744E0)
#define FFBMGOAAJGG_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x17174480)
#define FFBMGOAAJGG_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x17174490)
#define FFBMGOAAJGG_GET_WAVEPROGRESS_OFFSET UNITYSDK_OFFSET(0x171744A0)
#define FFBMGOAAJGG_SET_WAVEPROGRESS_OFFSET UNITYSDK_OFFSET(0x171744B0)
#define FFBMGOAAJGG_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x171744C0)
#define FFBMGOAAJGG_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x171744D0)
#define FFBMGOAAJGG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x171744F0)
#define FFBMGOAAJGG_CECNKEJOPHE_OFFSET UNITYSDK_OFFSET(0x17174BE0)
#define FFBMGOAAJGG_KHPCGNBOMBH_OFFSET UNITYSDK_OFFSET(0x17174C70)
#define FFBMGOAAJGG_EFKIOCECMJC_OFFSET UNITYSDK_OFFSET(0x17174C80)
#define FFBMGOAAJGG_LHHKBBOCGDD_OFFSET UNITYSDK_OFFSET(0x17174C90)
#define FFBMGOAAJGG_MKAJFFACFIE_OFFSET UNITYSDK_OFFSET(0x17174CA0)
#define FFBMGOAAJGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17174CB0)

namespace offsets {
struct FFBMGOAAJGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88109u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKEGLDCNOEF = 0x10u;
    static constexpr ::std::size_t kField_GFGNBKKHLGP = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentWave_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_MPJJCNEBAHO = 0x28u;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_WaveProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_FJGOLPPOOIA = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171744E0u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0x17174480u;
    static constexpr int kSlot_get_Phase = 4;
    static constexpr ::std::uintptr_t kRva_set_Phase = 0x17174490u;
    static constexpr ::std::uintptr_t kRva_get_WaveProgress = 0x171744A0u;
    static constexpr int kSlot_get_WaveProgress = 5;
    static constexpr ::std::uintptr_t kRva_set_WaveProgress = 0x171744B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWave = 0x171744C0u;
    static constexpr int kSlot_get_CurrentWave = 6;
    static constexpr ::std::uintptr_t kRva_set_CurrentWave = 0x171744D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x171744F0u;
    static constexpr ::std::uintptr_t kRva_CECNKEJOPHE = 0x17174BE0u;
    static constexpr ::std::uintptr_t kRva_KHPCGNBOMBH = 0x17174C70u;
    static constexpr int kSlot_KHPCGNBOMBH = 7;
    static constexpr ::std::uintptr_t kRva_EFKIOCECMJC = 0x17174C80u;
    static constexpr int kSlot_EFKIOCECMJC = 8;
    static constexpr ::std::uintptr_t kRva_LHHKBBOCGDD = 0x17174C90u;
    static constexpr int kSlot_LHHKBBOCGDD = 9;
    static constexpr ::std::uintptr_t kRva_MKAJFFACFIE = 0x17174CA0u;
    static constexpr int kSlot_MKAJFFACFIE = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17174CB0u;
    static constexpr int kSlot_Dispose = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFBMGOAAJGG_TypeDefinitionIndex = 88109u;
#pragma pack(push, 1)
class FFBMGOAAJGG : public ::Il2CppObject {
public:
    ::EAOAFOPEPDI* MKEGLDCNOEF; // 0x10
    ::LDLOBKKICLF* GFGNBKKHLGP; // 0x18
    ::Il2CppObject* m_CurrentWave_k_u_BackingField; // 0x20
    ::EAOAFOPEPDI* MPJJCNEBAHO; // 0x28
    ::Il2CppObject* m_Phase_k_u_BackingField; // 0x30
    ::Il2CppObject* m_WaveProgress_k_u_BackingField; // 0x38
    ::EAOAFOPEPDI* FJGOLPPOOIA; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171744E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Phase = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0x17174480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::Il2CppObject* get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_GET_PHASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Phase() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Phase = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Phase { static constexpr ::std::uintptr_t rva = 0x17174490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Phase"; using Fn = Fn_set_Phase; };
    ::System::Void set_Phase(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_SET_PHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_SET_PHASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaveProgress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveProgress { static constexpr ::std::uintptr_t rva = 0x171744A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_WaveProgress"; using Fn = Fn_get_WaveProgress; };
    ::Il2CppObject* get_WaveProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_GET_WAVEPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_GET_WAVEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_WaveProgress() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_WaveProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_WaveProgress { static constexpr ::std::uintptr_t rva = 0x171744B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveProgress"; using Fn = Fn_set_WaveProgress; };
    ::System::Void set_WaveProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_SET_WAVEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_SET_WAVEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWave = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWave { static constexpr ::std::uintptr_t rva = 0x171744C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentWave"; using Fn = Fn_get_CurrentWave; };
    ::Il2CppObject* get_CurrentWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_GET_CURRENTWAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_GET_CURRENTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentWave() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_CurrentWave = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentWave { static constexpr ::std::uintptr_t rva = 0x171744D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWave"; using Fn = Fn_set_CurrentWave; };
    ::System::Void set_CurrentWave(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_SET_CURRENTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_SET_CURRENTWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FFBMGOAAJGG* (*)(::MFOAJBMGFII*, ::LFBKAINPANG*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x171744F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FFBMGOAAJGG* BPLPBPMEODA(::MFOAJBMGFII* a1, ::LFBKAINPANG* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFBMGOAAJGG* (*)(::MFOAJBMGFII*, ::LFBKAINPANG*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CECNKEJOPHE = ::EAOAFOPEPDI* (*)(::OFJFJNLMDDO*, const ::MethodInfo*);
    struct Hook_CECNKEJOPHE { static constexpr ::std::uintptr_t rva = 0x17174BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECNKEJOPHE"; using Fn = Fn_CECNKEJOPHE; };
    static ::EAOAFOPEPDI* CECNKEJOPHE(::OFJFJNLMDDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_CECNKEJOPHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EAOAFOPEPDI* (*)(::OFJFJNLMDDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_CECNKEJOPHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHPCGNBOMBH = ::DJDHJDFONCK* (*)(void*, const ::MethodInfo*);
    struct Hook_KHPCGNBOMBH { static constexpr ::std::uintptr_t rva = 0x17174C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHPCGNBOMBH"; using Fn = Fn_KHPCGNBOMBH; };
    ::DJDHJDFONCK* KHPCGNBOMBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_KHPCGNBOMBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJDHJDFONCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_KHPCGNBOMBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DJDHJDFONCK* CallVirtual_KHPCGNBOMBH() {
        return ::unitysdk::invoke_virtual<::DJDHJDFONCK*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EFKIOCECMJC = ::MKKFOAFBHGA* (*)(void*, const ::MethodInfo*);
    struct Hook_EFKIOCECMJC { static constexpr ::std::uintptr_t rva = 0x17174C80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EFKIOCECMJC"; using Fn = Fn_EFKIOCECMJC; };
    ::MKKFOAFBHGA* EFKIOCECMJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_EFKIOCECMJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKKFOAFBHGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_EFKIOCECMJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKKFOAFBHGA* CallVirtual_EFKIOCECMJC() {
        return ::unitysdk::invoke_virtual<::MKKFOAFBHGA*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LHHKBBOCGDD = ::MKKFOAFBHGA* (*)(void*, const ::MethodInfo*);
    struct Hook_LHHKBBOCGDD { static constexpr ::std::uintptr_t rva = 0x17174C90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LHHKBBOCGDD"; using Fn = Fn_LHHKBBOCGDD; };
    ::MKKFOAFBHGA* LHHKBBOCGDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_LHHKBBOCGDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKKFOAFBHGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_LHHKBBOCGDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKKFOAFBHGA* CallVirtual_LHHKBBOCGDD() {
        return ::unitysdk::invoke_virtual<::MKKFOAFBHGA*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MKAJFFACFIE = ::MKKFOAFBHGA* (*)(void*, const ::MethodInfo*);
    struct Hook_MKAJFFACFIE { static constexpr ::std::uintptr_t rva = 0x17174CA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MKAJFFACFIE"; using Fn = Fn_MKAJFFACFIE; };
    ::MKKFOAFBHGA* MKAJFFACFIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_MKAJFFACFIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MKKFOAFBHGA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_MKAJFFACFIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MKKFOAFBHGA* CallVirtual_MKAJFFACFIE() {
        return ::unitysdk::invoke_virtual<::MKKFOAFBHGA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17174CB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFBMGOAAJGG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFBMGOAAJGG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFBMGOAAJGG) == 0x50, "FFBMGOAAJGG size mismatch");
static_assert(offsetof(FFBMGOAAJGG, MKEGLDCNOEF) == 0x10, "FFBMGOAAJGG.MKEGLDCNOEF offset mismatch");
static_assert(offsetof(FFBMGOAAJGG, GFGNBKKHLGP) == 0x18, "FFBMGOAAJGG.GFGNBKKHLGP offset mismatch");
static_assert(offsetof(FFBMGOAAJGG, m_CurrentWave_k_u_BackingField) == 0x20, "FFBMGOAAJGG.m_CurrentWave_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBMGOAAJGG, MPJJCNEBAHO) == 0x28, "FFBMGOAAJGG.MPJJCNEBAHO offset mismatch");
static_assert(offsetof(FFBMGOAAJGG, m_Phase_k_u_BackingField) == 0x30, "FFBMGOAAJGG.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBMGOAAJGG, m_WaveProgress_k_u_BackingField) == 0x38, "FFBMGOAAJGG.m_WaveProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(FFBMGOAAJGG, FJGOLPPOOIA) == 0x40, "FFBMGOAAJGG.FJGOLPPOOIA offset mismatch");
static_assert(offsetof(FFBMGOAAJGG, GFAMGLFOMGI) == 0x48, "FFBMGOAAJGG.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP

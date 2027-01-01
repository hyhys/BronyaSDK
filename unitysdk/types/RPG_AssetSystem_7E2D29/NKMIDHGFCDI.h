#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKMIDHGFCDI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E48DDE0)
#define NKMIDHGFCDI_MCEMEHPCOLP_OFFSET UNITYSDK_OFFSET(0x1E48D500)
#define NKMIDHGFCDI_LOJMCJIILCN_OFFSET UNITYSDK_OFFSET(0x1E48D590)
#define NKMIDHGFCDI_ICLDDLDJBFL_OFFSET UNITYSDK_OFFSET(0x1E48D620)
#define NKMIDHGFCDI_DIAOALDNCIM_OFFSET UNITYSDK_OFFSET(0x1E48D670)
#define NKMIDHGFCDI_NGCFPFALCGD_OFFSET UNITYSDK_OFFSET(0x1E48D7D0)
#define NKMIDHGFCDI_JLHENLIKDGF_OFFSET UNITYSDK_OFFSET(0x1E48D930)
#define NKMIDHGFCDI_KLGNPCAOBJJ_OFFSET UNITYSDK_OFFSET(0x1E48D9C0)

namespace offsets {
struct NKMIDHGFCDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43122u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJPFENPNFBP = 0x10u;
    static constexpr ::std::size_t kField_OKEKLANCIOH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E48DDE0u;
    static constexpr ::std::uintptr_t kRva_MCEMEHPCOLP = 0x1E48D500u;
    static constexpr int kSlot_MCEMEHPCOLP = 6;
    static constexpr ::std::uintptr_t kRva_LOJMCJIILCN = 0x1E48D590u;
    static constexpr int kSlot_LOJMCJIILCN = 8;
    static constexpr ::std::uintptr_t kRva_ICLDDLDJBFL = 0x1E48D620u;
    static constexpr int kSlot_ICLDDLDJBFL = 5;
    static constexpr ::std::uintptr_t kRva_DIAOALDNCIM = 0x1E48D670u;
    static constexpr ::std::uintptr_t kRva_NGCFPFALCGD = 0x1E48D7D0u;
    static constexpr int kSlot_NGCFPFALCGD = 7;
    static constexpr ::std::uintptr_t kRva_JLHENLIKDGF = 0x1E48D930u;
    static constexpr int kSlot_JLHENLIKDGF = 4;
    static constexpr ::std::uintptr_t kRva_KLGNPCAOBJJ = 0x1E48D9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKMIDHGFCDI_TypeDefinitionIndex = 43122u;
#pragma pack(push, 1)
class NKMIDHGFCDI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::NKMIDHGFCDI__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::NKMIDHGFCDI__u_u_c_u_DisplayClass6_0;
    ::Il2CppList<::IGPLBKLFLED*>* KJPFENPNFBP; // 0x10
    ::System::UInt32 OKEKLANCIOH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E48DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCEMEHPCOLP = ::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MCEMEHPCOLP { static constexpr ::std::uintptr_t rva = 0x1E48D500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MCEMEHPCOLP"; using Fn = Fn_MCEMEHPCOLP; };
    ::HGDELEAHIJO* MCEMEHPCOLP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_MCEMEHPCOLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_MCEMEHPCOLP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_MCEMEHPCOLP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LOJMCJIILCN = ::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LOJMCJIILCN { static constexpr ::std::uintptr_t rva = 0x1E48D590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LOJMCJIILCN"; using Fn = Fn_LOJMCJIILCN; };
    ::HGDELEAHIJO* LOJMCJIILCN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_LOJMCJIILCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGDELEAHIJO* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_LOJMCJIILCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HGDELEAHIJO* CallVirtual_LOJMCJIILCN(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HGDELEAHIJO*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ICLDDLDJBFL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICLDDLDJBFL { static constexpr ::std::uintptr_t rva = 0x1E48D620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ICLDDLDJBFL"; using Fn = Fn_ICLDDLDJBFL; };
    ::System::Int32 ICLDDLDJBFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_ICLDDLDJBFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_ICLDDLDJBFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ICLDDLDJBFL() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DIAOALDNCIM = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DIAOALDNCIM { static constexpr ::std::uintptr_t rva = 0x1E48D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAOALDNCIM"; using Fn = Fn_DIAOALDNCIM; };
    ::System::Boolean DIAOALDNCIM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_DIAOALDNCIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_DIAOALDNCIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGCFPFALCGD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NGCFPFALCGD { static constexpr ::std::uintptr_t rva = 0x1E48D7D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NGCFPFALCGD"; using Fn = Fn_NGCFPFALCGD; };
    ::System::Boolean NGCFPFALCGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_NGCFPFALCGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_NGCFPFALCGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NGCFPFALCGD(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLHENLIKDGF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JLHENLIKDGF { static constexpr ::std::uintptr_t rva = 0x1E48D930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLHENLIKDGF"; using Fn = Fn_JLHENLIKDGF; };
    ::System::Void JLHENLIKDGF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_JLHENLIKDGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_JLHENLIKDGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLHENLIKDGF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KLGNPCAOBJJ = ::NKMIDHGFCDI* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KLGNPCAOBJJ { static constexpr ::std::uintptr_t rva = 0x1E48D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLGNPCAOBJJ"; using Fn = Fn_KLGNPCAOBJJ; };
    static ::NKMIDHGFCDI* KLGNPCAOBJJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMIDHGFCDI_KLGNPCAOBJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKMIDHGFCDI* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMIDHGFCDI_KLGNPCAOBJJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKMIDHGFCDI) == 0x20, "NKMIDHGFCDI size mismatch");
static_assert(offsetof(NKMIDHGFCDI, KJPFENPNFBP) == 0x10, "NKMIDHGFCDI.KJPFENPNFBP offset mismatch");
static_assert(offsetof(NKMIDHGFCDI, OKEKLANCIOH) == 0x18, "NKMIDHGFCDI.OKEKLANCIOH offset mismatch");
UNITYSDK_DIAG_POP

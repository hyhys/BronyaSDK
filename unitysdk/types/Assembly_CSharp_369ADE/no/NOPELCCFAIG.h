#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ne/NetworkErrorDialog.h"

#define NOPELCCFAIG_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA7280)
#define NOPELCCFAIG_NJAGODONNKI_OFFSET UNITYSDK_OFFSET(0xCDA7050)
#define NOPELCCFAIG_ENGMDMGKMGI_OFFSET UNITYSDK_OFFSET(0xCDA72E0)
#define NOPELCCFAIG_IGBDLKDFLAB_OFFSET UNITYSDK_OFFSET(0xCDA7290)
#define NOPELCCFAIG_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xCDA7560)
#define NOPELCCFAIG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCDA76D0)
#define NOPELCCFAIG_ONBTNCANCELCLICK_OFFSET UNITYSDK_OFFSET(0xCDA81F0)
#define NOPELCCFAIG_ONBTNDETAILCLICK_OFFSET UNITYSDK_OFFSET(0xCDA83D0)
#define NOPELCCFAIG_KJABBNPOHCF_OFFSET UNITYSDK_OFFSET(0xCDA8070)
#define NOPELCCFAIG_HFCAECODGHK_OFFSET UNITYSDK_OFFSET(0xCDA8120)
#define NOPELCCFAIG_IKLFCOHJPIC_OFFSET UNITYSDK_OFFSET(0xCDA85E0)

namespace offsets {
struct NOPELCCFAIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76026u;
    static constexpr ::std::size_t kSize = 0x1C8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFOODCDGFKH = 0x1B8u;
    static constexpr ::std::size_t kField_HICOLDDDJNM = 0x1C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA7280u;
    static constexpr ::std::uintptr_t kRva_NJAGODONNKI = 0xCDA7050u;
    static constexpr ::std::uintptr_t kRva_ENGMDMGKMGI = 0xCDA72E0u;
    static constexpr ::std::uintptr_t kRva_IGBDLKDFLAB = 0xCDA7290u;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xCDA7560u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCDA76D0u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_OnBtnCancelClick = 0xCDA81F0u;
    static constexpr int kSlot_OnBtnCancelClick = 64;
    static constexpr ::std::uintptr_t kRva_OnBtnDetailClick = 0xCDA83D0u;
    static constexpr int kSlot_OnBtnDetailClick = 63;
    static constexpr ::std::uintptr_t kRva_KJABBNPOHCF = 0xCDA8070u;
    static constexpr ::std::uintptr_t kRva_HFCAECODGHK = 0xCDA8120u;
    static constexpr ::std::uintptr_t kRva_IKLFCOHJPIC = 0xCDA85E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOPELCCFAIG_TypeDefinitionIndex = 76026u;
#pragma pack(push, 1)
class NOPELCCFAIG : public ::RPG::Client::NetworkErrorDialog {
public:
    using u_u_c = ::NOPELCCFAIG__u_u_c;
    ::PLIJICJHHDA* LFOODCDGFKH; // 0x1B8
    ::System::Boolean HICOLDDDJNM; // 0x1C0
    ::std::uint8_t _tail_pad_0x1C1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJAGODONNKI = ::System::Void (*)(::System::String*, ::PLIJICJHHDA*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NJAGODONNKI { static constexpr ::std::uintptr_t rva = 0xCDA7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAGODONNKI"; using Fn = Fn_NJAGODONNKI; };
    static ::System::Void NJAGODONNKI(::System::String* a1, ::PLIJICJHHDA* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_NJAGODONNKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::PLIJICJHHDA*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_NJAGODONNKI_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ENGMDMGKMGI = ::System::Void (*)(::System::String*, ::System::String*, ::PLIJICJHHDA*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ENGMDMGKMGI { static constexpr ::std::uintptr_t rva = 0xCDA72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENGMDMGKMGI"; using Fn = Fn_ENGMDMGKMGI; };
    static ::System::Void ENGMDMGKMGI(::System::String* a1, ::System::String* a2, ::PLIJICJHHDA* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_ENGMDMGKMGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::PLIJICJHHDA*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_ENGMDMGKMGI_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IGBDLKDFLAB = ::System::Void (*)(void*, ::PLIJICJHHDA*, const ::MethodInfo*);
    struct Hook_IGBDLKDFLAB { static constexpr ::std::uintptr_t rva = 0xCDA7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGBDLKDFLAB"; using Fn = Fn_IGBDLKDFLAB; };
    ::System::Void IGBDLKDFLAB(::PLIJICJHHDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_IGBDLKDFLAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLIJICJHHDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_IGBDLKDFLAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xCDA7560u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCDA76D0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnBtnCancelClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnCancelClick { static constexpr ::std::uintptr_t rva = 0xCDA81F0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "OnBtnCancelClick"; using Fn = Fn_OnBtnCancelClick; };
    ::System::Void OnBtnCancelClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_ONBTNCANCELCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_ONBTNCANCELCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBtnCancelClick(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 64, a1);
    }
    using Fn_OnBtnDetailClick = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnBtnDetailClick { static constexpr ::std::uintptr_t rva = 0xCDA83D0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "OnBtnDetailClick"; using Fn = Fn_OnBtnDetailClick; };
    ::System::Void OnBtnDetailClick(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_ONBTNDETAILCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_ONBTNDETAILCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBtnDetailClick(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 63, a1);
    }
    using Fn_KJABBNPOHCF = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_KJABBNPOHCF { static constexpr ::std::uintptr_t rva = 0xCDA8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJABBNPOHCF"; using Fn = Fn_KJABBNPOHCF; };
    static ::System::String* KJABBNPOHCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_KJABBNPOHCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_KJABBNPOHCF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HFCAECODGHK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HFCAECODGHK { static constexpr ::std::uintptr_t rva = 0xCDA8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFCAECODGHK"; using Fn = Fn_HFCAECODGHK; };
    ::System::Boolean HFCAECODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_HFCAECODGHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_HFCAECODGHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKLFCOHJPIC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IKLFCOHJPIC { static constexpr ::std::uintptr_t rva = 0xCDA85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKLFCOHJPIC"; using Fn = Fn_IKLFCOHJPIC; };
    ::System::Void IKLFCOHJPIC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOPELCCFAIG_IKLFCOHJPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOPELCCFAIG_IKLFCOHJPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOPELCCFAIG) == 0x1C8, "NOPELCCFAIG size mismatch");
static_assert(offsetof(NOPELCCFAIG, LFOODCDGFKH) == 0x1B8, "NOPELCCFAIG.LFOODCDGFKH offset mismatch");
static_assert(offsetof(NOPELCCFAIG, HICOLDDDJNM) == 0x1C0, "NOPELCCFAIG.HICOLDDDJNM offset mismatch");
UNITYSDK_DIAG_POP

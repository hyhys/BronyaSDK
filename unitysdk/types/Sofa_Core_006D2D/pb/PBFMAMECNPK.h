#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBFMAMECNPK_CTOR_OFFSET UNITYSDK_OFFSET(0x20E30E10)
#define PBFMAMECNPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E30ED0)
#define PBFMAMECNPK_CEFPFNBOAPL_OFFSET UNITYSDK_OFFSET(0x20E313E0)
#define PBFMAMECNPK_ABHGCEHONCL_OFFSET UNITYSDK_OFFSET(0x20E31420)
#define PBFMAMECNPK_DFCCBNDDGID_OFFSET UNITYSDK_OFFSET(0x20E31460)
#define PBFMAMECNPK_PEDMIMIGAMB_OFFSET UNITYSDK_OFFSET(0x20E31520)
#define PBFMAMECNPK_HIHBHJLJIJN_OFFSET UNITYSDK_OFFSET(0x20E317F0)
#define PBFMAMECNPK_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x20E31B40)
#define PBFMAMECNPK_HOIMKOANMCA_OFFSET UNITYSDK_OFFSET(0x20E31670)
#define PBFMAMECNPK_LFPFOPBCLCJ_OFFSET UNITYSDK_OFFSET(0x20E30F30)
#define PBFMAMECNPK_COCHNNOBHIO_OFFSET UNITYSDK_OFFSET(0x20E31840)
#define PBFMAMECNPK_OPMFKHBBGAE_OFFSET UNITYSDK_OFFSET(0x20E314E0)

namespace offsets {
struct PBFMAMECNPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45857u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILEIMNFOACP = 0x10u;
    static constexpr ::std::size_t kField_BABBJILOOAL = 0x18u;
    static constexpr ::std::size_t kField_CNGIBBBEADC = 0x20u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E30E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E30ED0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_CEFPFNBOAPL = 0x20E313E0u;
    static constexpr int kSlot_CEFPFNBOAPL = 4;
    static constexpr ::std::uintptr_t kRva_ABHGCEHONCL = 0x20E31420u;
    static constexpr int kSlot_ABHGCEHONCL = 5;
    static constexpr ::std::uintptr_t kRva_DFCCBNDDGID = 0x20E31460u;
    static constexpr int kSlot_DFCCBNDDGID = 6;
    static constexpr ::std::uintptr_t kRva_PEDMIMIGAMB = 0x20E31520u;
    static constexpr int kSlot_PEDMIMIGAMB = 7;
    static constexpr ::std::uintptr_t kRva_HIHBHJLJIJN = 0x20E317F0u;
    static constexpr int kSlot_HIHBHJLJIJN = 8;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x20E31B40u;
    static constexpr int kSlot_FMPAOKGPMNG = 9;
    static constexpr ::std::uintptr_t kRva_HOIMKOANMCA = 0x20E31670u;
    static constexpr ::std::uintptr_t kRva_LFPFOPBCLCJ = 0x20E30F30u;
    static constexpr ::std::uintptr_t kRva_COCHNNOBHIO = 0x20E31840u;
    static constexpr ::std::uintptr_t kRva_OPMFKHBBGAE = 0x20E314E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBFMAMECNPK_TypeDefinitionIndex = 45857u;
#pragma pack(push, 1)
class PBFMAMECNPK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::BGJAHNBNKIF*>*>* ILEIMNFOACP; // 0x10
    ::Il2CppObject* BABBJILOOAL; // 0x18
    ::System::String* CNGIBBBEADC; // 0x20
    ::Il2CppObject* CFKHNPGEAJA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E30E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E30ED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CEFPFNBOAPL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CEFPFNBOAPL { static constexpr ::std::uintptr_t rva = 0x20E313E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CEFPFNBOAPL"; using Fn = Fn_CEFPFNBOAPL; };
    ::Il2CppObject* CEFPFNBOAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_CEFPFNBOAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_CEFPFNBOAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CEFPFNBOAPL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ABHGCEHONCL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ABHGCEHONCL { static constexpr ::std::uintptr_t rva = 0x20E31420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ABHGCEHONCL"; using Fn = Fn_ABHGCEHONCL; };
    ::Il2CppObject* ABHGCEHONCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_ABHGCEHONCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_ABHGCEHONCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHGCEHONCL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DFCCBNDDGID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFCCBNDDGID { static constexpr ::std::uintptr_t rva = 0x20E31460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DFCCBNDDGID"; using Fn = Fn_DFCCBNDDGID; };
    ::System::Void DFCCBNDDGID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_DFCCBNDDGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_DFCCBNDDGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFCCBNDDGID(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PEDMIMIGAMB = ::System::Void (*)(void*, ::BGJAHNBNKIF*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PEDMIMIGAMB { static constexpr ::std::uintptr_t rva = 0x20E31520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PEDMIMIGAMB"; using Fn = Fn_PEDMIMIGAMB; };
    ::System::Void PEDMIMIGAMB(::BGJAHNBNKIF* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_PEDMIMIGAMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGJAHNBNKIF*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_PEDMIMIGAMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PEDMIMIGAMB(::BGJAHNBNKIF* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HIHBHJLJIJN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIHBHJLJIJN { static constexpr ::std::uintptr_t rva = 0x20E317F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HIHBHJLJIJN"; using Fn = Fn_HIHBHJLJIJN; };
    ::System::Void HIHBHJLJIJN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_HIHBHJLJIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_HIHBHJLJIJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HIHBHJLJIJN(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x20E31B40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_FMPAOKGPMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPAOKGPMNG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HOIMKOANMCA = ::Il2CppList<::BGJAHNBNKIF*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HOIMKOANMCA { static constexpr ::std::uintptr_t rva = 0x20E31670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOIMKOANMCA"; using Fn = Fn_HOIMKOANMCA; };
    ::Il2CppList<::BGJAHNBNKIF*>* HOIMKOANMCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_HOIMKOANMCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BGJAHNBNKIF*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_HOIMKOANMCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFPFOPBCLCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFPFOPBCLCJ { static constexpr ::std::uintptr_t rva = 0x20E30F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFPFOPBCLCJ"; using Fn = Fn_LFPFOPBCLCJ; };
    ::System::Void LFPFOPBCLCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_LFPFOPBCLCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_LFPFOPBCLCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COCHNNOBHIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COCHNNOBHIO { static constexpr ::std::uintptr_t rva = 0x20E31840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCHNNOBHIO"; using Fn = Fn_COCHNNOBHIO; };
    ::System::Void COCHNNOBHIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_COCHNNOBHIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_COCHNNOBHIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPMFKHBBGAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPMFKHBBGAE { static constexpr ::std::uintptr_t rva = 0x20E314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMFKHBBGAE"; using Fn = Fn_OPMFKHBBGAE; };
    ::System::Void OPMFKHBBGAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBFMAMECNPK_OPMFKHBBGAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBFMAMECNPK_OPMFKHBBGAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBFMAMECNPK) == 0x30, "PBFMAMECNPK size mismatch");
static_assert(offsetof(PBFMAMECNPK, ILEIMNFOACP) == 0x10, "PBFMAMECNPK.ILEIMNFOACP offset mismatch");
static_assert(offsetof(PBFMAMECNPK, BABBJILOOAL) == 0x18, "PBFMAMECNPK.BABBJILOOAL offset mismatch");
static_assert(offsetof(PBFMAMECNPK, CNGIBBBEADC) == 0x20, "PBFMAMECNPK.CNGIBBBEADC offset mismatch");
static_assert(offsetof(PBFMAMECNPK, CFKHNPGEAJA) == 0x28, "PBFMAMECNPK.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP

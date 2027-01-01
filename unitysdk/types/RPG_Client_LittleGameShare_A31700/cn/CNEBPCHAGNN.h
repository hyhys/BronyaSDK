#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/cn/CNEBPCHAGNN__RF_RPGDemoBallComponent.h"

#define CNEBPCHAGNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59C5C0)
#define CNEBPCHAGNN_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E59C1D0)
#define CNEBPCHAGNN_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E59C1E0)
#define CNEBPCHAGNN_IHLCKDJPLCF_OFFSET UNITYSDK_OFFSET(0x1E59C220)
#define CNEBPCHAGNN_CKKPKNGLOOG_OFFSET UNITYSDK_OFFSET(0x1E58E460)
#define CNEBPCHAGNN_KOPHIMBLMNK_OFFSET UNITYSDK_OFFSET(0x1E59C230)
#define CNEBPCHAGNN_MFDMIPEEGHG_OFFSET UNITYSDK_OFFSET(0x1E59C240)
#define CNEBPCHAGNN_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E59C290)
#define CNEBPCHAGNN_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E59C3C0)
#define CNEBPCHAGNN_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E59C4C0)
#define CNEBPCHAGNN_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E59C520)
#define CNEBPCHAGNN_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E59C570)

namespace offsets {
struct CNEBPCHAGNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38766u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x10u;
    static constexpr ::std::size_t kField_NGDCPOGLJHH = 0x11u;
    static constexpr ::std::size_t kField_PHPKIPNNKLI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59C5C0u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E59C1D0u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E59C1E0u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_IHLCKDJPLCF = 0x1E59C220u;
    static constexpr ::std::uintptr_t kRva_CKKPKNGLOOG = 0x1E58E460u;
    static constexpr ::std::uintptr_t kRva_KOPHIMBLMNK = 0x1E59C230u;
    static constexpr ::std::uintptr_t kRva_MFDMIPEEGHG = 0x1E59C240u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E59C290u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E59C3C0u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E59C4C0u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E59C520u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E59C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNEBPCHAGNN_TypeDefinitionIndex = 38766u;
#pragma pack(push, 1)
class CNEBPCHAGNN : public ::Il2CppObject {
public:
    using RF_RPGDemoBallComponent = ::CNEBPCHAGNN__RF_RPGDemoBallComponent;
    ::CNEBPCHAGNN__RF_RPGDemoBallComponent HFKLFHBEDEM; // 0x10
    ::System::Boolean NGDCPOGLJHH; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Single PHPKIPNNKLI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E59C1D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E59C1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IHLCKDJPLCF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IHLCKDJPLCF { static constexpr ::std::uintptr_t rva = 0x1E59C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLCKDJPLCF"; using Fn = Fn_IHLCKDJPLCF; };
    ::System::Single IHLCKDJPLCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_IHLCKDJPLCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_IHLCKDJPLCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKKPKNGLOOG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CKKPKNGLOOG { static constexpr ::std::uintptr_t rva = 0x1E58E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKPKNGLOOG"; using Fn = Fn_CKKPKNGLOOG; };
    ::System::Void CKKPKNGLOOG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_CKKPKNGLOOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_CKKPKNGLOOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOPHIMBLMNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOPHIMBLMNK { static constexpr ::std::uintptr_t rva = 0x1E59C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPHIMBLMNK"; using Fn = Fn_KOPHIMBLMNK; };
    ::System::Boolean KOPHIMBLMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_KOPHIMBLMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_KOPHIMBLMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFDMIPEEGHG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MFDMIPEEGHG { static constexpr ::std::uintptr_t rva = 0x1E59C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDMIPEEGHG"; using Fn = Fn_MFDMIPEEGHG; };
    ::System::Void MFDMIPEEGHG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_MFDMIPEEGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_MFDMIPEEGHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E59C290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E59C3C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E59C4C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::CNEBPCHAGNN__RF_RPGDemoBallComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E59C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::CNEBPCHAGNN__RF_RPGDemoBallComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CNEBPCHAGNN__RF_RPGDemoBallComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E59C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNEBPCHAGNN_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNEBPCHAGNN_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNEBPCHAGNN) == 0x18, "CNEBPCHAGNN size mismatch");
static_assert(offsetof(CNEBPCHAGNN, HFKLFHBEDEM) == 0x10, "CNEBPCHAGNN.HFKLFHBEDEM offset mismatch");
static_assert(offsetof(CNEBPCHAGNN, NGDCPOGLJHH) == 0x11, "CNEBPCHAGNN.NGDCPOGLJHH offset mismatch");
static_assert(offsetof(CNEBPCHAGNN, PHPKIPNNKLI) == 0x14, "CNEBPCHAGNN.PHPKIPNNKLI offset mismatch");
UNITYSDK_DIAG_POP

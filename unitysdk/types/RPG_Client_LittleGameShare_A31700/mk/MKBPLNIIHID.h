#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/mk/MKBPLNIIHID__RF_BlockComponent.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/te/TeamTowersBrickSpecialViewType.h"

#define MKBPLNIIHID_CTOR_OFFSET UNITYSDK_OFFSET(0x1E712AD0)
#define MKBPLNIIHID_AJCPJODNBNI_OFFSET UNITYSDK_OFFSET(0x1E7124C0)
#define MKBPLNIIHID_OBKHDPBJBND_OFFSET UNITYSDK_OFFSET(0x1E712590)
#define MKBPLNIIHID_PNJODACLLPH_OFFSET UNITYSDK_OFFSET(0x1E712610)
#define MKBPLNIIHID_NOJIPMKAGON_OFFSET UNITYSDK_OFFSET(0x1E712620)
#define MKBPLNIIHID_PGFBKNALCKD_OFFSET UNITYSDK_OFFSET(0x1E712660)
#define MKBPLNIIHID_FABOELMOGDA_OFFSET UNITYSDK_OFFSET(0x1E712670)
#define MKBPLNIIHID_FPFPEECFGFC_OFFSET UNITYSDK_OFFSET(0x1E7126C0)
#define MKBPLNIIHID_ABJHKAKEGFD_OFFSET UNITYSDK_OFFSET(0x1E712540)
#define MKBPLNIIHID_LBIHOLKGMIB_OFFSET UNITYSDK_OFFSET(0x1E7126D0)
#define MKBPLNIIHID_NJKHGPCDAMI_OFFSET UNITYSDK_OFFSET(0x1E712860)
#define MKBPLNIIHID_NALIIADEEMO_OFFSET UNITYSDK_OFFSET(0x1E7129D0)
#define MKBPLNIIHID_FCHMADJPDOM_OFFSET UNITYSDK_OFFSET(0x1E712A30)
#define MKBPLNIIHID_NBLPPFGNHHO_OFFSET UNITYSDK_OFFSET(0x1E712A80)

namespace offsets {
struct MKBPLNIIHID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38657u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDFOHMFNOOL = 0x10u;
    static constexpr ::std::size_t kField_GKJIIKPDINH = 0x14u;
    static constexpr ::std::size_t kField_HFKLFHBEDEM = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E712AD0u;
    static constexpr ::std::uintptr_t kRva_AJCPJODNBNI = 0x1E7124C0u;
    static constexpr ::std::uintptr_t kRva_OBKHDPBJBND = 0x1E712590u;
    static constexpr ::std::uintptr_t kRva_PNJODACLLPH = 0x1E712610u;
    static constexpr int kSlot_PNJODACLLPH = 4;
    static constexpr ::std::uintptr_t kRva_NOJIPMKAGON = 0x1E712620u;
    static constexpr int kSlot_NOJIPMKAGON = 5;
    static constexpr ::std::uintptr_t kRva_PGFBKNALCKD = 0x1E712660u;
    static constexpr ::std::uintptr_t kRva_FABOELMOGDA = 0x1E712670u;
    static constexpr ::std::uintptr_t kRva_FPFPEECFGFC = 0x1E7126C0u;
    static constexpr ::std::uintptr_t kRva_ABJHKAKEGFD = 0x1E712540u;
    static constexpr ::std::uintptr_t kRva_LBIHOLKGMIB = 0x1E7126D0u;
    static constexpr int kSlot_LBIHOLKGMIB = 6;
    static constexpr ::std::uintptr_t kRva_NJKHGPCDAMI = 0x1E712860u;
    static constexpr int kSlot_NJKHGPCDAMI = 7;
    static constexpr ::std::uintptr_t kRva_NALIIADEEMO = 0x1E7129D0u;
    static constexpr int kSlot_NALIIADEEMO = 8;
    static constexpr ::std::uintptr_t kRva_FCHMADJPDOM = 0x1E712A30u;
    static constexpr ::std::uintptr_t kRva_NBLPPFGNHHO = 0x1E712A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKBPLNIIHID_TypeDefinitionIndex = 38657u;
#pragma pack(push, 1)
class MKBPLNIIHID : public ::Il2CppObject {
public:
    using RF_BlockComponent = ::MKBPLNIIHID__RF_BlockComponent;
    ::System::UInt32 GDFOHMFNOOL; // 0x10
    ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType GKJIIKPDINH; // 0x14
    ::MKBPLNIIHID__RF_BlockComponent HFKLFHBEDEM; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E712AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AJCPJODNBNI = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType, const ::MethodInfo*);
    struct Hook_AJCPJODNBNI { static constexpr ::std::uintptr_t rva = 0x1E7124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJCPJODNBNI"; using Fn = Fn_AJCPJODNBNI; };
    ::System::Void AJCPJODNBNI(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_AJCPJODNBNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_AJCPJODNBNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBKHDPBJBND = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType, const ::MethodInfo*);
    struct Hook_OBKHDPBJBND { static constexpr ::std::uintptr_t rva = 0x1E712590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBKHDPBJBND"; using Fn = Fn_OBKHDPBJBND; };
    ::System::Void OBKHDPBJBND(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_OBKHDPBJBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_OBKHDPBJBND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNJODACLLPH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNJODACLLPH { static constexpr ::std::uintptr_t rva = 0x1E712610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJODACLLPH"; using Fn = Fn_PNJODACLLPH; };
    ::System::Boolean PNJODACLLPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_PNJODACLLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_PNJODACLLPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PNJODACLLPH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NOJIPMKAGON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOJIPMKAGON { static constexpr ::std::uintptr_t rva = 0x1E712620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NOJIPMKAGON"; using Fn = Fn_NOJIPMKAGON; };
    ::System::Void NOJIPMKAGON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_NOJIPMKAGON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_NOJIPMKAGON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NOJIPMKAGON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PGFBKNALCKD = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGFBKNALCKD { static constexpr ::std::uintptr_t rva = 0x1E712660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFBKNALCKD"; using Fn = Fn_PGFBKNALCKD; };
    ::System::UInt32 PGFBKNALCKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_PGFBKNALCKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_PGFBKNALCKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FABOELMOGDA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FABOELMOGDA { static constexpr ::std::uintptr_t rva = 0x1E712670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FABOELMOGDA"; using Fn = Fn_FABOELMOGDA; };
    ::System::Void FABOELMOGDA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_FABOELMOGDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_FABOELMOGDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPFPEECFGFC = ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType (*)(void*, const ::MethodInfo*);
    struct Hook_FPFPEECFGFC { static constexpr ::std::uintptr_t rva = 0x1E7126C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPFPEECFGFC"; using Fn = Fn_FPFPEECFGFC; };
    ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType FPFPEECFGFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_FPFPEECFGFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_FPFPEECFGFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABJHKAKEGFD = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType, const ::MethodInfo*);
    struct Hook_ABJHKAKEGFD { static constexpr ::std::uintptr_t rva = 0x1E712540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABJHKAKEGFD"; using Fn = Fn_ABJHKAKEGFD; };
    ::System::Void ABJHKAKEGFD(::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_ABJHKAKEGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::TeamTowersCore::TeamTowersBrickSpecialViewType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_ABJHKAKEGFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBIHOLKGMIB = ::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*);
    struct Hook_LBIHOLKGMIB { static constexpr ::std::uintptr_t rva = 0x1E7126D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LBIHOLKGMIB"; using Fn = Fn_LBIHOLKGMIB; };
    ::System::Void LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_LBIHOLKGMIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEDGBKOJEFD*, ::RPG::Client::LittleGameShare::ReplicationFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_LBIHOLKGMIB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LBIHOLKGMIB(::AEDGBKOJEFD* a1, ::RPG::Client::LittleGameShare::ReplicationFlag a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_NJKHGPCDAMI = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NJKHGPCDAMI { static constexpr ::std::uintptr_t rva = 0x1E712860u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NJKHGPCDAMI"; using Fn = Fn_NJKHGPCDAMI; };
    ::System::Void NJKHGPCDAMI(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_NJKHGPCDAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_NJKHGPCDAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NJKHGPCDAMI(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_NALIIADEEMO = ::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*);
    struct Hook_NALIIADEEMO { static constexpr ::std::uintptr_t rva = 0x1E7129D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NALIIADEEMO"; using Fn = Fn_NALIIADEEMO; };
    ::System::Void NALIIADEEMO(::LNHACPACCKH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_NALIIADEEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LNHACPACCKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_NALIIADEEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NALIIADEEMO(::LNHACPACCKH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCHMADJPDOM = ::System::Boolean (*)(void*, ::MKBPLNIIHID__RF_BlockComponent, const ::MethodInfo*);
    struct Hook_FCHMADJPDOM { static constexpr ::std::uintptr_t rva = 0x1E712A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCHMADJPDOM"; using Fn = Fn_FCHMADJPDOM; };
    ::System::Boolean FCHMADJPDOM(::MKBPLNIIHID__RF_BlockComponent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_FCHMADJPDOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MKBPLNIIHID__RF_BlockComponent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_FCHMADJPDOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBLPPFGNHHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBLPPFGNHHO { static constexpr ::std::uintptr_t rva = 0x1E712A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLPPFGNHHO"; using Fn = Fn_NBLPPFGNHHO; };
    ::System::Boolean NBLPPFGNHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKBPLNIIHID_NBLPPFGNHHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKBPLNIIHID_NBLPPFGNHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKBPLNIIHID) == 0x18, "MKBPLNIIHID size mismatch");
static_assert(offsetof(MKBPLNIIHID, GDFOHMFNOOL) == 0x10, "MKBPLNIIHID.GDFOHMFNOOL offset mismatch");
static_assert(offsetof(MKBPLNIIHID, GKJIIKPDINH) == 0x14, "MKBPLNIIHID.GKJIIKPDINH offset mismatch");
static_assert(offsetof(MKBPLNIIHID, HFKLFHBEDEM) == 0x15, "MKBPLNIIHID.HFKLFHBEDEM offset mismatch");
UNITYSDK_DIAG_POP

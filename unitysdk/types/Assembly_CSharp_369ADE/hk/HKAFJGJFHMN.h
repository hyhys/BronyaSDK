#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FICJADOJGMF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunPlayPuzzleBoard__RoadTimeline.h"

#define HKAFJGJFHMN_CTOR_OFFSET UNITYSDK_OFFSET(0x17808230)
#define HKAFJGJFHMN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178081E0)
#define HKAFJGJFHMN_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x17808250)
#define HKAFJGJFHMN_GAKBKHAEEAK_OFFSET UNITYSDK_OFFSET(0x178082F0)
#define HKAFJGJFHMN_GNBBPHHPAGC_OFFSET UNITYSDK_OFFSET(0x17808330)
#define HKAFJGJFHMN_DMLHIBKOKJD_OFFSET UNITYSDK_OFFSET(0x17808E30)
#define HKAFJGJFHMN_ECJLHHEEJAP_OFFSET UNITYSDK_OFFSET(0x17808D20)
#define HKAFJGJFHMN_EANLMIKHCKG_OFFSET UNITYSDK_OFFSET(0x17808ED0)
#define HKAFJGJFHMN_MEOLLONEOGC_OFFSET UNITYSDK_OFFSET(0x17808F30)
#define HKAFJGJFHMN_GCCAABJLGIG_OFFSET UNITYSDK_OFFSET(0x17808FE0)
#define HKAFJGJFHMN_JHBMHCNLAME_OFFSET UNITYSDK_OFFSET(0x17809040)

namespace offsets {
struct HKAFJGJFHMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71893u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGCGDPGIAIP = 0x80u;
    static constexpr ::std::size_t kField_FICPIGCICAO = 0x88u;
    static constexpr ::std::size_t kField_FCEAICADJEN = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17808230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178081E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x17808250u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_GAKBKHAEEAK = 0x178082F0u;
    static constexpr int kSlot_GAKBKHAEEAK = 7;
    static constexpr ::std::uintptr_t kRva_GNBBPHHPAGC = 0x17808330u;
    static constexpr int kSlot_GNBBPHHPAGC = 6;
    static constexpr ::std::uintptr_t kRva_DMLHIBKOKJD = 0x17808E30u;
    static constexpr int kSlot_DMLHIBKOKJD = 12;
    static constexpr ::std::uintptr_t kRva_ECJLHHEEJAP = 0x17808D20u;
    static constexpr ::std::uintptr_t kRva_EANLMIKHCKG = 0x17808ED0u;
    static constexpr int kSlot_EANLMIKHCKG = 13;
    static constexpr ::std::uintptr_t kRva_MEOLLONEOGC = 0x17808F30u;
    static constexpr int kSlot_MEOLLONEOGC = 14;
    static constexpr ::std::uintptr_t kRva_GCCAABJLGIG = 0x17808FE0u;
    static constexpr int kSlot_GCCAABJLGIG = 15;
    static constexpr ::std::uintptr_t kRva_JHBMHCNLAME = 0x17809040u;
    static constexpr int kSlot_JHBMHCNLAME = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKAFJGJFHMN_TypeDefinitionIndex = 71893u;
#pragma pack(push, 1)
class HKAFJGJFHMN : public ::FICJADOJGMF {
public:
    ::RPG::Client::WolfBroGunPlayEndLess* MGCGDPGIAIP; // 0x80
    ::FICJADOJGMF__BCCAJCAPLAJ* FICPIGCICAO; // 0x88
    ::System::Boolean FCEAICADJEN; // 0x90
    ::std::uint8_t _tail_pad_0x91[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, ::RPG::Client::WolfBroGunPlayEndLess*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17808230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::WolfBroGunPlayPuzzleBoard* a1, ::RPG::Client::WolfBroGunPlayEndLess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::WolfBroGunPlayPuzzleBoard*, ::RPG::Client::WolfBroGunPlayEndLess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178081E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x17808250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GAKBKHAEEAK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GAKBKHAEEAK { static constexpr ::std::uintptr_t rva = 0x178082F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAKBKHAEEAK"; using Fn = Fn_GAKBKHAEEAK; };
    ::System::Boolean GAKBKHAEEAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_GAKBKHAEEAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_GAKBKHAEEAK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GAKBKHAEEAK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GNBBPHHPAGC = ::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GNBBPHHPAGC { static constexpr ::std::uintptr_t rva = 0x17808330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GNBBPHHPAGC"; using Fn = Fn_GNBBPHHPAGC; };
    ::System::Boolean GNBBPHHPAGC(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_GNBBPHHPAGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_GNBBPHHPAGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNBBPHHPAGC(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_DMLHIBKOKJD = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DMLHIBKOKJD { static constexpr ::std::uintptr_t rva = 0x17808E30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DMLHIBKOKJD"; using Fn = Fn_DMLHIBKOKJD; };
    ::System::Single DMLHIBKOKJD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_DMLHIBKOKJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_DMLHIBKOKJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_DMLHIBKOKJD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ECJLHHEEJAP = ::RPG::Client::WolfBroGunPlayPuzzleBoard__RoadTimeline (*)(void*, const ::MethodInfo*);
    struct Hook_ECJLHHEEJAP { static constexpr ::std::uintptr_t rva = 0x17808D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECJLHHEEJAP"; using Fn = Fn_ECJLHHEEJAP; };
    ::RPG::Client::WolfBroGunPlayPuzzleBoard__RoadTimeline ECJLHHEEJAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_ECJLHHEEJAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::WolfBroGunPlayPuzzleBoard__RoadTimeline (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_ECJLHHEEJAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EANLMIKHCKG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EANLMIKHCKG { static constexpr ::std::uintptr_t rva = 0x17808ED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EANLMIKHCKG"; using Fn = Fn_EANLMIKHCKG; };
    ::System::Single EANLMIKHCKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_EANLMIKHCKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_EANLMIKHCKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_EANLMIKHCKG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MEOLLONEOGC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MEOLLONEOGC { static constexpr ::std::uintptr_t rva = 0x17808F30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "MEOLLONEOGC"; using Fn = Fn_MEOLLONEOGC; };
    ::System::Single MEOLLONEOGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_MEOLLONEOGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_MEOLLONEOGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MEOLLONEOGC() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GCCAABJLGIG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCCAABJLGIG { static constexpr ::std::uintptr_t rva = 0x17808FE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GCCAABJLGIG"; using Fn = Fn_GCCAABJLGIG; };
    ::System::Boolean GCCAABJLGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_GCCAABJLGIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_GCCAABJLGIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GCCAABJLGIG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_JHBMHCNLAME = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JHBMHCNLAME { static constexpr ::std::uintptr_t rva = 0x17809040u; static constexpr int slot = 16; static constexpr ::std::string_view name = "JHBMHCNLAME"; using Fn = Fn_JHBMHCNLAME; };
    ::System::Single JHBMHCNLAME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAFJGJFHMN_JHBMHCNLAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAFJGJFHMN_JHBMHCNLAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_JHBMHCNLAME() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKAFJGJFHMN) == 0x98, "HKAFJGJFHMN size mismatch");
static_assert(offsetof(HKAFJGJFHMN, MGCGDPGIAIP) == 0x80, "HKAFJGJFHMN.MGCGDPGIAIP offset mismatch");
static_assert(offsetof(HKAFJGJFHMN, FICPIGCICAO) == 0x88, "HKAFJGJFHMN.FICPIGCICAO offset mismatch");
static_assert(offsetof(HKAFJGJFHMN, FCEAICADJEN) == 0x90, "HKAFJGJFHMN.FCEAICADJEN offset mismatch");
UNITYSDK_DIAG_POP

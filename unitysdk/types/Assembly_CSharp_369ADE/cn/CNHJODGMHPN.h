#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCIAMPIIHPF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cn/CNHJODGMHPN__CustomDataChannel.h"

#define CNHJODGMHPN_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF7080)
#define CNHJODGMHPN_CONFIAMBBBC_OFFSET UNITYSDK_OFFSET(0xEFF5950)

namespace offsets {
struct CNHJODGMHPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73823u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKJPLHINJMH = 0x30u;
    static constexpr ::std::size_t kField_EINFJLDMHOA = 0x38u;
    static constexpr ::std::size_t kField_GINMNCLNFCF = 0x40u;
    static constexpr ::std::size_t kField_GLOIAGHEBML = 0x48u;
    static constexpr ::std::size_t kField_IHGCIPOANNK = 0x50u;
    static constexpr ::std::size_t kField_FLAKJKCOBPN = 0x54u;
    static constexpr ::std::size_t kField_FDODPACHCFE = 0x58u;
    static constexpr ::std::size_t kField_OMKIKAECLDF = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF7080u;
    static constexpr ::std::uintptr_t kRva_CONFIAMBBBC = 0xEFF5950u;
    static constexpr int kSlot_CONFIAMBBBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNHJODGMHPN_TypeDefinitionIndex = 73823u;
#pragma pack(push, 1)
class CNHJODGMHPN : public ::BCIAMPIIHPF {
public:
    using CustomDataChannel = ::CNHJODGMHPN__CustomDataChannel;
    ::Il2CppList<::RPG::Client::TAUtils::SimpleTransform>* IKJPLHINJMH; // 0x30
    ::System::String* EINFJLDMHOA; // 0x38
    ::Il2CppList<::UnityEngine::Matrix4x4>* GINMNCLNFCF; // 0x40
    ::Il2CppList<::System::Single>* GLOIAGHEBML; // 0x48
    ::CNHJODGMHPN__CustomDataChannel IHGCIPOANNK; // 0x50
    ::System::Single FLAKJKCOBPN; // 0x54
    ::System::Single FDODPACHCFE; // 0x58
    ::System::Single OMKIKAECLDF; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHJODGMHPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHJODGMHPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CONFIAMBBBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CONFIAMBBBC { static constexpr ::std::uintptr_t rva = 0xEFF5950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CONFIAMBBBC"; using Fn = Fn_CONFIAMBBBC; };
    ::System::Void CONFIAMBBBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNHJODGMHPN_CONFIAMBBBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNHJODGMHPN_CONFIAMBBBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CONFIAMBBBC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNHJODGMHPN) == 0x60, "CNHJODGMHPN size mismatch");
static_assert(offsetof(CNHJODGMHPN, IKJPLHINJMH) == 0x30, "CNHJODGMHPN.IKJPLHINJMH offset mismatch");
static_assert(offsetof(CNHJODGMHPN, EINFJLDMHOA) == 0x38, "CNHJODGMHPN.EINFJLDMHOA offset mismatch");
static_assert(offsetof(CNHJODGMHPN, GINMNCLNFCF) == 0x40, "CNHJODGMHPN.GINMNCLNFCF offset mismatch");
static_assert(offsetof(CNHJODGMHPN, GLOIAGHEBML) == 0x48, "CNHJODGMHPN.GLOIAGHEBML offset mismatch");
static_assert(offsetof(CNHJODGMHPN, IHGCIPOANNK) == 0x50, "CNHJODGMHPN.IHGCIPOANNK offset mismatch");
static_assert(offsetof(CNHJODGMHPN, FLAKJKCOBPN) == 0x54, "CNHJODGMHPN.FLAKJKCOBPN offset mismatch");
static_assert(offsetof(CNHJODGMHPN, FDODPACHCFE) == 0x58, "CNHJODGMHPN.FDODPACHCFE offset mismatch");
static_assert(offsetof(CNHJODGMHPN, OMKIKAECLDF) == 0x5C, "CNHJODGMHPN.OMKIKAECLDF offset mismatch");
UNITYSDK_DIAG_POP

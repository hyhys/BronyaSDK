#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define BFPJJDPNKPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC20A4B0)
#define BFPJJDPNKPN_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xC20A4D0)

namespace offsets {
struct BFPJJDPNKPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81992u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPJHIOKBJEI = 0x10u;
    static constexpr ::std::size_t kField_GLHBNGAJAMK = 0x18u;
    static constexpr ::std::size_t kField_ECDGGFANCFL = 0x20u;
    static constexpr ::std::size_t kField_ADMNLDMFGKK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC20A4B0u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xC20A4D0u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFPJJDPNKPN_TypeDefinitionIndex = 81992u;
#pragma pack(push, 1)
class BFPJJDPNKPN : public ::HBLDGJCDJPF {
public:
    ::Il2CppList<::System::Int32>* KPJHIOKBJEI; // 0x10
    ::Il2CppList<::System::UInt32>* GLHBNGAJAMK; // 0x18
    ::System::UInt32 ECDGGFANCFL; // 0x20
    ::System::Boolean ADMNLDMFGKK; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC20A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, ::Il2CppList<::System::Int32>* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPJJDPNKPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::Il2CppList<::System::Int32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPJJDPNKPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xC20A4D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFPJJDPNKPN_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFPJJDPNKPN_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFPJJDPNKPN) == 0x28, "BFPJJDPNKPN size mismatch");
static_assert(offsetof(BFPJJDPNKPN, KPJHIOKBJEI) == 0x10, "BFPJJDPNKPN.KPJHIOKBJEI offset mismatch");
static_assert(offsetof(BFPJJDPNKPN, GLHBNGAJAMK) == 0x18, "BFPJJDPNKPN.GLHBNGAJAMK offset mismatch");
static_assert(offsetof(BFPJJDPNKPN, ECDGGFANCFL) == 0x20, "BFPJJDPNKPN.ECDGGFANCFL offset mismatch");
static_assert(offsetof(BFPJJDPNKPN, ADMNLDMFGKK) == 0x24, "BFPJJDPNKPN.ADMNLDMFGKK offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pa/PassTagID.h"

#define APCCFELCPKH_POMNMLEBJJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1767A700)
#define APCCFELCPKH_POMNMLEBJJB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1767ABC0)
#define APCCFELCPKH_POMNMLEBJJB_DDCBDPBGNCB_OFFSET UNITYSDK_OFFSET(0x1767AF90)
#define APCCFELCPKH_POMNMLEBJJB_NJAJMEMGLGH_OFFSET UNITYSDK_OFFSET(0x1767B2A0)

namespace offsets {
struct APCCFELCPKH__POMNMLEBJJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62678u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPANBKDPFFK = 0x10u;
    static constexpr ::std::size_t kField_NMJHGJGNJEH = 0x18u;
    static constexpr ::std::size_t kField_BGFPGNDIOII = 0x28u;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x30u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x38u;
    static constexpr ::std::size_t kField_POOGHHFHIAN = 0x40u;
    static constexpr ::std::size_t kField_MIPCILCJBMP = 0x48u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x50u;
    static constexpr ::std::size_t kField_ALDHKBIELOG = 0x54u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1767A700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1767ABC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DDCBDPBGNCB = 0x1767AF90u;
    static constexpr ::std::uintptr_t kRva_NJAJMEMGLGH = 0x1767B2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCFELCPKH__POMNMLEBJJB_TypeDefinitionIndex = 62678u;
#pragma pack(push, 1)
class APCCFELCPKH__POMNMLEBJJB : public ::Il2CppObject {
public:
    ::RPG::Client::Stage* PPANBKDPFFK; // 0x10
    ::UnityEngine::PassTagID NMJHGJGNJEH; // 0x18
    ::RPG::Client::OpenWorld::StreamingItemData* BGFPGNDIOII; // 0x28
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x30
    ::System::String* BDACPPLKLGL; // 0x38
    ::APCCFELCPKH__MCMCHLJCKDF* POOGHHFHIAN; // 0x40
    ::APCCFELCPKH__KPCHOGECJIC* MIPCILCJBMP; // 0x48
    ::System::UInt32 FMLGGKAFMKC; // 0x50
    ::System::Boolean ALDHKBIELOG; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::UInt32 CMNOEFFFNPE; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::APCCFELCPKH__KPCHOGECJIC*, ::System::String*, ::RPG::Client::Stage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1767A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::APCCFELCPKH__KPCHOGECJIC* a3, ::System::String* a4, ::RPG::Client::Stage* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_POMNMLEBJJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::APCCFELCPKH__KPCHOGECJIC*, ::System::String*, ::RPG::Client::Stage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_POMNMLEBJJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1767ABC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_POMNMLEBJJB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_POMNMLEBJJB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DDCBDPBGNCB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_DDCBDPBGNCB { static constexpr ::std::uintptr_t rva = 0x1767AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCBDPBGNCB"; using Fn = Fn_DDCBDPBGNCB; };
    ::System::Void DDCBDPBGNCB(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_POMNMLEBJJB_DDCBDPBGNCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_POMNMLEBJJB_DDCBDPBGNCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJAJMEMGLGH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_NJAJMEMGLGH { static constexpr ::std::uintptr_t rva = 0x1767B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAJMEMGLGH"; using Fn = Fn_NJAJMEMGLGH; };
    ::System::Void NJAJMEMGLGH(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APCCFELCPKH_POMNMLEBJJB_NJAJMEMGLGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APCCFELCPKH_POMNMLEBJJB_NJAJMEMGLGH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCFELCPKH__POMNMLEBJJB) == 0x60, "APCCFELCPKH__POMNMLEBJJB size mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, PPANBKDPFFK) == 0x10, "APCCFELCPKH__POMNMLEBJJB.PPANBKDPFFK offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, NMJHGJGNJEH) == 0x18, "APCCFELCPKH__POMNMLEBJJB.NMJHGJGNJEH offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, BGFPGNDIOII) == 0x28, "APCCFELCPKH__POMNMLEBJJB.BGFPGNDIOII offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, IMOHCDHKBAJ) == 0x30, "APCCFELCPKH__POMNMLEBJJB.IMOHCDHKBAJ offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, BDACPPLKLGL) == 0x38, "APCCFELCPKH__POMNMLEBJJB.BDACPPLKLGL offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, POOGHHFHIAN) == 0x40, "APCCFELCPKH__POMNMLEBJJB.POOGHHFHIAN offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, MIPCILCJBMP) == 0x48, "APCCFELCPKH__POMNMLEBJJB.MIPCILCJBMP offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, FMLGGKAFMKC) == 0x50, "APCCFELCPKH__POMNMLEBJJB.FMLGGKAFMKC offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, ALDHKBIELOG) == 0x54, "APCCFELCPKH__POMNMLEBJJB.ALDHKBIELOG offset mismatch");
static_assert(offsetof(APCCFELCPKH__POMNMLEBJJB, CMNOEFFFNPE) == 0x58, "APCCFELCPKH__POMNMLEBJJB.CMNOEFFFNPE offset mismatch");
UNITYSDK_DIAG_POP

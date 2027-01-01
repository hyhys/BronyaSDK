#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBHPNKKKAAL.h"

#define DDBIKAEOHKB_CTOR_OFFSET UNITYSDK_OFFSET(0xF87EDB0)
#define DDBIKAEOHKB_CCTOR_OFFSET UNITYSDK_OFFSET(0xF87EFA0)
#define DDBIKAEOHKB_CDHEIDBGFLK_OFFSET UNITYSDK_OFFSET(0xF87D7F0)
#define DDBIKAEOHKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF87E620)
#define DDBIKAEOHKB_LJILNJJJPHI_OFFSET UNITYSDK_OFFSET(0xF87D860)
#define DDBIKAEOHKB_BKEOHOJINBP_OFFSET UNITYSDK_OFFSET(0xF87DAE0)
#define DDBIKAEOHKB_OFELLAFMLAH_OFFSET UNITYSDK_OFFSET(0xF87E490)
#define DDBIKAEOHKB_HNLCPNDIEJF_OFFSET UNITYSDK_OFFSET(0xF87E7C0)
#define DDBIKAEOHKB_ABFDIFLKGDF_OFFSET UNITYSDK_OFFSET(0xF87E9E0)
#define DDBIKAEOHKB_DHGCADHCDLK_OFFSET UNITYSDK_OFFSET(0xF87EA90)
#define DDBIKAEOHKB_AGGMLPPKKJD_OFFSET UNITYSDK_OFFSET(0xF87EB70)

namespace offsets {
struct DDBIKAEOHKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58321u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMJECEAIGLB = 0x10u;
    static constexpr ::std::size_t kField_NEEFLIFLMPG = 0x18u;
    static constexpr ::std::size_t kField_JDFODDEKBHO = 0x20u;
    static constexpr ::std::size_t kField_LCOCCIKDGFH = 0x28u;
    static constexpr ::std::size_t kField_HMLBBCPEGAH = 0x30u;
    static constexpr ::std::uint32_t kStatic_EEPHDFEPKLH = 0x25240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF87EDB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF87EFA0u;
    static constexpr ::std::uintptr_t kRva_CDHEIDBGFLK = 0xF87D7F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF87E620u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LJILNJJJPHI = 0xF87D860u;
    static constexpr ::std::uintptr_t kRva_BKEOHOJINBP = 0xF87DAE0u;
    static constexpr ::std::uintptr_t kRva_OFELLAFMLAH = 0xF87E490u;
    static constexpr ::std::uintptr_t kRva_HNLCPNDIEJF = 0xF87E7C0u;
    static constexpr ::std::uintptr_t kRva_ABFDIFLKGDF = 0xF87E9E0u;
    static constexpr ::std::uintptr_t kRva_DHGCADHCDLK = 0xF87EA90u;
    static constexpr ::std::uintptr_t kRva_AGGMLPPKKJD = 0xF87EB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDBIKAEOHKB_TypeDefinitionIndex = 58321u;
#pragma pack(push, 1)
class DDBIKAEOHKB : public ::Il2CppObject {
public:
    using DJODOMFICIJ = ::DDBIKAEOHKB__DJODOMFICIJ;
    using u_u_c = ::DDBIKAEOHKB__u_u_c;
    ::Il2CppDictionary<::RPG::GameCore::FateRinKeywordEventType, ::System::Type*>* KMJECEAIGLB; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::FateRinKeywordEventType, ::MKPPJMBJLMO*>* NEEFLIFLMPG; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::FateRinKeywordEventType, ::GHEBHGIJDMC*>* JDFODDEKBHO; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::GHEBHGIJDMC*>* LCOCCIKDGFH; // 0x28
    ::System::Boolean HMLBBCPEGAH; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::DDBIKAEOHKB__DJODOMFICIJ>** StaticGet_EEPHDFEPKLH() noexcept {
        return reinterpret_cast<::Il2CppArray<::DDBIKAEOHKB__DJODOMFICIJ>**>(::Il2CppClass::GetStaticFieldFromIndex(DDBIKAEOHKB_TypeDefinitionIndex, 0x25240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF87EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF87EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CDHEIDBGFLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDHEIDBGFLK { static constexpr ::std::uintptr_t rva = 0xF87D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDHEIDBGFLK"; using Fn = Fn_CDHEIDBGFLK; };
    ::System::Void CDHEIDBGFLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_CDHEIDBGFLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_CDHEIDBGFLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF87E620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJILNJJJPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJILNJJJPHI { static constexpr ::std::uintptr_t rva = 0xF87D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJILNJJJPHI"; using Fn = Fn_LJILNJJJPHI; };
    ::System::Void LJILNJJJPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_LJILNJJJPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_LJILNJJJPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKEOHOJINBP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKEOHOJINBP { static constexpr ::std::uintptr_t rva = 0xF87DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKEOHOJINBP"; using Fn = Fn_BKEOHOJINBP; };
    ::System::Void BKEOHOJINBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_BKEOHOJINBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_BKEOHOJINBP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFELLAFMLAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFELLAFMLAH { static constexpr ::std::uintptr_t rva = 0xF87E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFELLAFMLAH"; using Fn = Fn_OFELLAFMLAH; };
    ::System::Void OFELLAFMLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_OFELLAFMLAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_OFELLAFMLAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNLCPNDIEJF = ::RPG::GameCore::FateRinKeywordEventType (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HNLCPNDIEJF { static constexpr ::std::uintptr_t rva = 0xF87E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNLCPNDIEJF"; using Fn = Fn_HNLCPNDIEJF; };
    ::RPG::GameCore::FateRinKeywordEventType HNLCPNDIEJF(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_HNLCPNDIEJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinKeywordEventType (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_HNLCPNDIEJF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABFDIFLKGDF = ::GHEBHGIJDMC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABFDIFLKGDF { static constexpr ::std::uintptr_t rva = 0xF87E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFDIFLKGDF"; using Fn = Fn_ABFDIFLKGDF; };
    ::GHEBHGIJDMC* ABFDIFLKGDF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_ABFDIFLKGDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHEBHGIJDMC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_ABFDIFLKGDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHGCADHCDLK = ::GHEBHGIJDMC* (*)(void*, ::RPG::GameCore::FateRinKeywordEventType, const ::MethodInfo*);
    struct Hook_DHGCADHCDLK { static constexpr ::std::uintptr_t rva = 0xF87EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHGCADHCDLK"; using Fn = Fn_DHGCADHCDLK; };
    ::GHEBHGIJDMC* DHGCADHCDLK(::RPG::GameCore::FateRinKeywordEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_DHGCADHCDLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHEBHGIJDMC* (*)(void*, ::RPG::GameCore::FateRinKeywordEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_DHGCADHCDLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGGMLPPKKJD = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::RPG::GameCore::FateRinKeywordEventType, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_AGGMLPPKKJD { static constexpr ::std::uintptr_t rva = 0xF87EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGGMLPPKKJD"; using Fn = Fn_AGGMLPPKKJD; };
    ::System::Boolean AGGMLPPKKJD(::GHEBHGIJDMC* a1, ::RPG::GameCore::FateRinKeywordEventType a2, ::KBHPNKKKAAL a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_AGGMLPPKKJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::RPG::GameCore::FateRinKeywordEventType, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_AGGMLPPKKJD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDBIKAEOHKB) == 0x38, "DDBIKAEOHKB size mismatch");
static_assert(offsetof(DDBIKAEOHKB, KMJECEAIGLB) == 0x10, "DDBIKAEOHKB.KMJECEAIGLB offset mismatch");
static_assert(offsetof(DDBIKAEOHKB, NEEFLIFLMPG) == 0x18, "DDBIKAEOHKB.NEEFLIFLMPG offset mismatch");
static_assert(offsetof(DDBIKAEOHKB, JDFODDEKBHO) == 0x20, "DDBIKAEOHKB.JDFODDEKBHO offset mismatch");
static_assert(offsetof(DDBIKAEOHKB, LCOCCIKDGFH) == 0x28, "DDBIKAEOHKB.LCOCCIKDGFH offset mismatch");
static_assert(offsetof(DDBIKAEOHKB, HMLBBCPEGAH) == 0x30, "DDBIKAEOHKB.HMLBBCPEGAH offset mismatch");
UNITYSDK_DIAG_POP

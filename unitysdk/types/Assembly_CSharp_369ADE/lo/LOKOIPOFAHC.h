#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtCharacterState.h"

#define LOKOIPOFAHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DA470)
#define LOKOIPOFAHC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC7DA480)
#define LOKOIPOFAHC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC7D9880)
#define LOKOIPOFAHC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7D9920)
#define LOKOIPOFAHC_JIFPPKNBGMH_OFFSET UNITYSDK_OFFSET(0xC7D9A70)
#define LOKOIPOFAHC_JJEJMNNBLBF_OFFSET UNITYSDK_OFFSET(0xC7DA1B0)
#define LOKOIPOFAHC_JFOAHPFEFAH_OFFSET UNITYSDK_OFFSET(0xC7DA2D0)
#define LOKOIPOFAHC_FIIIDGBIHNB_OFFSET UNITYSDK_OFFSET(0xC7DA360)
#define LOKOIPOFAHC_EPMDJMBPFGG_OFFSET UNITYSDK_OFFSET(0xC7DA370)
#define LOKOIPOFAHC_OFJDPHLHCGA_OFFSET UNITYSDK_OFFSET(0xC7DA110)
#define LOKOIPOFAHC_NJDMJODMLFF_OFFSET UNITYSDK_OFFSET(0xC7DA380)
#define LOKOIPOFAHC_GLGDKAPHDNK_OFFSET UNITYSDK_OFFSET(0xC7DA390)
#define LOKOIPOFAHC_BNMFMCEFHLH_OFFSET UNITYSDK_OFFSET(0xC7DA3A0)

namespace offsets {
struct LOKOIPOFAHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56267u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPACEDIFLNG = 0x10u;
    static constexpr ::std::size_t kField_EMDGNIIHDEN = 0x18u;
    static constexpr ::std::size_t kField_JJBOPOPCOCH = 0x20u;
    static constexpr ::std::size_t kField_HMPGKKAPEJN = 0x28u;
    static constexpr ::std::size_t kField_JOIPPIKNILC = 0x30u;
    static constexpr ::std::size_t kField_HGOJNFKDIMA = 0x38u;
    static constexpr ::std::size_t kField_BLJNGEODBIB = 0x40u;
    static constexpr ::std::size_t kField_GBNFHLHLHJF = 0x48u;
    static constexpr ::std::uint32_t kStatic_CJHCPKDDHCN = 0x76DD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DA470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC7DA480u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC7D9880u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7D9920u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JIFPPKNBGMH = 0xC7D9A70u;
    static constexpr ::std::uintptr_t kRva_JJEJMNNBLBF = 0xC7DA1B0u;
    static constexpr ::std::uintptr_t kRva_JFOAHPFEFAH = 0xC7DA2D0u;
    static constexpr ::std::uintptr_t kRva_FIIIDGBIHNB = 0xC7DA360u;
    static constexpr ::std::uintptr_t kRva_EPMDJMBPFGG = 0xC7DA370u;
    static constexpr ::std::uintptr_t kRva_OFJDPHLHCGA = 0xC7DA110u;
    static constexpr ::std::uintptr_t kRva_NJDMJODMLFF = 0xC7DA380u;
    static constexpr ::std::uintptr_t kRva_GLGDKAPHDNK = 0xC7DA390u;
    static constexpr ::std::uintptr_t kRva_BNMFMCEFHLH = 0xC7DA3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOKOIPOFAHC_TypeDefinitionIndex = 56267u;
#pragma pack(push, 1)
class LOKOIPOFAHC : public ::Il2CppObject {
public:
    ::FJNBODHINDM* GPACEDIFLNG; // 0x10
    ::Il2CppArray<::ENAAOFHBDIB*>* EMDGNIIHDEN; // 0x18
    ::ENAAOFHBDIB* JJBOPOPCOCH; // 0x20
    ::FNINJACLJOH* HMPGKKAPEJN; // 0x28
    ::RPG::GameCore::GameEntity* JOIPPIKNILC; // 0x30
    ::Il2CppObject* HGOJNFKDIMA; // 0x38
    ::Il2CppList<::NMCLDAMPDNE*>* BLJNGEODBIB; // 0x40
    ::RPG::GameCore::RtCharacterState GBNFHLHLHJF; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FNINJACLJOH** StaticGet_CJHCPKDDHCN() noexcept {
        return reinterpret_cast<::FNINJACLJOH**>(::Il2CppClass::GetStaticFieldFromIndex(LOKOIPOFAHC_TypeDefinitionIndex, 0x76DD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC7DA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::LOKOIPOFAHC* (*)(void*, ::RPG::GameCore::GameEntity*, ::FJNBODHINDM*, ::FNINJACLJOH*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC7D9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::LOKOIPOFAHC* KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::FJNBODHINDM* a2, ::FNINJACLJOH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOKOIPOFAHC* (*)(void*, ::RPG::GameCore::GameEntity*, ::FJNBODHINDM*, ::FNINJACLJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7D9920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JIFPPKNBGMH = ::System::Void (*)(void*, ::RPG::GameCore::RtCharacterState, ::FNINJACLJOH*, const ::MethodInfo*);
    struct Hook_JIFPPKNBGMH { static constexpr ::std::uintptr_t rva = 0xC7D9A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFPPKNBGMH"; using Fn = Fn_JIFPPKNBGMH; };
    ::System::Void JIFPPKNBGMH(::RPG::GameCore::RtCharacterState a1, ::FNINJACLJOH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_JIFPPKNBGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtCharacterState, ::FNINJACLJOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_JIFPPKNBGMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JJEJMNNBLBF = ::System::Void (*)(void*, ::NMCLDAMPDNE*, const ::MethodInfo*);
    struct Hook_JJEJMNNBLBF { static constexpr ::std::uintptr_t rva = 0xC7DA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJEJMNNBLBF"; using Fn = Fn_JJEJMNNBLBF; };
    ::System::Void JJEJMNNBLBF(::NMCLDAMPDNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_JJEJMNNBLBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMCLDAMPDNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_JJEJMNNBLBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFOAHPFEFAH = ::System::Void (*)(void*, ::NMCLDAMPDNE*, const ::MethodInfo*);
    struct Hook_JFOAHPFEFAH { static constexpr ::std::uintptr_t rva = 0xC7DA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOAHPFEFAH"; using Fn = Fn_JFOAHPFEFAH; };
    ::System::Void JFOAHPFEFAH(::NMCLDAMPDNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_JFOAHPFEFAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMCLDAMPDNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_JFOAHPFEFAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIIIDGBIHNB = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_FIIIDGBIHNB { static constexpr ::std::uintptr_t rva = 0xC7DA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIIIDGBIHNB"; using Fn = Fn_FIIIDGBIHNB; };
    ::RPG::GameCore::GameEntity* FIIIDGBIHNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_FIIIDGBIHNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_FIIIDGBIHNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPMDJMBPFGG = ::FJNBODHINDM* (*)(void*, const ::MethodInfo*);
    struct Hook_EPMDJMBPFGG { static constexpr ::std::uintptr_t rva = 0xC7DA370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPMDJMBPFGG"; using Fn = Fn_EPMDJMBPFGG; };
    ::FJNBODHINDM* EPMDJMBPFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_EPMDJMBPFGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJNBODHINDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_EPMDJMBPFGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFJDPHLHCGA = ::FNINJACLJOH* (*)(void*, const ::MethodInfo*);
    struct Hook_OFJDPHLHCGA { static constexpr ::std::uintptr_t rva = 0xC7DA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFJDPHLHCGA"; using Fn = Fn_OFJDPHLHCGA; };
    ::FNINJACLJOH* OFJDPHLHCGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_OFJDPHLHCGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNINJACLJOH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_OFJDPHLHCGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJDMJODMLFF = ::ENAAOFHBDIB* (*)(void*, const ::MethodInfo*);
    struct Hook_NJDMJODMLFF { static constexpr ::std::uintptr_t rva = 0xC7DA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDMJODMLFF"; using Fn = Fn_NJDMJODMLFF; };
    ::ENAAOFHBDIB* NJDMJODMLFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_NJDMJODMLFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENAAOFHBDIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_NJDMJODMLFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLGDKAPHDNK = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_GLGDKAPHDNK { static constexpr ::std::uintptr_t rva = 0xC7DA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLGDKAPHDNK"; using Fn = Fn_GLGDKAPHDNK; };
    ::RPG::GameCore::RtCharacterState GLGDKAPHDNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_GLGDKAPHDNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_GLGDKAPHDNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNMFMCEFHLH = ::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*);
    struct Hook_BNMFMCEFHLH { static constexpr ::std::uintptr_t rva = 0xC7DA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNMFMCEFHLH"; using Fn = Fn_BNMFMCEFHLH; };
    ::RPG::GameCore::RtCharacterState BNMFMCEFHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOIPOFAHC_BNMFMCEFHLH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtCharacterState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOIPOFAHC_BNMFMCEFHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOKOIPOFAHC) == 0x50, "LOKOIPOFAHC size mismatch");
static_assert(offsetof(LOKOIPOFAHC, GPACEDIFLNG) == 0x10, "LOKOIPOFAHC.GPACEDIFLNG offset mismatch");
static_assert(offsetof(LOKOIPOFAHC, EMDGNIIHDEN) == 0x18, "LOKOIPOFAHC.EMDGNIIHDEN offset mismatch");
static_assert(offsetof(LOKOIPOFAHC, JJBOPOPCOCH) == 0x20, "LOKOIPOFAHC.JJBOPOPCOCH offset mismatch");
static_assert(offsetof(LOKOIPOFAHC, HMPGKKAPEJN) == 0x28, "LOKOIPOFAHC.HMPGKKAPEJN offset mismatch");
static_assert(offsetof(LOKOIPOFAHC, JOIPPIKNILC) == 0x30, "LOKOIPOFAHC.JOIPPIKNILC offset mismatch");
static_assert(offsetof(LOKOIPOFAHC, HGOJNFKDIMA) == 0x38, "LOKOIPOFAHC.HGOJNFKDIMA offset mismatch");
static_assert(offsetof(LOKOIPOFAHC, BLJNGEODBIB) == 0x40, "LOKOIPOFAHC.BLJNGEODBIB offset mismatch");
static_assert(offsetof(LOKOIPOFAHC, GBNFHLHLHJF) == 0x48, "LOKOIPOFAHC.GBNFHLHLHJF offset mismatch");
UNITYSDK_DIAG_POP

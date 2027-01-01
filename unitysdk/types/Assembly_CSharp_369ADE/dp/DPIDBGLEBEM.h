#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockEnvDataStmState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StreamingLightEnum.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define DPIDBGLEBEM_CTOR_OFFSET UNITYSDK_OFFSET(0x144CBA90)
#define DPIDBGLEBEM_APNMPJPDDGD_OFFSET UNITYSDK_OFFSET(0x144CBA50)
#define DPIDBGLEBEM_KMFGIKOABAG_OFFSET UNITYSDK_OFFSET(0x144CBA60)
#define DPIDBGLEBEM_NGMILBPIGEJ_OFFSET UNITYSDK_OFFSET(0x144CBA70)
#define DPIDBGLEBEM_PPAPBNGOBFC_OFFSET UNITYSDK_OFFSET(0x144CBA80)
#define DPIDBGLEBEM_DGGNKKHOOOG_OFFSET UNITYSDK_OFFSET(0x144CBAB0)
#define DPIDBGLEBEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x144CBB00)
#define DPIDBGLEBEM_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x144CC1C0)
#define DPIDBGLEBEM_NDFEFCEABHA_OFFSET UNITYSDK_OFFSET(0x144CC340)
#define DPIDBGLEBEM_HNAOIKLILCL_OFFSET UNITYSDK_OFFSET(0x144CC450)
#define DPIDBGLEBEM_NEACLNIKMHO_OFFSET UNITYSDK_OFFSET(0x144CC500)
#define DPIDBGLEBEM_JKMPLNNOBFC_OFFSET UNITYSDK_OFFSET(0x144CD7F0)
#define DPIDBGLEBEM_DFPEBABHFDK_OFFSET UNITYSDK_OFFSET(0x144CD4F0)
#define DPIDBGLEBEM_BOPBAALHHIG_OFFSET UNITYSDK_OFFSET(0x144CDAF0)
#define DPIDBGLEBEM_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x144CD0E0)
#define DPIDBGLEBEM_KDCBKBJKGOP_OFFSET UNITYSDK_OFFSET(0x144CDB50)

namespace offsets {
struct DPIDBGLEBEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51238u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIEGNJFBPHN = 0x10u;
    static constexpr ::std::size_t kField_IAGNMEHODJI = 0x18u;
    static constexpr ::std::size_t kField_BLJCKFHOOIA = 0x20u;
    static constexpr ::std::size_t kField_NCMBPNCPEHB = 0x28u;
    static constexpr ::std::size_t kField_DJNKMHHLKHM = 0x30u;
    static constexpr ::std::size_t kField_FFHJENBPOAI = 0x38u;
    static constexpr ::std::size_t kField_MOIDMEBPDKE = 0x40u;
    static constexpr ::std::size_t kField_DDEGBOBCNFA = 0x48u;
    static constexpr ::std::size_t kField_AJMAPJOPFFP = 0x4Cu;
    static constexpr ::std::size_t kField_IAJFEFLCEDB = 0x50u;
    static constexpr ::std::size_t kField_IJNDNFMBNGC = 0x54u;
    static constexpr ::std::size_t kField_OCMJCFLLJAB = 0x58u;
    static constexpr ::std::size_t kField_KOEKPKHCLCM = 0x5Cu;
    static constexpr ::std::size_t kField_CGDPPGNJFGC = 0x60u;
    static constexpr ::std::uint32_t kStatic_MIDHLHBANDB = 0x148A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144CBA90u;
    static constexpr ::std::uintptr_t kRva_APNMPJPDDGD = 0x144CBA50u;
    static constexpr ::std::uintptr_t kRva_KMFGIKOABAG = 0x144CBA60u;
    static constexpr ::std::uintptr_t kRva_NGMILBPIGEJ = 0x144CBA70u;
    static constexpr ::std::uintptr_t kRva_PPAPBNGOBFC = 0x144CBA80u;
    static constexpr ::std::uintptr_t kRva_DGGNKKHOOOG = 0x144CBAB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x144CBB00u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x144CC1C0u;
    static constexpr ::std::uintptr_t kRva_NDFEFCEABHA = 0x144CC340u;
    static constexpr ::std::uintptr_t kRva_HNAOIKLILCL = 0x144CC450u;
    static constexpr ::std::uintptr_t kRva_NEACLNIKMHO = 0x144CC500u;
    static constexpr ::std::uintptr_t kRva_JKMPLNNOBFC = 0x144CD7F0u;
    static constexpr ::std::uintptr_t kRva_DFPEBABHFDK = 0x144CD4F0u;
    static constexpr ::std::uintptr_t kRva_BOPBAALHHIG = 0x144CDAF0u;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0x144CD0E0u;
    static constexpr ::std::uintptr_t kRva_KDCBKBJKGOP = 0x144CDB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPIDBGLEBEM_TypeDefinitionIndex = 51238u;
#pragma pack(push, 1)
class DPIDBGLEBEM : public ::Il2CppObject {
public:
    ::System::String* DIEGNJFBPHN; // 0x10
    ::Il2CppList<::System::Int32>* IAGNMEHODJI; // 0x18
    ::System::String* BLJCKFHOOIA; // 0x20
    ::System::String* NCMBPNCPEHB; // 0x28
    ::System::String* DJNKMHHLKHM; // 0x30
    ::System::String* FFHJENBPOAI; // 0x38
    ::Il2CppList<::System::Int32>* MOIDMEBPDKE; // 0x40
    ::RPG::CustomRP::CustomLightQualityFilter DDEGBOBCNFA; // 0x48
    ::RPG::CustomRP::CustomLightQualityFilter AJMAPJOPFFP; // 0x4C
    ::System::Single IAJFEFLCEDB; // 0x50
    ::System::Int32 IJNDNFMBNGC; // 0x54
    ::RPG::Client::OpenWorld::StreamingLightEnum OCMJCFLLJAB; // 0x58
    ::EnviromentSystem::BlockEnvDataStmState KOEKPKHCLCM; // 0x5C
    ::System::Int32 CGDPPGNJFGC; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_MIDHLHBANDB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DPIDBGLEBEM_TypeDefinitionIndex, 0x148A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144CBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_APNMPJPDDGD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_APNMPJPDDGD { static constexpr ::std::uintptr_t rva = 0x144CBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APNMPJPDDGD"; using Fn = Fn_APNMPJPDDGD; };
    ::System::String* APNMPJPDDGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_APNMPJPDDGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_APNMPJPDDGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMFGIKOABAG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KMFGIKOABAG { static constexpr ::std::uintptr_t rva = 0x144CBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMFGIKOABAG"; using Fn = Fn_KMFGIKOABAG; };
    ::System::String* KMFGIKOABAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_KMFGIKOABAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_KMFGIKOABAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGMILBPIGEJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NGMILBPIGEJ { static constexpr ::std::uintptr_t rva = 0x144CBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGMILBPIGEJ"; using Fn = Fn_NGMILBPIGEJ; };
    ::System::String* NGMILBPIGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_NGMILBPIGEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_NGMILBPIGEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPAPBNGOBFC = ::RPG::Client::OpenWorld::StreamingLightEnum (*)(void*, const ::MethodInfo*);
    struct Hook_PPAPBNGOBFC { static constexpr ::std::uintptr_t rva = 0x144CBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPAPBNGOBFC"; using Fn = Fn_PPAPBNGOBFC; };
    ::RPG::Client::OpenWorld::StreamingLightEnum PPAPBNGOBFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_PPAPBNGOBFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OpenWorld::StreamingLightEnum (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_PPAPBNGOBFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGGNKKHOOOG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DGGNKKHOOOG { static constexpr ::std::uintptr_t rva = 0x144CBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGGNKKHOOOG"; using Fn = Fn_DGGNKKHOOOG; };
    static ::System::Void DGGNKKHOOOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_DGGNKKHOOOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_DGGNKKHOOOG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x144CBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingLightEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x144CC1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFEFCEABHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDFEFCEABHA { static constexpr ::std::uintptr_t rva = 0x144CC340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFEFCEABHA"; using Fn = Fn_NDFEFCEABHA; };
    ::System::Void NDFEFCEABHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_NDFEFCEABHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_NDFEFCEABHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNAOIKLILCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNAOIKLILCL { static constexpr ::std::uintptr_t rva = 0x144CC450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNAOIKLILCL"; using Fn = Fn_HNAOIKLILCL; };
    ::System::Void HNAOIKLILCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_HNAOIKLILCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_HNAOIKLILCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEACLNIKMHO = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NEACLNIKMHO { static constexpr ::std::uintptr_t rva = 0x144CC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEACLNIKMHO"; using Fn = Fn_NEACLNIKMHO; };
    ::System::Void NEACLNIKMHO(::RPG::Client::OpenWorld::StreamingLightEnum a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_NEACLNIKMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_NEACLNIKMHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JKMPLNNOBFC = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::DHBOGGBEMFF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JKMPLNNOBFC { static constexpr ::std::uintptr_t rva = 0x144CD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKMPLNNOBFC"; using Fn = Fn_JKMPLNNOBFC; };
    ::System::Void JKMPLNNOBFC(::System::Int32 a1, ::System::String* a2, ::DHBOGGBEMFF* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_JKMPLNNOBFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::DHBOGGBEMFF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_JKMPLNNOBFC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DFPEBABHFDK = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::DHBOGGBEMFF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DFPEBABHFDK { static constexpr ::std::uintptr_t rva = 0x144CD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFPEBABHFDK"; using Fn = Fn_DFPEBABHFDK; };
    ::System::Void DFPEBABHFDK(::System::Int32 a1, ::System::String* a2, ::DHBOGGBEMFF* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_DFPEBABHFDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::DHBOGGBEMFF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_DFPEBABHFDK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BOPBAALHHIG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BOPBAALHHIG { static constexpr ::std::uintptr_t rva = 0x144CDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOPBAALHHIG"; using Fn = Fn_BOPBAALHHIG; };
    ::System::Void BOPBAALHHIG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_BOPBAALHHIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_BOPBAALHHIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGKNKHEANAN = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0x144CD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::System::Void EGKNKHEANAN(::RPG::Client::OpenWorld::StreamingLightEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_EGKNKHEANAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_EGKNKHEANAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDCBKBJKGOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDCBKBJKGOP { static constexpr ::std::uintptr_t rva = 0x144CDB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCBKBJKGOP"; using Fn = Fn_KDCBKBJKGOP; };
    ::System::Void KDCBKBJKGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPIDBGLEBEM_KDCBKBJKGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPIDBGLEBEM_KDCBKBJKGOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPIDBGLEBEM) == 0x68, "DPIDBGLEBEM size mismatch");
static_assert(offsetof(DPIDBGLEBEM, DIEGNJFBPHN) == 0x10, "DPIDBGLEBEM.DIEGNJFBPHN offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, IAGNMEHODJI) == 0x18, "DPIDBGLEBEM.IAGNMEHODJI offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, BLJCKFHOOIA) == 0x20, "DPIDBGLEBEM.BLJCKFHOOIA offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, NCMBPNCPEHB) == 0x28, "DPIDBGLEBEM.NCMBPNCPEHB offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, DJNKMHHLKHM) == 0x30, "DPIDBGLEBEM.DJNKMHHLKHM offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, FFHJENBPOAI) == 0x38, "DPIDBGLEBEM.FFHJENBPOAI offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, MOIDMEBPDKE) == 0x40, "DPIDBGLEBEM.MOIDMEBPDKE offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, DDEGBOBCNFA) == 0x48, "DPIDBGLEBEM.DDEGBOBCNFA offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, AJMAPJOPFFP) == 0x4C, "DPIDBGLEBEM.AJMAPJOPFFP offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, IAJFEFLCEDB) == 0x50, "DPIDBGLEBEM.IAJFEFLCEDB offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, IJNDNFMBNGC) == 0x54, "DPIDBGLEBEM.IJNDNFMBNGC offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, OCMJCFLLJAB) == 0x58, "DPIDBGLEBEM.OCMJCFLLJAB offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, KOEKPKHCLCM) == 0x5C, "DPIDBGLEBEM.KOEKPKHCLCM offset mismatch");
static_assert(offsetof(DPIDBGLEBEM, CGDPPGNJFGC) == 0x60, "DPIDBGLEBEM.CGDPPGNJFGC offset mismatch");
UNITYSDK_DIAG_POP

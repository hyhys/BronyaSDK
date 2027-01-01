#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/il/ILGMJDIJMHN.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesDialogStyleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesProperty.h"

#define OHGBBCKIDCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A8B00)
#define OHGBBCKIDCG_DDKIOHCLIAH_OFFSET UNITYSDK_OFFSET(0x1E9A7BB0)
#define OHGBBCKIDCG_OHHFLKONIOF_OFFSET UNITYSDK_OFFSET(0x1E9A7C60)
#define OHGBBCKIDCG_LFFGOCHNPHF_OFFSET UNITYSDK_OFFSET(0x1E9A7CF0)
#define OHGBBCKIDCG_AMPGOOEHOJL_OFFSET UNITYSDK_OFFSET(0x1E9A7E60)
#define OHGBBCKIDCG_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x1E9A8170)
#define OHGBBCKIDCG_MFKCJIPCEPJ_OFFSET UNITYSDK_OFFSET(0x1E9A84A0)
#define OHGBBCKIDCG_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x1E9A8700)
#define OHGBBCKIDCG_GIHKDLBOBMN_OFFSET UNITYSDK_OFFSET(0x1E9A8840)
#define OHGBBCKIDCG_LFGJIAINLBJ_OFFSET UNITYSDK_OFFSET(0x1E9A88F0)
#define OHGBBCKIDCG_KCNNBFOAFPN_OFFSET UNITYSDK_OFFSET(0x1E9A8A20)

namespace offsets {
struct OHGBBCKIDCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45486u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBEPAIAFLHL = 0x10u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x18u;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x20u;
    static constexpr ::std::size_t kField_FGFIJFAEIOB = 0x28u;
    static constexpr ::std::size_t kField_EKFHNPHMECK = 0x30u;
    static constexpr ::std::size_t kField_HCBMABMLFPG = 0x34u;
    static constexpr ::std::size_t kField_AEPILOPAFKG = 0x35u;
    static constexpr ::std::size_t kField_HCGHFDNHFNC = 0x38u;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x3Cu;
    static constexpr ::std::size_t kField_KICGKFDELJP = 0x40u;
    static constexpr ::std::size_t kField_NMMEODIEPKH = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A8B00u;
    static constexpr ::std::uintptr_t kRva_DDKIOHCLIAH = 0x1E9A7BB0u;
    static constexpr ::std::uintptr_t kRva_OHHFLKONIOF = 0x1E9A7C60u;
    static constexpr ::std::uintptr_t kRva_LFFGOCHNPHF = 0x1E9A7CF0u;
    static constexpr ::std::uintptr_t kRva_AMPGOOEHOJL = 0x1E9A7E60u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0x1E9A8170u;
    static constexpr ::std::uintptr_t kRva_MFKCJIPCEPJ = 0x1E9A84A0u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0x1E9A8700u;
    static constexpr ::std::uintptr_t kRva_GIHKDLBOBMN = 0x1E9A8840u;
    static constexpr ::std::uintptr_t kRva_LFGJIAINLBJ = 0x1E9A88F0u;
    static constexpr ::std::uintptr_t kRva_KCNNBFOAFPN = 0x1E9A8A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHGBBCKIDCG_TypeDefinitionIndex = 45486u;
#pragma pack(push, 1)
class OHGBBCKIDCG : public ::Il2CppObject {
public:
    ::System::String* KBEPAIAFLHL; // 0x10
    ::System::String* OLOIFNNLKJP; // 0x18
    ::System::String* NMMKDFFHOLL; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::ChenLingFesDialogStyleType, ::ILGMJDIJMHN>* FGFIJFAEIOB; // 0x28
    ::RPG::GameCore::ChenLingFesDialogStyleType EKFHNPHMECK; // 0x30
    ::System::Boolean HCBMABMLFPG; // 0x34
    ::System::Boolean AEPILOPAFKG; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::GameCore::ChenLingFesDialogStyleType HCGHFDNHFNC; // 0x38
    ::RPG::GameCore::ChenLingFesProperty FODBMMCKAEN; // 0x3C
    ::RPG::GameCore::ChenLingFesDialogStyleType KICGKFDELJP; // 0x40
    ::System::Single NMMEODIEPKH; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDKIOHCLIAH = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::ILGMJDIJMHN, const ::MethodInfo*);
    struct Hook_DDKIOHCLIAH { static constexpr ::std::uintptr_t rva = 0x1E9A7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKIOHCLIAH"; using Fn = Fn_DDKIOHCLIAH; };
    ::System::Void DDKIOHCLIAH(::RPG::GameCore::ChenLingFesDialogStyleType a1, ::ILGMJDIJMHN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_DDKIOHCLIAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::ILGMJDIJMHN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_DDKIOHCLIAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHHFLKONIOF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHHFLKONIOF { static constexpr ::std::uintptr_t rva = 0x1E9A7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHFLKONIOF"; using Fn = Fn_OHHFLKONIOF; };
    ::System::Void OHHFLKONIOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_OHHFLKONIOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_OHHFLKONIOF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFFGOCHNPHF = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::ILGMJDIJMHN, const ::MethodInfo*);
    struct Hook_LFFGOCHNPHF { static constexpr ::std::uintptr_t rva = 0x1E9A7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFGOCHNPHF"; using Fn = Fn_LFFGOCHNPHF; };
    ::System::Void LFFGOCHNPHF(::RPG::GameCore::ChenLingFesDialogStyleType a1, ::ILGMJDIJMHN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_LFFGOCHNPHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::ILGMJDIJMHN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_LFFGOCHNPHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMPGOOEHOJL = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, const ::MethodInfo*);
    struct Hook_AMPGOOEHOJL { static constexpr ::std::uintptr_t rva = 0x1E9A7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMPGOOEHOJL"; using Fn = Fn_AMPGOOEHOJL; };
    ::System::Void AMPGOOEHOJL(::RPG::GameCore::ChenLingFesDialogStyleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_AMPGOOEHOJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_AMPGOOEHOJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::RPG::GameCore::ChenLingFesProperty, ::System::Single, ::RPG::GameCore::ChenLingFesDialogStyleType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0x1E9A8170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::System::String* a1, ::System::String* a2, ::System::String* a3, ::RPG::GameCore::ChenLingFesProperty a4, ::System::Single a5, ::RPG::GameCore::ChenLingFesDialogStyleType a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::RPG::GameCore::ChenLingFesProperty, ::System::Single, ::RPG::GameCore::ChenLingFesDialogStyleType, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_MFKCJIPCEPJ = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::System::Single, const ::MethodInfo*);
    struct Hook_MFKCJIPCEPJ { static constexpr ::std::uintptr_t rva = 0x1E9A84A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFKCJIPCEPJ"; using Fn = Fn_MFKCJIPCEPJ; };
    ::System::Boolean MFKCJIPCEPJ(::RPG::GameCore::ChenLingFesDialogStyleType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_MFKCJIPCEPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_MFKCJIPCEPJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0x1E9A8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Boolean KGJAMKFPOAB(::RPG::GameCore::ChenLingFesDialogStyleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_KGJAMKFPOAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_KGJAMKFPOAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIHKDLBOBMN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GIHKDLBOBMN { static constexpr ::std::uintptr_t rva = 0x1E9A8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIHKDLBOBMN"; using Fn = Fn_GIHKDLBOBMN; };
    ::System::Boolean GIHKDLBOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_GIHKDLBOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_GIHKDLBOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGJIAINLBJ = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::ILGMJDIJMHN*, const ::MethodInfo*);
    struct Hook_LFGJIAINLBJ { static constexpr ::std::uintptr_t rva = 0x1E9A88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGJIAINLBJ"; using Fn = Fn_LFGJIAINLBJ; };
    ::System::Boolean LFGJIAINLBJ(::RPG::GameCore::ChenLingFesDialogStyleType a1, ::ILGMJDIJMHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_LFGJIAINLBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, ::ILGMJDIJMHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_LFGJIAINLBJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCNNBFOAFPN = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, const ::MethodInfo*);
    struct Hook_KCNNBFOAFPN { static constexpr ::std::uintptr_t rva = 0x1E9A8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNNBFOAFPN"; using Fn = Fn_KCNNBFOAFPN; };
    ::System::Boolean KCNNBFOAFPN(::RPG::GameCore::ChenLingFesDialogStyleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHGBBCKIDCG_KCNNBFOAFPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesDialogStyleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHGBBCKIDCG_KCNNBFOAFPN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHGBBCKIDCG) == 0x48, "OHGBBCKIDCG size mismatch");
static_assert(offsetof(OHGBBCKIDCG, KBEPAIAFLHL) == 0x10, "OHGBBCKIDCG.KBEPAIAFLHL offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, OLOIFNNLKJP) == 0x18, "OHGBBCKIDCG.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, NMMKDFFHOLL) == 0x20, "OHGBBCKIDCG.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, FGFIJFAEIOB) == 0x28, "OHGBBCKIDCG.FGFIJFAEIOB offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, EKFHNPHMECK) == 0x30, "OHGBBCKIDCG.EKFHNPHMECK offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, HCBMABMLFPG) == 0x34, "OHGBBCKIDCG.HCBMABMLFPG offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, AEPILOPAFKG) == 0x35, "OHGBBCKIDCG.AEPILOPAFKG offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, HCGHFDNHFNC) == 0x38, "OHGBBCKIDCG.HCGHFDNHFNC offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, FODBMMCKAEN) == 0x3C, "OHGBBCKIDCG.FODBMMCKAEN offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, KICGKFDELJP) == 0x40, "OHGBBCKIDCG.KICGKFDELJP offset mismatch");
static_assert(offsetof(OHGBBCKIDCG, NMMEODIEPKH) == 0x44, "OHGBBCKIDCG.NMMEODIEPKH offset mismatch");
UNITYSDK_DIAG_POP

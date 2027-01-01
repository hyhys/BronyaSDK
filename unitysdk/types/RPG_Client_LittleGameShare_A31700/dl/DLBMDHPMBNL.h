#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/di/DiceCombatAbilityState.h"

#define DLBMDHPMBNL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5BB070)
#define DLBMDHPMBNL_FMPJJHKCNGG_OFFSET UNITYSDK_OFFSET(0x1E5BB2A0)
#define DLBMDHPMBNL_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x1E5BB460)
#define DLBMDHPMBNL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E5BB660)
#define DLBMDHPMBNL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E5BB9C0)
#define DLBMDHPMBNL_HCOFMFKFMDK_OFFSET UNITYSDK_OFFSET(0x1E5BBA10)

namespace offsets {
struct DLBMDHPMBNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38052u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJEHBOBEDHL = 0x10u;
    static constexpr ::std::size_t kField_PPCEGDLCPJH = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5BB070u;
    static constexpr ::std::uintptr_t kRva_FMPJJHKCNGG = 0x1E5BB2A0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x1E5BB460u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E5BB660u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E5BB9C0u;
    static constexpr ::std::uintptr_t kRva_HCOFMFKFMDK = 0x1E5BBA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLBMDHPMBNL_TypeDefinitionIndex = 38052u;
#pragma pack(push, 1)
class DLBMDHPMBNL : public ::Il2CppObject {
public:
    ::ENPEGNGIAEI* OJEHBOBEDHL; // 0x10
    ::ENPEGNGIAEI* PPCEGDLCPJH; // 0x18
    ::RPG::GameCore::DiceCombatAbilityConfig* IGHAHBNLIJA; // 0x20
    ::EHMBINMCDGN* EEFMDEHLLFI; // 0x28
    ::RPG::LittleGameShare::DiceCombatCore::DiceCombatAbilityState DLNIGFGLPLJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EHMBINMCDGN*, ::RPG::GameCore::DiceCombatAbilityConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5BB070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EHMBINMCDGN* a1, ::RPG::GameCore::DiceCombatAbilityConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMDHPMBNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHMBINMCDGN*, ::RPG::GameCore::DiceCombatAbilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMDHPMBNL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMPJJHKCNGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPJJHKCNGG { static constexpr ::std::uintptr_t rva = 0x1E5BB2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPJJHKCNGG"; using Fn = Fn_FMPJJHKCNGG; };
    ::System::Void FMPJJHKCNGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMDHPMBNL_FMPJJHKCNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMDHPMBNL_FMPJJHKCNGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x1E5BB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMDHPMBNL_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMDHPMBNL_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E5BB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMDHPMBNL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMDHPMBNL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E5BB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMDHPMBNL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMDHPMBNL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOFMFKFMDK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCOFMFKFMDK { static constexpr ::std::uintptr_t rva = 0x1E5BBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOFMFKFMDK"; using Fn = Fn_HCOFMFKFMDK; };
    ::System::Boolean HCOFMFKFMDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBMDHPMBNL_HCOFMFKFMDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBMDHPMBNL_HCOFMFKFMDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLBMDHPMBNL) == 0x38, "DLBMDHPMBNL size mismatch");
static_assert(offsetof(DLBMDHPMBNL, OJEHBOBEDHL) == 0x10, "DLBMDHPMBNL.OJEHBOBEDHL offset mismatch");
static_assert(offsetof(DLBMDHPMBNL, PPCEGDLCPJH) == 0x18, "DLBMDHPMBNL.PPCEGDLCPJH offset mismatch");
static_assert(offsetof(DLBMDHPMBNL, IGHAHBNLIJA) == 0x20, "DLBMDHPMBNL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(DLBMDHPMBNL, EEFMDEHLLFI) == 0x28, "DLBMDHPMBNL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DLBMDHPMBNL, DLNIGFGLPLJ) == 0x30, "DLBMDHPMBNL.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP

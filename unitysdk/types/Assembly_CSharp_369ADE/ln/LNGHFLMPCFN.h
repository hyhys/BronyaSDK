#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LNGHFLMPCFN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A8BD0)
#define LNGHFLMPCFN_MHOGDEIPMJH_OFFSET UNITYSDK_OFFSET(0xC7A8BE0)
#define LNGHFLMPCFN_MJNALEIJGFM_OFFSET UNITYSDK_OFFSET(0xC7A8E00)
#define LNGHFLMPCFN_DCGMMPIJCDB_OFFSET UNITYSDK_OFFSET(0xC7A8F90)
#define LNGHFLMPCFN_LADJOLNJBIK_OFFSET UNITYSDK_OFFSET(0xC7A9000)
#define LNGHFLMPCFN_FDNFPCBBIKA_OFFSET UNITYSDK_OFFSET(0xC7A90C0)
#define LNGHFLMPCFN_PHGCJNJHENI_OFFSET UNITYSDK_OFFSET(0xC7A9170)
#define LNGHFLMPCFN_LMICHKBKAPN_OFFSET UNITYSDK_OFFSET(0xC7A8E60)

namespace offsets {
struct LNGHFLMPCFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87651u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDGBDKHIEGG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7A8BD0u;
    static constexpr ::std::uintptr_t kRva_MHOGDEIPMJH = 0xC7A8BE0u;
    static constexpr ::std::uintptr_t kRva_MJNALEIJGFM = 0xC7A8E00u;
    static constexpr ::std::uintptr_t kRva_DCGMMPIJCDB = 0xC7A8F90u;
    static constexpr ::std::uintptr_t kRva_LADJOLNJBIK = 0xC7A9000u;
    static constexpr ::std::uintptr_t kRva_FDNFPCBBIKA = 0xC7A90C0u;
    static constexpr ::std::uintptr_t kRva_PHGCJNJHENI = 0xC7A9170u;
    static constexpr ::std::uintptr_t kRva_LMICHKBKAPN = 0xC7A8E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNGHFLMPCFN_TypeDefinitionIndex = 87651u;
#pragma pack(push, 1)
class LNGHFLMPCFN : public ::Il2CppObject {
public:
    ::OKIBHNGFOLI* JDGBDKHIEGG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7A8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHOGDEIPMJH = ::JFKNHCMPADM* (*)(void*, const ::MethodInfo*);
    struct Hook_MHOGDEIPMJH { static constexpr ::std::uintptr_t rva = 0xC7A8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOGDEIPMJH"; using Fn = Fn_MHOGDEIPMJH; };
    ::JFKNHCMPADM* MHOGDEIPMJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_MHOGDEIPMJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFKNHCMPADM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_MHOGDEIPMJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJNALEIJGFM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJNALEIJGFM { static constexpr ::std::uintptr_t rva = 0xC7A8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJNALEIJGFM"; using Fn = Fn_MJNALEIJGFM; };
    ::System::Boolean MJNALEIJGFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_MJNALEIJGFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_MJNALEIJGFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCGMMPIJCDB = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_DCGMMPIJCDB { static constexpr ::std::uintptr_t rva = 0xC7A8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGMMPIJCDB"; using Fn = Fn_DCGMMPIJCDB; };
    ::System::Void DCGMMPIJCDB(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_DCGMMPIJCDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_DCGMMPIJCDB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LADJOLNJBIK = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_LADJOLNJBIK { static constexpr ::std::uintptr_t rva = 0xC7A9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LADJOLNJBIK"; using Fn = Fn_LADJOLNJBIK; };
    ::RPG::Client::TextID LADJOLNJBIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_LADJOLNJBIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_LADJOLNJBIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDNFPCBBIKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDNFPCBBIKA { static constexpr ::std::uintptr_t rva = 0xC7A90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNFPCBBIKA"; using Fn = Fn_FDNFPCBBIKA; };
    ::System::Boolean FDNFPCBBIKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_FDNFPCBBIKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_FDNFPCBBIKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHGCJNJHENI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHGCJNJHENI { static constexpr ::std::uintptr_t rva = 0xC7A9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHGCJNJHENI"; using Fn = Fn_PHGCJNJHENI; };
    ::System::Void PHGCJNJHENI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_PHGCJNJHENI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_PHGCJNJHENI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMICHKBKAPN = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_LMICHKBKAPN { static constexpr ::std::uintptr_t rva = 0xC7A8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMICHKBKAPN"; using Fn = Fn_LMICHKBKAPN; };
    ::RPG::Client::QuestData* LMICHKBKAPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNGHFLMPCFN_LMICHKBKAPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNGHFLMPCFN_LMICHKBKAPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNGHFLMPCFN) == 0x18, "LNGHFLMPCFN size mismatch");
static_assert(offsetof(LNGHFLMPCFN, JDGBDKHIEGG) == 0x10, "LNGHFLMPCFN.JDGBDKHIEGG offset mismatch");
UNITYSDK_DIAG_POP

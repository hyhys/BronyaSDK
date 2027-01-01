#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/ENEIHJJPNPI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BAGIHIEADIL_CTOR_OFFSET UNITYSDK_OFFSET(0x17948870)
#define BAGIHIEADIL_LCNLKCIIANN_OFFSET UNITYSDK_OFFSET(0x17947AC0)
#define BAGIHIEADIL_DHMOEJOGLGG_OFFSET UNITYSDK_OFFSET(0x17947DC0)
#define BAGIHIEADIL_NDMOIDOOGJN_OFFSET UNITYSDK_OFFSET(0x17948020)
#define BAGIHIEADIL_OAMEIMOJGHN_OFFSET UNITYSDK_OFFSET(0x179484D0)
#define BAGIHIEADIL_LFGMJBBCIME_OFFSET UNITYSDK_OFFSET(0x17948570)
#define BAGIHIEADIL_DLOGLCGOIIL_OFFSET UNITYSDK_OFFSET(0x17948600)
#define BAGIHIEADIL_MPIBNJBBOKM_OFFSET UNITYSDK_OFFSET(0x179486D0)
#define BAGIHIEADIL_BPFAGJMGFDD_OFFSET UNITYSDK_OFFSET(0x179487C0)

namespace offsets {
struct BAGIHIEADIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59206u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADOGGCDCAIG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17948870u;
    static constexpr ::std::uintptr_t kRva_LCNLKCIIANN = 0x17947AC0u;
    static constexpr ::std::uintptr_t kRva_DHMOEJOGLGG = 0x17947DC0u;
    static constexpr ::std::uintptr_t kRva_NDMOIDOOGJN = 0x17948020u;
    static constexpr ::std::uintptr_t kRva_OAMEIMOJGHN = 0x179484D0u;
    static constexpr ::std::uintptr_t kRva_LFGMJBBCIME = 0x17948570u;
    static constexpr ::std::uintptr_t kRva_DLOGLCGOIIL = 0x17948600u;
    static constexpr int kSlot_DLOGLCGOIIL = 6;
    static constexpr ::std::uintptr_t kRva_MPIBNJBBOKM = 0x179486D0u;
    static constexpr int kSlot_MPIBNJBBOKM = 7;
    static constexpr ::std::uintptr_t kRva_BPFAGJMGFDD = 0x179487C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAGIHIEADIL_TypeDefinitionIndex = 59206u;
#pragma pack(push, 1)
class BAGIHIEADIL : public ::ENEIHJJPNPI {
public:
    using m_GetAllValuesWithOverride_d_u_8 = ::BAGIHIEADIL__m_GetAllValuesWithOverride_d_u_8;
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::Il2CppList<::BBGMIGBKDFN>*>* ADOGGCDCAIG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17948870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCNLKCIIANN = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LCNLKCIIANN { static constexpr ::std::uintptr_t rva = 0x17947AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCNLKCIIANN"; using Fn = Fn_LCNLKCIIANN; };
    ::System::Void LCNLKCIIANN(::RPG::GameCore::StringHash a1, ::System::String* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_LCNLKCIIANN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_LCNLKCIIANN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DHMOEJOGLGG = ::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*);
    struct Hook_DHMOEJOGLGG { static constexpr ::std::uintptr_t rva = 0x17947DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHMOEJOGLGG"; using Fn = Fn_DHMOEJOGLGG; };
    ::System::Void DHMOEJOGLGG(::RPG::GameCore::StringHash a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_DHMOEJOGLGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StringHash, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_DHMOEJOGLGG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDMOIDOOGJN = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NDMOIDOOGJN { static constexpr ::std::uintptr_t rva = 0x17948020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDMOIDOOGJN"; using Fn = Fn_NDMOIDOOGJN; };
    ::System::Void NDMOIDOOGJN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_NDMOIDOOGJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_NDMOIDOOGJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAMEIMOJGHN = ::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_OAMEIMOJGHN { static constexpr ::std::uintptr_t rva = 0x179484D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMEIMOJGHN"; using Fn = Fn_OAMEIMOJGHN; };
    ::System::Boolean OAMEIMOJGHN(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_OAMEIMOJGHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_OAMEIMOJGHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFGMJBBCIME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LFGMJBBCIME { static constexpr ::std::uintptr_t rva = 0x17948570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGMJBBCIME"; using Fn = Fn_LFGMJBBCIME; };
    ::System::Void LFGMJBBCIME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_LFGMJBBCIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_LFGMJBBCIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLOGLCGOIIL = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_DLOGLCGOIIL { static constexpr ::std::uintptr_t rva = 0x17948600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DLOGLCGOIIL"; using Fn = Fn_DLOGLCGOIIL; };
    ::RPG::GameCore::FixPoint DLOGLCGOIIL(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_DLOGLCGOIIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_DLOGLCGOIIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_DLOGLCGOIIL(::RPG::GameCore::StringHash a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MPIBNJBBOKM = ::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_MPIBNJBBOKM { static constexpr ::std::uintptr_t rva = 0x179486D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MPIBNJBBOKM"; using Fn = Fn_MPIBNJBBOKM; };
    ::System::Boolean MPIBNJBBOKM(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_MPIBNJBBOKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_MPIBNJBBOKM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MPIBNJBBOKM(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_BPFAGJMGFDD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BPFAGJMGFDD { static constexpr ::std::uintptr_t rva = 0x179487C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPFAGJMGFDD"; using Fn = Fn_BPFAGJMGFDD; };
    ::Il2CppObject* BPFAGJMGFDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAGIHIEADIL_BPFAGJMGFDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAGIHIEADIL_BPFAGJMGFDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAGIHIEADIL) == 0x30, "BAGIHIEADIL size mismatch");
static_assert(offsetof(BAGIHIEADIL, ADOGGCDCAIG) == 0x28, "BAGIHIEADIL.ADOGGCDCAIG offset mismatch");
UNITYSDK_DIAG_POP

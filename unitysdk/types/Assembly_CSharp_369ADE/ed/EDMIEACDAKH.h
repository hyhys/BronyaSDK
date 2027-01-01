#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDMIEACDAKH_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0x15D14880)
#define EDMIEACDAKH_ALECBHCPEPE_OFFSET UNITYSDK_OFFSET(0x15D14AE0)
#define EDMIEACDAKH_EAJCHNEMGOF_OFFSET UNITYSDK_OFFSET(0x15D14DF0)
#define EDMIEACDAKH_PFIMLIGKINE_OFFSET UNITYSDK_OFFSET(0x15D15870)
#define EDMIEACDAKH_ENEJJJPCFOH_OFFSET UNITYSDK_OFFSET(0x15D15330)
#define EDMIEACDAKH_MDHPKBOBEJL_OFFSET UNITYSDK_OFFSET(0x15D158F0)

namespace offsets {
struct EDMIEACDAKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0x15D14880u;
    static constexpr ::std::uintptr_t kRva_ALECBHCPEPE = 0x15D14AE0u;
    static constexpr ::std::uintptr_t kRva_EAJCHNEMGOF = 0x15D14DF0u;
    static constexpr ::std::uintptr_t kRva_PFIMLIGKINE = 0x15D15870u;
    static constexpr ::std::uintptr_t kRva_ENEJJJPCFOH = 0x15D15330u;
    static constexpr ::std::uintptr_t kRva_MDHPKBOBEJL = 0x15D158F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDMIEACDAKH_TypeDefinitionIndex = 87024u;
#pragma pack(push, 1)
class EDMIEACDAKH : public ::Il2CppObject {
public:
    using u_u_c = ::EDMIEACDAKH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LHLALAKKKKJ = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0x15D14880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* LHLALAKKKKJ(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_LHLALAKKKKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALECBHCPEPE = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_ALECBHCPEPE { static constexpr ::std::uintptr_t rva = 0x15D14AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALECBHCPEPE"; using Fn = Fn_ALECBHCPEPE; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* ALECBHCPEPE(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_ALECBHCPEPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_ALECBHCPEPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EAJCHNEMGOF = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_EAJCHNEMGOF { static constexpr ::std::uintptr_t rva = 0x15D14DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJCHNEMGOF"; using Fn = Fn_EAJCHNEMGOF; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* EAJCHNEMGOF(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_EAJCHNEMGOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_EAJCHNEMGOF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFIMLIGKINE = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PFIMLIGKINE { static constexpr ::std::uintptr_t rva = 0x15D15870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIMLIGKINE"; using Fn = Fn_PFIMLIGKINE; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* PFIMLIGKINE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_PFIMLIGKINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_PFIMLIGKINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ENEJJJPCFOH = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_ENEJJJPCFOH { static constexpr ::std::uintptr_t rva = 0x15D15330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEJJJPCFOH"; using Fn = Fn_ENEJJJPCFOH; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* ENEJJJPCFOH(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_ENEJJJPCFOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_ENEJJJPCFOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MDHPKBOBEJL = ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MDHPKBOBEJL { static constexpr ::std::uintptr_t rva = 0x15D158F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDHPKBOBEJL"; using Fn = Fn_MDHPKBOBEJL; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* MDHPKBOBEJL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDMIEACDAKH_MDHPKBOBEJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceRecordBase* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDMIEACDAKH_MDHPKBOBEJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDMIEACDAKH) == 0x10, "EDMIEACDAKH size mismatch");
UNITYSDK_DIAG_POP

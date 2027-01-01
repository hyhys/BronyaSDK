#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3E54A0)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E54E0)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_GETCANDIDATEAFFIXES_B_13_0_OFFSET UNITYSDK_OFFSET(0xE3E54F0)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_GETCANDIDATEAFFIXES_B_13_1_OFFSET UNITYSDK_OFFSET(0xE3E55A0)

namespace RPG::Client {
namespace offsets {
struct GridFightAffixDropSelectAction__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x6DD50u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6DD58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_1 = 0x6DD60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3E54A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E54E0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCandidateAffixes_b_u_13_0 = 0xE3E54F0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetCandidateAffixes_b_u_13_1 = 0xE3E55A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAffixDropSelectAction__u_u_c_TypeDefinitionIndex = 67891u;
#pragma pack(push, 1)
class GridFightAffixDropSelectAction__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAffixDropSelectAction__u_u_c_TypeDefinitionIndex, 0x6DD50u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightAffixDropSelectAction__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightAffixDropSelectAction__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAffixDropSelectAction__u_u_c_TypeDefinitionIndex, 0x6DD58u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAffixDropSelectAction__u_u_c_TypeDefinitionIndex, 0x6DD60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3E54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetCandidateAffixes_b_u_13_0 = ::RPG::Client::GridFightMonsterAffixConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetCandidateAffixes_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE3E54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCandidateAffixes>b__13_0"; using Fn = Fn_u_u_GetCandidateAffixes_b_u_13_0; };
    ::RPG::Client::GridFightMonsterAffixConfig* u_u_GetCandidateAffixes_b_u_13_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_GETCANDIDATEAFFIXES_B_13_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterAffixConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_GETCANDIDATEAFFIXES_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetCandidateAffixes_b_u_13_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterAffixConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetCandidateAffixes_b_u_13_1 { static constexpr ::std::uintptr_t rva = 0xE3E55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetCandidateAffixes>b__13_1"; using Fn = Fn_u_u_GetCandidateAffixes_b_u_13_1; };
    ::System::Boolean u_u_GetCandidateAffixes_b_u_13_1(::RPG::Client::GridFightMonsterAffixConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_GETCANDIDATEAFFIXES_B_13_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightMonsterAffixConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_U_U_C_GETCANDIDATEAFFIXES_B_13_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAffixDropSelectAction__u_u_c) == 0x10, "GridFightAffixDropSelectAction__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

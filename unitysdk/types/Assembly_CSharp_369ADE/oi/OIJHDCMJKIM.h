#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateGameMasterTalkRandomContext.h"

#define OIJHDCMJKIM_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xCF88B50)
#define OIJHDCMJKIM_NBANDBJAJBK_OFFSET UNITYSDK_OFFSET(0xCF88D50)
#define OIJHDCMJKIM_MHFPGFHBHBE_OFFSET UNITYSDK_OFFSET(0xCF88DF0)
#define OIJHDCMJKIM_MOMGDJKPKLE_OFFSET UNITYSDK_OFFSET(0xCF88E60)

namespace offsets {
struct OIJHDCMJKIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66742u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xCF88B50u;
    static constexpr ::std::uintptr_t kRva_NBANDBJAJBK = 0xCF88D50u;
    static constexpr ::std::uintptr_t kRva_MHFPGFHBHBE = 0xCF88DF0u;
    static constexpr ::std::uintptr_t kRva_MOMGDJKPKLE = 0xCF88E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIJHDCMJKIM_TypeDefinitionIndex = 66742u;
#pragma pack(push, 1)
class OIJHDCMJKIM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::RPG::Client::FateGameMasterTalkRandomContext, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xCF88B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    static ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::FateMasterTalkSituation a1, ::RPG::Client::FateGameMasterTalkRandomContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJHDCMJKIM_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::RPG::Client::FateGameMasterTalkRandomContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJHDCMJKIM_JJNFOPNOPBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NBANDBJAJBK = ::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::RPG::Client::FateGameMasterTalkUIType, const ::MethodInfo*);
    struct Hook_NBANDBJAJBK { static constexpr ::std::uintptr_t rva = 0xCF88D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBANDBJAJBK"; using Fn = Fn_NBANDBJAJBK; };
    static ::System::Boolean NBANDBJAJBK(::RPG::GameCore::FateMasterTalkSituation a1, ::RPG::Client::FateGameMasterTalkUIType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJHDCMJKIM_NBANDBJAJBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::RPG::Client::FateGameMasterTalkUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJHDCMJKIM_NBANDBJAJBK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MHFPGFHBHBE = ::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MHFPGFHBHBE { static constexpr ::std::uintptr_t rva = 0xCF88DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHFPGFHBHBE"; using Fn = Fn_MHFPGFHBHBE; };
    static ::System::Boolean MHFPGFHBHBE(::RPG::GameCore::FateMasterTalkSituation a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJHDCMJKIM_MHFPGFHBHBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJHDCMJKIM_MHFPGFHBHBE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MOMGDJKPKLE = ::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOMGDJKPKLE { static constexpr ::std::uintptr_t rva = 0xCF88E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOMGDJKPKLE"; using Fn = Fn_MOMGDJKPKLE; };
    static ::System::Boolean MOMGDJKPKLE(::RPG::GameCore::FateMasterTalkSituation a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJHDCMJKIM_MOMGDJKPKLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FateMasterTalkSituation, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJHDCMJKIM_MOMGDJKPKLE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIJHDCMJKIM) == 0x10, "OIJHDCMJKIM size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define ODOMEKJNLCG_IFNCGMDKJJL_OFFSET UNITYSDK_OFFSET(0xCEC50D0)
#define ODOMEKJNLCG_FHLKFMGAKJN_OFFSET UNITYSDK_OFFSET(0xCEC5420)

namespace offsets {
struct ODOMEKJNLCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84668u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IFNCGMDKJJL = 0xCEC50D0u;
    static constexpr ::std::uintptr_t kRva_FHLKFMGAKJN = 0xCEC5420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODOMEKJNLCG_TypeDefinitionIndex = 84668u;
#pragma pack(push, 1)
class ODOMEKJNLCG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::ODOMEKJNLCG__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IFNCGMDKJJL = ::Il2CppObject* (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_IFNCGMDKJJL { static constexpr ::std::uintptr_t rva = 0xCEC50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFNCGMDKJJL"; using Fn = Fn_IFNCGMDKJJL; };
    static ::Il2CppObject* IFNCGMDKJJL(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODOMEKJNLCG_IFNCGMDKJJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODOMEKJNLCG_IFNCGMDKJJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHLKFMGAKJN = ::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FHLKFMGAKJN { static constexpr ::std::uintptr_t rva = 0xCEC5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLKFMGAKJN"; using Fn = Fn_FHLKFMGAKJN; };
    static ::System::Void FHLKFMGAKJN(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, ::Il2CppObject* a5, ::System::Action* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODOMEKJNLCG_FHLKFMGAKJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::Il2CppObject*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODOMEKJNLCG_FHLKFMGAKJN_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODOMEKJNLCG) == 0x10, "ODOMEKJNLCG size mismatch");
UNITYSDK_DIAG_POP

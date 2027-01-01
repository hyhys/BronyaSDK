#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJABHKKFFCK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16ED46B0)

namespace offsets {
struct EJABHKKFFCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79944u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16ED46B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJABHKKFFCK_TypeDefinitionIndex = 79944u;
#pragma pack(push, 1)
class EJABHKKFFCK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::ChenLingBattle::IEntity* (*)(::LEGNLMENMJK*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16ED46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::ChenLingBattle::IEntity* BPLPBPMEODA(::LEGNLMENMJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJABHKKFFCK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::IEntity* (*)(::LEGNLMENMJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJABHKKFFCK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJABHKKFFCK) == 0x10, "EJABHKKFFCK size mismatch");
UNITYSDK_DIAG_POP

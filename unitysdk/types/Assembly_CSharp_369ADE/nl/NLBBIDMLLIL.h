#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLBBIDMLLIL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCF69F0)

namespace offsets {
struct NLBBIDMLLIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCF69F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLBBIDMLLIL_TypeDefinitionIndex = 72154u;
#pragma pack(push, 1)
class NLBBIDMLLIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::Il2CppObject* (*)(::RPG::Client::NewsTicker__MoveDirectionType, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCF69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::Il2CppObject* BPLPBPMEODA(::RPG::Client::NewsTicker__MoveDirectionType a1, ::UnityEngine::GameObject* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLBBIDMLLIL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NewsTicker__MoveDirectionType, ::UnityEngine::GameObject*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLBBIDMLLIL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLBBIDMLLIL) == 0x10, "NLBBIDMLLIL size mismatch");
UNITYSDK_DIAG_POP

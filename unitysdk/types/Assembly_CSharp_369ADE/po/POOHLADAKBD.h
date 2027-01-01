#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POOHLADAKBD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD4D66B0)

namespace offsets {
struct POOHLADAKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD4D66B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POOHLADAKBD_TypeDefinitionIndex = 66986u;
#pragma pack(push, 1)
class POOHLADAKBD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::BaseGameFlow* (*)(::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD4D66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::BaseGameFlow* BPLPBPMEODA(::RPG::GameCore::GameFlowType a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOHLADAKBD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGameFlow* (*)(::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOHLADAKBD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POOHLADAKBD) == 0x10, "POOHLADAKBD size mismatch");
UNITYSDK_DIAG_POP

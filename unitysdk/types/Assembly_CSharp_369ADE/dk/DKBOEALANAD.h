#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKBOEALANAD_OLCEGJIKDAL_OFFSET UNITYSDK_OFFSET(0x11046D20)

namespace offsets {
struct DKBOEALANAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OLCEGJIKDAL = 0x11046D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKBOEALANAD_TypeDefinitionIndex = 80757u;
#pragma pack(push, 1)
class DKBOEALANAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OLCEGJIKDAL = ::System::Void (*)(::UnityEngine::BoxCollider*, ::System::Single, ::System::Boolean, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig*, ::System::Single, const ::MethodInfo*);
    struct Hook_OLCEGJIKDAL { static constexpr ::std::uintptr_t rva = 0x11046D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCEGJIKDAL"; using Fn = Fn_OLCEGJIKDAL; };
    static ::System::Void OLCEGJIKDAL(::UnityEngine::BoxCollider* a1, ::System::Single a2, ::System::Boolean a3, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig* a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKBOEALANAD_OLCEGJIKDAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::BoxCollider*, ::System::Single, ::System::Boolean, ::RPG::GameCore::FiveDimGarbageBinBakedMoveConfig*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKBOEALANAD_OLCEGJIKDAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKBOEALANAD) == 0x10, "DKBOEALANAD size mismatch");
UNITYSDK_DIAG_POP

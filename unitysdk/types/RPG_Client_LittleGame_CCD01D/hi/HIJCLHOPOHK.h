#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIJCLHOPOHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB01C10)

namespace offsets {
struct HIJCLHOPOHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44143u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAJIJGBJPIL = 0x10u;
    static constexpr ::std::size_t kField_NFFAFANBNGE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB01C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJCLHOPOHK_TypeDefinitionIndex = 44143u;
#pragma pack(push, 1)
class HIJCLHOPOHK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::UnityEngine::Vector2Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* LAJIJGBJPIL; // 0x10
    ::Il2CppDictionary<::UnityEngine::Vector3Int, ::RPG::Client::LittleGame::TimelineControlGameWorldLevelGrid*>* NFFAFANBNGE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB01C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJCLHOPOHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJCLHOPOHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJCLHOPOHK) == 0x20, "HIJCLHOPOHK size mismatch");
static_assert(offsetof(HIJCLHOPOHK, LAJIJGBJPIL) == 0x10, "HIJCLHOPOHK.LAJIJGBJPIL offset mismatch");
static_assert(offsetof(HIJCLHOPOHK, NFFAFANBNGE) == 0x18, "HIJCLHOPOHK.NFFAFANBNGE offset mismatch");
UNITYSDK_DIAG_POP

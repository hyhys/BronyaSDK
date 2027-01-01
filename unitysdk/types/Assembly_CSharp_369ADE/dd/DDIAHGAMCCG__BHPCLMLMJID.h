#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ei/EInflatableFighterSide.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DDIAHGAMCCG_BHPCLMLMJID_CTOR_OFFSET UNITYSDK_OFFSET(0x108C30)

namespace offsets {
struct DDIAHGAMCCG__BHPCLMLMJID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71825u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_EGHDMDEJICM = 0xCu;
    static constexpr ::std::size_t kField_GBIPEDLCOKN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x108C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDIAHGAMCCG__BHPCLMLMJID_TypeDefinitionIndex = 71825u;
#pragma pack(push, 1)
struct DDIAHGAMCCG__BHPCLMLMJID {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::RPG::Client::EInflatableFighterSide EGHDMDEJICM; // 0xC
    ::System::Boolean GBIPEDLCOKN; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::EInflatableFighterSide, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x108C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::RPG::Client::EInflatableFighterSide a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDIAHGAMCCG_BHPCLMLMJID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::EInflatableFighterSide, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDIAHGAMCCG_BHPCLMLMJID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDIAHGAMCCG__BHPCLMLMJID) == 0x14, "DDIAHGAMCCG__BHPCLMLMJID size mismatch");
static_assert(offsetof(DDIAHGAMCCG__BHPCLMLMJID, BBFOLEOPPPL) == 0x0, "DDIAHGAMCCG__BHPCLMLMJID.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(DDIAHGAMCCG__BHPCLMLMJID, EGHDMDEJICM) == 0xC, "DDIAHGAMCCG__BHPCLMLMJID.EGHDMDEJICM offset mismatch");
static_assert(offsetof(DDIAHGAMCCG__BHPCLMLMJID, GBIPEDLCOKN) == 0x10, "DDIAHGAMCCG__BHPCLMLMJID.GBIPEDLCOKN offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JJBAAGFMEKM_CTOR_OFFSET UNITYSDK_OFFSET(0x172A0)

namespace offsets {
struct JJBAAGFMEKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62195u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBLOHCHKFKD = 0x0u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJBAAGFMEKM_TypeDefinitionIndex = 62195u;
#pragma pack(push, 1)
struct JJBAAGFMEKM {
    ::RPG::Client::Airline* BBLOHCHKFKD; // 0x0
    ::UnityEngine::Vector3 JFAGECNFHJL; // 0x8
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Airline*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Airline* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJBAAGFMEKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Airline*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJBAAGFMEKM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJBAAGFMEKM) == 0x18, "JJBAAGFMEKM size mismatch");
static_assert(offsetof(JJBAAGFMEKM, BBLOHCHKFKD) == 0x0, "JJBAAGFMEKM.BBLOHCHKFKD offset mismatch");
static_assert(offsetof(JJBAAGFMEKM, JFAGECNFHJL) == 0x8, "JJBAAGFMEKM.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP

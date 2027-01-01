#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMNHPAGDEKM_CTOR_OFFSET UNITYSDK_OFFSET(0xC79B470)
#define LMNHPAGDEKM_AKPEEBNKBAI_OFFSET UNITYSDK_OFFSET(0xC79B150)

namespace offsets {
struct LMNHPAGDEKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60174u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBAABNLMKLO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC79B470u;
    static constexpr ::std::uintptr_t kRva_AKPEEBNKBAI = 0xC79B150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMNHPAGDEKM_TypeDefinitionIndex = 60174u;
#pragma pack(push, 1)
class LMNHPAGDEKM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::HoyoTag*, ::RPG::GameCore::PropTagComponent*>* CBAABNLMKLO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC79B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNHPAGDEKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNHPAGDEKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKPEEBNKBAI = ::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_AKPEEBNKBAI { static constexpr ::std::uintptr_t rva = 0xC79B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKPEEBNKBAI"; using Fn = Fn_AKPEEBNKBAI; };
    ::System::Void AKPEEBNKBAI(::RPG::GameCore::PropConfig* a1, ::RPG::Client::MapPropDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMNHPAGDEKM_AKPEEBNKBAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropConfig*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMNHPAGDEKM_AKPEEBNKBAI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMNHPAGDEKM) == 0x18, "LMNHPAGDEKM size mismatch");
static_assert(offsetof(LMNHPAGDEKM, CBAABNLMKLO) == 0x10, "LMNHPAGDEKM.CBAABNLMKLO offset mismatch");
UNITYSDK_DIAG_POP

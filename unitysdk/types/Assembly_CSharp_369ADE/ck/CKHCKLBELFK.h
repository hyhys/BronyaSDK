#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CKHCKLBELFK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAA3C10)
#define CKHCKLBELFK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xEAA3B60)

namespace offsets {
struct CKHCKLBELFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71415u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAA3C10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xEAA3B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKHCKLBELFK_TypeDefinitionIndex = 71415u;
#pragma pack(push, 1)
class CKHCKLBELFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAA3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHCKLBELFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHCKLBELFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::VoracityInvasionProgressBuffData* (*)(void*, ::RPG::GameCore::ActivityVoracityInvasionProgressBuffRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xEAA3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::VoracityInvasionProgressBuffData* BPLPBPMEODA(::RPG::GameCore::ActivityVoracityInvasionProgressBuffRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKHCKLBELFK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VoracityInvasionProgressBuffData* (*)(void*, ::RPG::GameCore::ActivityVoracityInvasionProgressBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKHCKLBELFK_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKHCKLBELFK) == 0x10, "CKHCKLBELFK size mismatch");
UNITYSDK_DIAG_POP

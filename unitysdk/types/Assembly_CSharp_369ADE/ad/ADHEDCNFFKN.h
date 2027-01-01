#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADHEDCNFFKN_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE300)
#define ADHEDCNFFKN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBAEE230)

namespace offsets {
struct ADHEDCNFFKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEE300u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBAEE230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADHEDCNFFKN_TypeDefinitionIndex = 67003u;
#pragma pack(push, 1)
class ADHEDCNFFKN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHEDCNFFKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHEDCNFFKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PMIAJMPNJOO* (*)(::RPG::GameCore::GridFightAssistantMessageConfigRow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBAEE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PMIAJMPNJOO* BPLPBPMEODA(::RPG::GameCore::GridFightAssistantMessageConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHEDCNFFKN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMIAJMPNJOO* (*)(::RPG::GameCore::GridFightAssistantMessageConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHEDCNFFKN_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADHEDCNFFKN) == 0x10, "ADHEDCNFFKN size mismatch");
UNITYSDK_DIAG_POP

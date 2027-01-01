#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBDJGLDAMEF_CTOR_OFFSET UNITYSDK_OFFSET(0x14B25FB0)

namespace offsets {
struct EBDJGLDAMEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72434u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMJOCCAFKKA = 0x10u;
    static constexpr ::std::size_t kField_CJFNAEHMOBN = 0x18u;
    static constexpr ::std::size_t kField_LIKKLCIHCHB = 0x20u;
    static constexpr ::std::size_t kField_BAPIGLNCJLL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B25FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBDJGLDAMEF_TypeDefinitionIndex = 72434u;
#pragma pack(push, 1)
class EBDJGLDAMEF : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::CapsuleCollider*>* HMJOCCAFKKA; // 0x10
    ::UnityEngine::CapsuleCollider* CJFNAEHMOBN; // 0x18
    ::System::String* LIKKLCIHCHB; // 0x20
    ::System::Int32 BAPIGLNCJLL; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B25FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBDJGLDAMEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBDJGLDAMEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBDJGLDAMEF) == 0x30, "EBDJGLDAMEF size mismatch");
static_assert(offsetof(EBDJGLDAMEF, HMJOCCAFKKA) == 0x10, "EBDJGLDAMEF.HMJOCCAFKKA offset mismatch");
static_assert(offsetof(EBDJGLDAMEF, CJFNAEHMOBN) == 0x18, "EBDJGLDAMEF.CJFNAEHMOBN offset mismatch");
static_assert(offsetof(EBDJGLDAMEF, LIKKLCIHCHB) == 0x20, "EBDJGLDAMEF.LIKKLCIHCHB offset mismatch");
static_assert(offsetof(EBDJGLDAMEF, BAPIGLNCJLL) == 0x28, "EBDJGLDAMEF.BAPIGLNCJLL offset mismatch");
UNITYSDK_DIAG_POP

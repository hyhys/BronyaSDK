#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_EANBMADFCJK_CTOR_OFFSET UNITYSDK_OFFSET(0xCA526F0)

namespace offsets {
struct MNCOPNHONHO__EANBMADFCJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80264u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEKGCBCIODA = 0x10u;
    static constexpr ::std::size_t kField_EPGHKAJKMKO = 0x18u;
    static constexpr ::std::size_t kField_IAEMAGAKOIC = 0x20u;
    static constexpr ::std::size_t kField_KOIHMNKNKHM = 0x24u;
    static constexpr ::std::size_t kField_FEFFLFPMGOH = 0x28u;
    static constexpr ::std::size_t kField_EJILNHIAEFK = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA526F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__EANBMADFCJK_TypeDefinitionIndex = 80264u;
#pragma pack(push, 1)
class MNCOPNHONHO__EANBMADFCJK : public ::Il2CppObject {
public:
    ::System::Action* BEKGCBCIODA; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView*>* EPGHKAJKMKO; // 0x18
    ::System::Single IAEMAGAKOIC; // 0x20
    ::System::Single KOIHMNKNKHM; // 0x24
    ::System::Int32 FEFFLFPMGOH; // 0x28
    ::System::Boolean EJILNHIAEFK; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA526F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_EANBMADFCJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_EANBMADFCJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__EANBMADFCJK) == 0x30, "MNCOPNHONHO__EANBMADFCJK size mismatch");
static_assert(offsetof(MNCOPNHONHO__EANBMADFCJK, BEKGCBCIODA) == 0x10, "MNCOPNHONHO__EANBMADFCJK.BEKGCBCIODA offset mismatch");
static_assert(offsetof(MNCOPNHONHO__EANBMADFCJK, EPGHKAJKMKO) == 0x18, "MNCOPNHONHO__EANBMADFCJK.EPGHKAJKMKO offset mismatch");
static_assert(offsetof(MNCOPNHONHO__EANBMADFCJK, IAEMAGAKOIC) == 0x20, "MNCOPNHONHO__EANBMADFCJK.IAEMAGAKOIC offset mismatch");
static_assert(offsetof(MNCOPNHONHO__EANBMADFCJK, KOIHMNKNKHM) == 0x24, "MNCOPNHONHO__EANBMADFCJK.KOIHMNKNKHM offset mismatch");
static_assert(offsetof(MNCOPNHONHO__EANBMADFCJK, FEFFLFPMGOH) == 0x28, "MNCOPNHONHO__EANBMADFCJK.FEFFLFPMGOH offset mismatch");
static_assert(offsetof(MNCOPNHONHO__EANBMADFCJK, EJILNHIAEFK) == 0x2C, "MNCOPNHONHO__EANBMADFCJK.EJILNHIAEFK offset mismatch");
UNITYSDK_DIAG_POP

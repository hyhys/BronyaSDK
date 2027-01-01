#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueRoomAttributeCategory.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KCALGNOKBJH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0E14B0)
#define KCALGNOKBJH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0E11E0)

namespace offsets {
struct KCALGNOKBJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15583u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x18u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x20u;
    static constexpr ::std::size_t kField_OOMBNFMJLEO = 0x30u;
    static constexpr ::std::size_t kField_HHPFKDEBMGP = 0x34u;
    static constexpr ::std::size_t kField_MJOOFPBABEA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0E14B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0E11E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCALGNOKBJH_TypeDefinitionIndex = 15583u;
#pragma pack(push, 1)
class KCALGNOKBJH : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x18
    ::RPG::Client::TextID NMAHGFAPENI; // 0x20
    ::RPG::GameCore::RogueRoomAttributeCategory OOMBNFMJLEO; // 0x30
    ::System::UInt32 HHPFKDEBMGP; // 0x34
    ::RPG::Client::TextID MJOOFPBABEA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0E14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCALGNOKBJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCALGNOKBJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KCALGNOKBJH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0E11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KCALGNOKBJH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCALGNOKBJH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KCALGNOKBJH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCALGNOKBJH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCALGNOKBJH) == 0x48, "KCALGNOKBJH size mismatch");
static_assert(offsetof(KCALGNOKBJH, OLOIFNNLKJP) == 0x10, "KCALGNOKBJH.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(KCALGNOKBJH, PBLPLDJKPEI) == 0x18, "KCALGNOKBJH.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(KCALGNOKBJH, NMAHGFAPENI) == 0x20, "KCALGNOKBJH.NMAHGFAPENI offset mismatch");
static_assert(offsetof(KCALGNOKBJH, OOMBNFMJLEO) == 0x30, "KCALGNOKBJH.OOMBNFMJLEO offset mismatch");
static_assert(offsetof(KCALGNOKBJH, HHPFKDEBMGP) == 0x34, "KCALGNOKBJH.HHPFKDEBMGP offset mismatch");
static_assert(offsetof(KCALGNOKBJH, MJOOFPBABEA) == 0x38, "KCALGNOKBJH.MJOOFPBABEA offset mismatch");
UNITYSDK_DIAG_POP

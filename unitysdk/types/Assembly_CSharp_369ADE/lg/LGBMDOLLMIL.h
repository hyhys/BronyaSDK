#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGBMDOLLMIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC6788A0)

namespace offsets {
struct LGBMDOLLMIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76636u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPGHFOOPAIJ = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_HPBAMMEFDMK = 0x20u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6788A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGBMDOLLMIL_TypeDefinitionIndex = 76636u;
#pragma pack(push, 1)
class LGBMDOLLMIL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* NPGHFOOPAIJ; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::Il2CppArray<::AOIAGGGHHBD*>* HPBAMMEFDMK; // 0x20
    ::System::Boolean GNDCCBNILML; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6788A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGBMDOLLMIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGBMDOLLMIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGBMDOLLMIL) == 0x30, "LGBMDOLLMIL size mismatch");
static_assert(offsetof(LGBMDOLLMIL, NPGHFOOPAIJ) == 0x10, "LGBMDOLLMIL.NPGHFOOPAIJ offset mismatch");
static_assert(offsetof(LGBMDOLLMIL, GGKGFABFGFE) == 0x18, "LGBMDOLLMIL.GGKGFABFGFE offset mismatch");
static_assert(offsetof(LGBMDOLLMIL, HPBAMMEFDMK) == 0x20, "LGBMDOLLMIL.HPBAMMEFDMK offset mismatch");
static_assert(offsetof(LGBMDOLLMIL, GNDCCBNILML) == 0x28, "LGBMDOLLMIL.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP

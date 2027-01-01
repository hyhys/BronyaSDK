#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAAMFMGDFGC_CTOR_OFFSET UNITYSDK_OFFSET(0x176B3260)
#define BAAMFMGDFGC_AAKNNKHCLMA_OFFSET UNITYSDK_OFFSET(0x176B3270)

namespace offsets {
struct BAAMFMGDFGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B3260u;
    static constexpr ::std::uintptr_t kRva_AAKNNKHCLMA = 0x176B3270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAAMFMGDFGC_TypeDefinitionIndex = 68240u;
#pragma pack(push, 1)
class BAAMFMGDFGC : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightCyreneModifyConfig* IGHAHBNLIJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightCyreneModifyConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightCyreneModifyConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAMFMGDFGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightCyreneModifyConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAMFMGDFGC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAKNNKHCLMA = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, ::System::UInt32, ::RPG::GameCore::ModifyCalcOpType*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_AAKNNKHCLMA { static constexpr ::std::uintptr_t rva = 0x176B3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKNNKHCLMA"; using Fn = Fn_AAKNNKHCLMA; };
    ::System::Boolean AAKNNKHCLMA(::RPG::Client::GridFightRoleSkillDetail* a1, ::System::UInt32 a2, ::RPG::GameCore::ModifyCalcOpType* a3, ::RPG::GameCore::FixPoint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAMFMGDFGC_AAKNNKHCLMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, ::System::UInt32, ::RPG::GameCore::ModifyCalcOpType*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAMFMGDFGC_AAKNNKHCLMA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAAMFMGDFGC) == 0x18, "BAAMFMGDFGC size mismatch");
static_assert(offsetof(BAAMFMGDFGC, IGHAHBNLIJA) == 0x10, "BAAMFMGDFGC.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP

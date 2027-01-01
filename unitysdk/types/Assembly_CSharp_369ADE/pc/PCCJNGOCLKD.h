#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCCJNGOCLKD_CTOR_OFFSET UNITYSDK_OFFSET(0xD1117B0)
#define PCCJNGOCLKD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD111860)

namespace offsets {
struct PCCJNGOCLKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEJEGOGBFMP = 0x10u;
    static constexpr ::std::size_t kField_JOMBMDBLMDI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1117B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD111860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCCJNGOCLKD_TypeDefinitionIndex = 85524u;
#pragma pack(push, 1)
class PCCJNGOCLKD : public ::Il2CppObject {
public:
    ::LJMKNOKMPKC* HEJEGOGBFMP; // 0x10
    ::LMKIOMMDEJI* JOMBMDBLMDI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1117B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMKIOMMDEJI* a1, ::LJMKNOKMPKC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCJNGOCLKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMKIOMMDEJI*, ::LJMKNOKMPKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCJNGOCLKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD111860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* BPLPBPMEODA(::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCCJNGOCLKD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCCJNGOCLKD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCCJNGOCLKD) == 0x20, "PCCJNGOCLKD size mismatch");
static_assert(offsetof(PCCJNGOCLKD, HEJEGOGBFMP) == 0x10, "PCCJNGOCLKD.HEJEGOGBFMP offset mismatch");
static_assert(offsetof(PCCJNGOCLKD, JOMBMDBLMDI) == 0x18, "PCCJNGOCLKD.JOMBMDBLMDI offset mismatch");
UNITYSDK_DIAG_POP

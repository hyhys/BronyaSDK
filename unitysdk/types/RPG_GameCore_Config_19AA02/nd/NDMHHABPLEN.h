#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NDMHHABPLEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A4940)
#define NDMHHABPLEN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A4600)

namespace offsets {
struct NDMHHABPLEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11320u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x10u;
    static constexpr ::std::size_t kField_MCCIABAGFOK = 0x18u;
    static constexpr ::std::size_t kField_BBPDDPJKELC = 0x20u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x38u;
    static constexpr ::std::size_t kField_MEGADPLNDHJ = 0x3Cu;
    static constexpr ::std::size_t kField_BAPBOMHGFAC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A4940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2A4600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDMHHABPLEN_TypeDefinitionIndex = 11320u;
#pragma pack(push, 1)
class NDMHHABPLEN : public ::Il2CppObject {
public:
    ::System::String* FBKAMIHGLFK; // 0x10
    ::System::String* MCCIABAGFOK; // 0x18
    ::System::String* BBPDDPJKELC; // 0x20
    ::RPG::Client::TextID OENAMINOLLF; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x38
    ::System::Boolean MEGADPLNDHJ; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::TextID BAPBOMHGFAC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMHHABPLEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMHHABPLEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NDMHHABPLEN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2A4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NDMHHABPLEN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMHHABPLEN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NDMHHABPLEN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMHHABPLEN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDMHHABPLEN) == 0x50, "NDMHHABPLEN size mismatch");
static_assert(offsetof(NDMHHABPLEN, FBKAMIHGLFK) == 0x10, "NDMHHABPLEN.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(NDMHHABPLEN, MCCIABAGFOK) == 0x18, "NDMHHABPLEN.MCCIABAGFOK offset mismatch");
static_assert(offsetof(NDMHHABPLEN, BBPDDPJKELC) == 0x20, "NDMHHABPLEN.BBPDDPJKELC offset mismatch");
static_assert(offsetof(NDMHHABPLEN, OENAMINOLLF) == 0x28, "NDMHHABPLEN.OENAMINOLLF offset mismatch");
static_assert(offsetof(NDMHHABPLEN, PHFMCACHFIJ) == 0x38, "NDMHHABPLEN.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(NDMHHABPLEN, MEGADPLNDHJ) == 0x3C, "NDMHHABPLEN.MEGADPLNDHJ offset mismatch");
static_assert(offsetof(NDMHHABPLEN, BAPBOMHGFAC) == 0x40, "NDMHHABPLEN.BAPBOMHGFAC offset mismatch");
UNITYSDK_DIAG_POP

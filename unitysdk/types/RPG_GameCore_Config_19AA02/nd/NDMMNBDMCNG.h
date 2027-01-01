#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NDMMNBDMCNG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A4BF0)
#define NDMMNBDMCNG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A4950)

namespace offsets {
struct NDMMNBDMCNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11901u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIDGCHINCKC = 0x10u;
    static constexpr ::std::size_t kField_FMCNCMENCFF = 0x18u;
    static constexpr ::std::size_t kField_IODFDGLGOJI = 0x28u;
    static constexpr ::std::size_t kField_GAOMJHOKMMG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A4BF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2A4950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDMMNBDMCNG_TypeDefinitionIndex = 11901u;
#pragma pack(push, 1)
class NDMMNBDMCNG : public ::Il2CppObject {
public:
    ::System::UInt32 JIDGCHINCKC; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID FMCNCMENCFF; // 0x18
    ::RPG::Client::TextID IODFDGLGOJI; // 0x28
    ::RPG::Client::TextID GAOMJHOKMMG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMMNBDMCNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMMNBDMCNG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NDMMNBDMCNG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2A4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NDMMNBDMCNG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDMMNBDMCNG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NDMMNBDMCNG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDMMNBDMCNG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDMMNBDMCNG) == 0x48, "NDMMNBDMCNG size mismatch");
static_assert(offsetof(NDMMNBDMCNG, JIDGCHINCKC) == 0x10, "NDMMNBDMCNG.JIDGCHINCKC offset mismatch");
static_assert(offsetof(NDMMNBDMCNG, FMCNCMENCFF) == 0x18, "NDMMNBDMCNG.FMCNCMENCFF offset mismatch");
static_assert(offsetof(NDMMNBDMCNG, IODFDGLGOJI) == 0x28, "NDMMNBDMCNG.IODFDGLGOJI offset mismatch");
static_assert(offsetof(NDMMNBDMCNG, GAOMJHOKMMG) == 0x38, "NDMMNBDMCNG.GAOMJHOKMMG offset mismatch");
UNITYSDK_DIAG_POP

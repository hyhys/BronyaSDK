#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHGAJMAOPJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B8CF0)

namespace offsets {
struct JHGAJMAOPJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66854u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDDNKJLBNLK = 0x10u;
    static constexpr ::std::size_t kField_MPJAHMKIICB = 0x18u;
    static constexpr ::std::size_t kField_BPAPIPLLAGE = 0x20u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x2Cu;
    static constexpr ::std::size_t kField_FMCAINKKPCL = 0x30u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B8CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHGAJMAOPJE_TypeDefinitionIndex = 66854u;
#pragma pack(push, 1)
class JHGAJMAOPJE : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::LittleGameNavConnectInfo*>* CDDNKJLBNLK; // 0x10
    ::Il2CppList<::JPCLJKFJALE*>* MPJAHMKIICB; // 0x18
    ::Il2CppList<::System::UInt32>* BPAPIPLLAGE; // 0x20
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::System::UInt32 GDBJDAOOCOH; // 0x2C
    ::System::Single FMCAINKKPCL; // 0x30
    ::System::UInt32 LLDCHLHNADA; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHGAJMAOPJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHGAJMAOPJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHGAJMAOPJE) == 0x38, "JHGAJMAOPJE size mismatch");
static_assert(offsetof(JHGAJMAOPJE, CDDNKJLBNLK) == 0x10, "JHGAJMAOPJE.CDDNKJLBNLK offset mismatch");
static_assert(offsetof(JHGAJMAOPJE, MPJAHMKIICB) == 0x18, "JHGAJMAOPJE.MPJAHMKIICB offset mismatch");
static_assert(offsetof(JHGAJMAOPJE, BPAPIPLLAGE) == 0x20, "JHGAJMAOPJE.BPAPIPLLAGE offset mismatch");
static_assert(offsetof(JHGAJMAOPJE, PHFMCACHFIJ) == 0x28, "JHGAJMAOPJE.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JHGAJMAOPJE, GDBJDAOOCOH) == 0x2C, "JHGAJMAOPJE.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(JHGAJMAOPJE, FMCAINKKPCL) == 0x30, "JHGAJMAOPJE.FMCAINKKPCL offset mismatch");
static_assert(offsetof(JHGAJMAOPJE, LLDCHLHNADA) == 0x34, "JHGAJMAOPJE.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP

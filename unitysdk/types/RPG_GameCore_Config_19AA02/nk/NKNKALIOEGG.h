#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NKNKALIOEGG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2CC370)
#define NKNKALIOEGG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2CC180)

namespace offsets {
struct NKNKALIOEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11973u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POLNOFFLNID = 0x10u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x20u;
    static constexpr ::std::size_t kField_NIHODMLGCIK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2CC370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2CC180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKNKALIOEGG_TypeDefinitionIndex = 11973u;
#pragma pack(push, 1)
class NKNKALIOEGG : public ::Il2CppObject {
public:
    ::RPG::Client::TextID POLNOFFLNID; // 0x10
    ::System::UInt32 AAGKEBFHLMC; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID NIHODMLGCIK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2CC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKNKALIOEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKNKALIOEGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NKNKALIOEGG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2CC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NKNKALIOEGG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKNKALIOEGG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NKNKALIOEGG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKNKALIOEGG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKNKALIOEGG) == 0x38, "NKNKALIOEGG size mismatch");
static_assert(offsetof(NKNKALIOEGG, POLNOFFLNID) == 0x10, "NKNKALIOEGG.POLNOFFLNID offset mismatch");
static_assert(offsetof(NKNKALIOEGG, AAGKEBFHLMC) == 0x20, "NKNKALIOEGG.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(NKNKALIOEGG, NIHODMLGCIK) == 0x28, "NKNKALIOEGG.NIHODMLGCIK offset mismatch");
UNITYSDK_DIAG_POP

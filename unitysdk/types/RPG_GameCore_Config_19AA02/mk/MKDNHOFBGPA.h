#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MKDNHOFBGPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2610B0)
#define MKDNHOFBGPA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F260CD0)

namespace offsets {
struct MKDNHOFBGPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12925u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBKAMIHGLFK = 0x10u;
    static constexpr ::std::size_t kField_GFLGOBHOKHI = 0x18u;
    static constexpr ::std::size_t kField_KKJHBCAHFAO = 0x20u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x28u;
    static constexpr ::std::size_t kField_CBBDEODGNDG = 0x30u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x38u;
    static constexpr ::std::size_t kField_HAEDMJHMJHC = 0x48u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x4Cu;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x50u;
    static constexpr ::std::size_t kField_DBIHGLJEGPO = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2610B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F260CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKDNHOFBGPA_TypeDefinitionIndex = 12925u;
#pragma pack(push, 1)
class MKDNHOFBGPA : public ::Il2CppObject {
public:
    ::System::String* FBKAMIHGLFK; // 0x10
    ::Il2CppArray<::System::UInt32>* GFLGOBHOKHI; // 0x18
    ::System::String* KKJHBCAHFAO; // 0x20
    ::System::String* BDACPPLKLGL; // 0x28
    ::Il2CppArray<::System::UInt32>* CBBDEODGNDG; // 0x30
    ::RPG::Client::TextID NMAHGFAPENI; // 0x38
    ::System::UInt32 HAEDMJHMJHC; // 0x48
    ::System::UInt32 PHFMCACHFIJ; // 0x4C
    ::RPG::Client::TextID OENAMINOLLF; // 0x50
    ::System::UInt32 DBIHGLJEGPO; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2610B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDNHOFBGPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDNHOFBGPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MKDNHOFBGPA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F260CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MKDNHOFBGPA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKDNHOFBGPA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MKDNHOFBGPA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKDNHOFBGPA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKDNHOFBGPA) == 0x68, "MKDNHOFBGPA size mismatch");
static_assert(offsetof(MKDNHOFBGPA, FBKAMIHGLFK) == 0x10, "MKDNHOFBGPA.FBKAMIHGLFK offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, GFLGOBHOKHI) == 0x18, "MKDNHOFBGPA.GFLGOBHOKHI offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, KKJHBCAHFAO) == 0x20, "MKDNHOFBGPA.KKJHBCAHFAO offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, BDACPPLKLGL) == 0x28, "MKDNHOFBGPA.BDACPPLKLGL offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, CBBDEODGNDG) == 0x30, "MKDNHOFBGPA.CBBDEODGNDG offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, NMAHGFAPENI) == 0x38, "MKDNHOFBGPA.NMAHGFAPENI offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, HAEDMJHMJHC) == 0x48, "MKDNHOFBGPA.HAEDMJHMJHC offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, PHFMCACHFIJ) == 0x4C, "MKDNHOFBGPA.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, OENAMINOLLF) == 0x50, "MKDNHOFBGPA.OENAMINOLLF offset mismatch");
static_assert(offsetof(MKDNHOFBGPA, DBIHGLJEGPO) == 0x60, "MKDNHOFBGPA.DBIHGLJEGPO offset mismatch");
UNITYSDK_DIAG_POP

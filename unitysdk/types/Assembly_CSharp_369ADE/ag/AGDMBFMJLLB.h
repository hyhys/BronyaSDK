#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGDMBFMJLLB_CTOR_OFFSET UNITYSDK_OFFSET(0xF55CB20)
#define AGDMBFMJLLB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF55C6D0)
#define AGDMBFMJLLB_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xF55C730)
#define AGDMBFMJLLB_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xF55CA20)

namespace offsets {
struct AGDMBFMJLLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74838u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55CB20u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xF55C6D0u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xF55C730u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xF55CA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGDMBFMJLLB_TypeDefinitionIndex = 74838u;
#pragma pack(push, 1)
class AGDMBFMJLLB : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x10
    ::RPG::Client::UIController* CFKHNPGEAJA; // 0x18
    ::Il2CppList<::DMMEEFLCJEN*>* GCIKKMGIPIO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDMBFMJLLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDMBFMJLLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xF55C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::Client::UIController* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDMBFMJLLB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDMBFMJLLB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xF55C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDMBFMJLLB_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDMBFMJLLB_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xF55CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDMBFMJLLB_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDMBFMJLLB_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGDMBFMJLLB) == 0x28, "AGDMBFMJLLB size mismatch");
static_assert(offsetof(AGDMBFMJLLB, KJMDDAHEODL) == 0x10, "AGDMBFMJLLB.KJMDDAHEODL offset mismatch");
static_assert(offsetof(AGDMBFMJLLB, CFKHNPGEAJA) == 0x18, "AGDMBFMJLLB.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(AGDMBFMJLLB, GCIKKMGIPIO) == 0x20, "AGDMBFMJLLB.GCIKKMGIPIO offset mismatch");
UNITYSDK_DIAG_POP

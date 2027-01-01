#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBCLBKOGIOC_CTOR_OFFSET UNITYSDK_OFFSET(0xCB252B0)
#define NBCLBKOGIOC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB25300)
#define NBCLBKOGIOC_PALPEDBACDA_OFFSET UNITYSDK_OFFSET(0xCB25570)

namespace offsets {
struct NBCLBKOGIOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66744u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOMJLEJJJKI = 0x10u;
    static constexpr ::std::size_t kField_MIAPFDLEOLF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB252B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCB25300u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_PALPEDBACDA = 0xCB25570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBCLBKOGIOC_TypeDefinitionIndex = 66744u;
#pragma pack(push, 1)
class NBCLBKOGIOC : public ::Il2CppObject {
public:
    ::BDDFOIDOHPG* OOMJLEJJJKI; // 0x10
    ::System::UInt32 MIAPFDLEOLF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB252B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCLBKOGIOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCLBKOGIOC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FatePhaseInfoItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCB25300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FatePhaseInfoItem* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCLBKOGIOC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FatePhaseInfoItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCLBKOGIOC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FatePhaseInfoItem* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FatePhaseInfoItem*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PALPEDBACDA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PALPEDBACDA { static constexpr ::std::uintptr_t rva = 0xCB25570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PALPEDBACDA"; using Fn = Fn_PALPEDBACDA; };
    ::System::Boolean PALPEDBACDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCLBKOGIOC_PALPEDBACDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCLBKOGIOC_PALPEDBACDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBCLBKOGIOC) == 0x20, "NBCLBKOGIOC size mismatch");
static_assert(offsetof(NBCLBKOGIOC, OOMJLEJJJKI) == 0x10, "NBCLBKOGIOC.OOMJLEJJJKI offset mismatch");
static_assert(offsetof(NBCLBKOGIOC, MIAPFDLEOLF) == 0x18, "NBCLBKOGIOC.MIAPFDLEOLF offset mismatch");
UNITYSDK_DIAG_POP

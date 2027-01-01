#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOACJPEHDKO_HNPBEHNHICE_CTOR_OFFSET UNITYSDK_OFFSET(0x17307890)
#define FOACJPEHDKO_HNPBEHNHICE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173078A0)

namespace offsets {
struct FOACJPEHDKO__HNPBEHNHICE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84463u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMNGGACBHHI = 0x10u;
    static constexpr ::std::size_t kField_LFBJDMAFICA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17307890u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x173078A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOACJPEHDKO__HNPBEHNHICE_TypeDefinitionIndex = 84463u;
#pragma pack(push, 1)
class FOACJPEHDKO__HNPBEHNHICE : public ::Il2CppObject {
public:
    ::OJCGAGMLEGN* PMNGGACBHHI; // 0x10
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel__Factory* LFBJDMAFICA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel__Factory*, ::OJCGAGMLEGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17307890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel__Factory* a1, ::OJCGAGMLEGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_HNPBEHNHICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel__Factory*, ::OJCGAGMLEGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_HNPBEHNHICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FOACJPEHDKO* (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x173078A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::FOACJPEHDKO* BPLPBPMEODA(::PHCMIJEDENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOACJPEHDKO_HNPBEHNHICE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOACJPEHDKO* (*)(void*, ::PHCMIJEDENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOACJPEHDKO_HNPBEHNHICE_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOACJPEHDKO__HNPBEHNHICE) == 0x20, "FOACJPEHDKO__HNPBEHNHICE size mismatch");
static_assert(offsetof(FOACJPEHDKO__HNPBEHNHICE, PMNGGACBHHI) == 0x10, "FOACJPEHDKO__HNPBEHNHICE.PMNGGACBHHI offset mismatch");
static_assert(offsetof(FOACJPEHDKO__HNPBEHNHICE, LFBJDMAFICA) == 0x18, "FOACJPEHDKO__HNPBEHNHICE.LFBJDMAFICA offset mismatch");
UNITYSDK_DIAG_POP

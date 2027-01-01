#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFBKGADNBBO_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF5EC0)
#define NFBKGADNBBO_FLHHOEAHFPB_OFFSET UNITYSDK_OFFSET(0xCBF5D20)
#define NFBKGADNBBO_BCPFLKOFNIF_OFFSET UNITYSDK_OFFSET(0xCBF5DB0)
#define NFBKGADNBBO_JBEIIFLCADG_OFFSET UNITYSDK_OFFSET(0xCBF5E30)

namespace offsets {
struct NFBKGADNBBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60029u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMFCMIMHLGD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF5EC0u;
    static constexpr ::std::uintptr_t kRva_FLHHOEAHFPB = 0xCBF5D20u;
    static constexpr ::std::uintptr_t kRva_BCPFLKOFNIF = 0xCBF5DB0u;
    static constexpr ::std::uintptr_t kRva_JBEIIFLCADG = 0xCBF5E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFBKGADNBBO_TypeDefinitionIndex = 60029u;
#pragma pack(push, 1)
class NFBKGADNBBO : public ::Il2CppObject {
public:
    ::Il2CppObject* DMFCMIMHLGD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBKGADNBBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBKGADNBBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLHHOEAHFPB = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*);
    struct Hook_FLHHOEAHFPB { static constexpr ::std::uintptr_t rva = 0xCBF5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHHOEAHFPB"; using Fn = Fn_FLHHOEAHFPB; };
    ::System::Void FLHHOEAHFPB(::RPG::GameCore::SkillData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBKGADNBBO_FLHHOEAHFPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBKGADNBBO_FLHHOEAHFPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCPFLKOFNIF = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_BCPFLKOFNIF { static constexpr ::std::uintptr_t rva = 0xCBF5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCPFLKOFNIF"; using Fn = Fn_BCPFLKOFNIF; };
    ::RPG::GameCore::SkillData* BCPFLKOFNIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBKGADNBBO_BCPFLKOFNIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBKGADNBBO_BCPFLKOFNIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBEIIFLCADG = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_JBEIIFLCADG { static constexpr ::std::uintptr_t rva = 0xCBF5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBEIIFLCADG"; using Fn = Fn_JBEIIFLCADG; };
    ::RPG::GameCore::SkillData* JBEIIFLCADG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFBKGADNBBO_JBEIIFLCADG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFBKGADNBBO_JBEIIFLCADG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFBKGADNBBO) == 0x18, "NFBKGADNBBO size mismatch");
static_assert(offsetof(NFBKGADNBBO, DMFCMIMHLGD) == 0x10, "NFBKGADNBBO.DMFCMIMHLGD offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NINIDOPDNLC_CTOR_OFFSET UNITYSDK_OFFSET(0xCC8EC70)
#define NINIDOPDNLC_HIGHCBNFGFK_OFFSET UNITYSDK_OFFSET(0xCC8E590)
#define NINIDOPDNLC_JOFBCHJCLDA_OFFSET UNITYSDK_OFFSET(0xCC8E760)
#define NINIDOPDNLC_OMFPOKGALDM_OFFSET UNITYSDK_OFFSET(0xCC8E920)
#define NINIDOPDNLC_HEIAFIJBHPE_OFFSET UNITYSDK_OFFSET(0xCC8ED50)

namespace offsets {
struct NINIDOPDNLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65264u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCIBIGFOMCA = 0x10u;
    static constexpr ::std::size_t kField_FGKDDIMLIMC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC8EC70u;
    static constexpr ::std::uintptr_t kRva_HIGHCBNFGFK = 0xCC8E590u;
    static constexpr int kSlot_HIGHCBNFGFK = 4;
    static constexpr ::std::uintptr_t kRva_JOFBCHJCLDA = 0xCC8E760u;
    static constexpr ::std::uintptr_t kRva_OMFPOKGALDM = 0xCC8E920u;
    static constexpr ::std::uintptr_t kRva_HEIAFIJBHPE = 0xCC8ED50u;
    static constexpr int kSlot_HEIAFIJBHPE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NINIDOPDNLC_TypeDefinitionIndex = 65264u;
#pragma pack(push, 1)
class NINIDOPDNLC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* LCIBIGFOMCA; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppDictionary<::RPG::GameCore::AvatarSkillTreeAnchorType, ::System::UInt32>*>* FGKDDIMLIMC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC8EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINIDOPDNLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINIDOPDNLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIGHCBNFGFK = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HIGHCBNFGFK { static constexpr ::std::uintptr_t rva = 0xCC8E590u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIGHCBNFGFK"; using Fn = Fn_HIGHCBNFGFK; };
    ::Il2CppObject* HIGHCBNFGFK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINIDOPDNLC_HIGHCBNFGFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINIDOPDNLC_HIGHCBNFGFK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HIGHCBNFGFK(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JOFBCHJCLDA = ::System::UInt32 (*)(void*, ::APCGKBOPGJL*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*);
    struct Hook_JOFBCHJCLDA { static constexpr ::std::uintptr_t rva = 0xCC8E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFBCHJCLDA"; using Fn = Fn_JOFBCHJCLDA; };
    ::System::UInt32 JOFBCHJCLDA(::APCGKBOPGJL* a1, ::RPG::GameCore::AvatarSkillTreeAnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINIDOPDNLC_JOFBCHJCLDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::APCGKBOPGJL*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINIDOPDNLC_JOFBCHJCLDA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OMFPOKGALDM = ::Il2CppDictionary<::RPG::GameCore::AvatarSkillTreeAnchorType, ::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OMFPOKGALDM { static constexpr ::std::uintptr_t rva = 0xCC8E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFPOKGALDM"; using Fn = Fn_OMFPOKGALDM; };
    ::Il2CppDictionary<::RPG::GameCore::AvatarSkillTreeAnchorType, ::System::UInt32>* OMFPOKGALDM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINIDOPDNLC_OMFPOKGALDM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarSkillTreeAnchorType, ::System::UInt32>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINIDOPDNLC_OMFPOKGALDM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HEIAFIJBHPE = ::System::UInt32 (*)(void*, ::APCGKBOPGJL*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*);
    struct Hook_HEIAFIJBHPE { static constexpr ::std::uintptr_t rva = 0xCC8ED50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HEIAFIJBHPE"; using Fn = Fn_HEIAFIJBHPE; };
    ::System::UInt32 HEIAFIJBHPE(::APCGKBOPGJL* a1, ::RPG::GameCore::AvatarSkillTreeAnchorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NINIDOPDNLC_HEIAFIJBHPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::APCGKBOPGJL*, ::RPG::GameCore::AvatarSkillTreeAnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NINIDOPDNLC_HEIAFIJBHPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_HEIAFIJBHPE(::APCGKBOPGJL* a1, ::RPG::GameCore::AvatarSkillTreeAnchorType a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NINIDOPDNLC) == 0x20, "NINIDOPDNLC size mismatch");
static_assert(offsetof(NINIDOPDNLC, LCIBIGFOMCA) == 0x10, "NINIDOPDNLC.LCIBIGFOMCA offset mismatch");
static_assert(offsetof(NINIDOPDNLC, FGKDDIMLIMC) == 0x18, "NINIDOPDNLC.FGKDDIMLIMC offset mismatch");
UNITYSDK_DIAG_POP

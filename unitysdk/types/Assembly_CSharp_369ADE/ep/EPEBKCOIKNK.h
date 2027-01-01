#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPEBKCOIKNK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBA8A0)
#define EPEBKCOIKNK_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x16FBA640)
#define EPEBKCOIKNK_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x16FBA770)

namespace offsets {
struct EPEBKCOIKNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56429u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKCPNIPOACB = 0x10u;
    static constexpr ::std::size_t kField_EMOAGCAHICO = 0x18u;
    static constexpr ::std::size_t kField_CIKDOOGLNDF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBA8A0u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0x16FBA640u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x16FBA770u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPEBKCOIKNK_TypeDefinitionIndex = 56429u;
#pragma pack(push, 1)
class EPEBKCOIKNK : public ::Il2CppObject {
public:
    ::PNNPEPDNFEA__NNOHDPNNBBB* NKCPNIPOACB; // 0x10
    ::AGOFDNJAOMA* EMOAGCAHICO; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CIKDOOGLNDF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEBKCOIKNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEBKCOIKNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0x16FBA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::CENEFPOMFKG* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEBKCOIKNK_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEBKCOIKNK_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x16FBA770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::CENEFPOMFKG* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPEBKCOIKNK_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPEBKCOIKNK_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB(::CENEFPOMFKG* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPEBKCOIKNK) == 0x28, "EPEBKCOIKNK size mismatch");
static_assert(offsetof(EPEBKCOIKNK, NKCPNIPOACB) == 0x10, "EPEBKCOIKNK.NKCPNIPOACB offset mismatch");
static_assert(offsetof(EPEBKCOIKNK, EMOAGCAHICO) == 0x18, "EPEBKCOIKNK.EMOAGCAHICO offset mismatch");
static_assert(offsetof(EPEBKCOIKNK, CIKDOOGLNDF) == 0x20, "EPEBKCOIKNK.CIKDOOGLNDF offset mismatch");
UNITYSDK_DIAG_POP

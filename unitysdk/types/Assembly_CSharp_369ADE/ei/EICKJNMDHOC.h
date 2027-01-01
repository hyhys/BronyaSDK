#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define EICKJNMDHOC_CTOR_OFFSET UNITYSDK_OFFSET(0x16EAFDE0)
#define EICKJNMDHOC_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0x16EAFBA0)
#define EICKJNMDHOC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x16EAFC70)

namespace offsets {
struct EICKJNMDHOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56598u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NELGDHJKAJJ = 0x10u;
    static constexpr ::std::size_t kField_OIHKCJLEKOA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EAFDE0u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0x16EAFBA0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x16EAFC70u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EICKJNMDHOC_TypeDefinitionIndex = 56598u;
#pragma pack(push, 1)
class EICKJNMDHOC : public ::Il2CppObject {
public:
    ::KAOOFGPIBGF* NELGDHJKAJJ; // 0x10
    ::RPG::GameCore::FixVec3 OIHKCJLEKOA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EAFDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EICKJNMDHOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EICKJNMDHOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0x16EAFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::CENEFPOMFKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EICKJNMDHOC_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EICKJNMDHOC_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x16EAFC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::CENEFPOMFKG* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EICKJNMDHOC_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EICKJNMDHOC_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB(::CENEFPOMFKG* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EICKJNMDHOC) == 0x30, "EICKJNMDHOC size mismatch");
static_assert(offsetof(EICKJNMDHOC, NELGDHJKAJJ) == 0x10, "EICKJNMDHOC.NELGDHJKAJJ offset mismatch");
static_assert(offsetof(EICKJNMDHOC, OIHKCJLEKOA) == 0x18, "EICKJNMDHOC.OIHKCJLEKOA offset mismatch");
UNITYSDK_DIAG_POP

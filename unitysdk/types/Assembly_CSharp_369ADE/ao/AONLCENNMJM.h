#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PICFNOPIMNB.h"

#define AONLCENNMJM_CTOR_OFFSET UNITYSDK_OFFSET(0x173AB600)
#define AONLCENNMJM_MBEGPPKOMIH_OFFSET UNITYSDK_OFFSET(0x173AB610)

namespace offsets {
struct AONLCENNMJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54134u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173AB600u;
    static constexpr ::std::uintptr_t kRva_MBEGPPKOMIH = 0x173AB610u;
    static constexpr int kSlot_MBEGPPKOMIH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AONLCENNMJM_TypeDefinitionIndex = 54134u;
#pragma pack(push, 1)
class AONLCENNMJM : public ::PICFNOPIMNB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NNDKMMANHEA*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173AB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NNDKMMANHEA* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLCENNMJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNDKMMANHEA*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLCENNMJM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MBEGPPKOMIH = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*);
    struct Hook_MBEGPPKOMIH { static constexpr ::std::uintptr_t rva = 0x173AB610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MBEGPPKOMIH"; using Fn = Fn_MBEGPPKOMIH; };
    ::System::Boolean MBEGPPKOMIH(::RPG::AvatarSystem::IAvatar* a1, ::RPG::GameCore::ConditionParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLCENNMJM_MBEGPPKOMIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::GameCore::ConditionParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLCENNMJM_MBEGPPKOMIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MBEGPPKOMIH(::RPG::AvatarSystem::IAvatar* a1, ::RPG::GameCore::ConditionParam* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AONLCENNMJM) == 0x28, "AONLCENNMJM size mismatch");
UNITYSDK_DIAG_POP

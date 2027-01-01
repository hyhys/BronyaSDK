#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarComparerBase.h"

#define ACDKBBMNJAH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC8E80)
#define ACDKBBMNJAH_COMPAREIMPL_OFFSET UNITYSDK_OFFSET(0xBAC8E90)

namespace offsets {
struct ACDKBBMNJAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65427u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHFBNFMCJLI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAC8E80u;
    static constexpr ::std::uintptr_t kRva_m_CompareImpl = 0xBAC8E90u;
    static constexpr int kSlot_m_CompareImpl = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACDKBBMNJAH_TypeDefinitionIndex = 65427u;
#pragma pack(push, 1)
class ACDKBBMNJAH : public ::RPG::Client::AvatarComparerBase {
public:
    ::Il2CppObject* AHFBNFMCJLI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAC8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDKBBMNJAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDKBBMNJAH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareImpl = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareImpl { static constexpr ::std::uintptr_t rva = 0xBAC8E90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CompareImpl"; using Fn = Fn_m_CompareImpl; };
    ::System::Int32 m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACDKBBMNJAH_COMPAREIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACDKBBMNJAH_COMPAREIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACDKBBMNJAH) == 0x20, "ACDKBBMNJAH size mismatch");
static_assert(offsetof(ACDKBBMNJAH, AHFBNFMCJLI) == 0x18, "ACDKBBMNJAH.AHFBNFMCJLI offset mismatch");
UNITYSDK_DIAG_POP

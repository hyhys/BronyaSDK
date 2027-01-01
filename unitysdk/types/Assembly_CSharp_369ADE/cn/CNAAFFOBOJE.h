#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNAAFFOBOJE_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE6970)
#define CNAAFFOBOJE_TRANSFORM_OFFSET UNITYSDK_OFFSET(0xEFE6990)
#define CNAAFFOBOJE_EBIDFEGMEAO_OFFSET UNITYSDK_OFFSET(0xEFE7410)

namespace offsets {
struct CNAAFFOBOJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56104u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDKPMIIJMPB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFE6970u;
    static constexpr ::std::uintptr_t kRva_Transform = 0xEFE6990u;
    static constexpr int kSlot_Transform = 5;
    static constexpr ::std::uintptr_t kRva_EBIDFEGMEAO = 0xEFE7410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNAAFFOBOJE_TypeDefinitionIndex = 56104u;
#pragma pack(push, 1)
class CNAAFFOBOJE : public ::Il2CppObject {
public:
    using u_u_O = ::CNAAFFOBOJE__u_u_O;
    ::std::uint8_t _pad_0x10[0x8];
    ::Il2CppList<::RPG::GameCore::GameEntity*>* DDKPMIIJMPB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RtTargetMapEmptyGridNearby*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFE6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RtTargetMapEmptyGridNearby* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAAFFOBOJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtTargetMapEmptyGridNearby*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAAFFOBOJE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Transform = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_Transform { static constexpr ::std::uintptr_t rva = 0xEFE6990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Transform"; using Fn = Fn_Transform; };
    ::System::Void Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAAFFOBOJE_TRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAAFFOBOJE_TRANSFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Transform(::RPG::GameCore::TaskContext* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_EBIDFEGMEAO = ::System::Boolean (*)(void*, ::BMICACAAOGP*, const ::MethodInfo*);
    struct Hook_EBIDFEGMEAO { static constexpr ::std::uintptr_t rva = 0xEFE7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBIDFEGMEAO"; using Fn = Fn_EBIDFEGMEAO; };
    ::System::Boolean EBIDFEGMEAO(::BMICACAAOGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNAAFFOBOJE_EBIDFEGMEAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMICACAAOGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNAAFFOBOJE_EBIDFEGMEAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNAAFFOBOJE) == 0x20, "CNAAFFOBOJE size mismatch");
static_assert(offsetof(CNAAFFOBOJE, DDKPMIIJMPB) == 0x18, "CNAAFFOBOJE.DDKPMIIJMPB offset mismatch");
UNITYSDK_DIAG_POP

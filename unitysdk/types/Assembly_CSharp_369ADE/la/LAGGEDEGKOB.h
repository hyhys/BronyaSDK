#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAGGEDEGKOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A9040)
#define LAGGEDEGKOB_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xC5A8640)
#define LAGGEDEGKOB_CEBOFENBLNN_OFFSET UNITYSDK_OFFSET(0xC5A8A90)
#define LAGGEDEGKOB_MHGOKFKJGOP_OFFSET UNITYSDK_OFFSET(0xC5A8FF0)

namespace offsets {
struct LAGGEDEGKOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A9040u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xC5A8640u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_CEBOFENBLNN = 0xC5A8A90u;
    static constexpr ::std::uintptr_t kRva_MHGOKFKJGOP = 0xC5A8FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAGGEDEGKOB_TypeDefinitionIndex = 81286u;
#pragma pack(push, 1)
class LAGGEDEGKOB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGGEDEGKOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGGEDEGKOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xC5A8640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGGEDEGKOB_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGGEDEGKOB_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CEBOFENBLNN = ::System::Boolean (*)(::IOGNBKGNPFD*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType*, const ::MethodInfo*);
    struct Hook_CEBOFENBLNN { static constexpr ::std::uintptr_t rva = 0xC5A8A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEBOFENBLNN"; using Fn = Fn_CEBOFENBLNN; };
    static ::System::Boolean CEBOFENBLNN(::IOGNBKGNPFD* a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGGEDEGKOB_CEBOFENBLNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IOGNBKGNPFD*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGGEDEGKOB_CEBOFENBLNN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MHGOKFKJGOP = ::RPG::Client::LittleGame::PixAir::PixAirPlaneType (*)(::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*);
    struct Hook_MHGOKFKJGOP { static constexpr ::std::uintptr_t rva = 0xC5A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHGOKFKJGOP"; using Fn = Fn_MHGOKFKJGOP; };
    static ::RPG::Client::LittleGame::PixAir::PixAirPlaneType MHGOKFKJGOP(::RPG::Client::LittleGame::PixAir::PixAirPlaneType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAGGEDEGKOB_MHGOKFKJGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirPlaneType (*)(::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAGGEDEGKOB_MHGOKFKJGOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAGGEDEGKOB) == 0x10, "LAGGEDEGKOB size mismatch");
UNITYSDK_DIAG_POP

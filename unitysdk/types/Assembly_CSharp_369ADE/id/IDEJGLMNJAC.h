#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"

#define IDEJGLMNJAC_CTOR_OFFSET UNITYSDK_OFFSET(0x179B6490)
#define IDEJGLMNJAC_HMAONENFGHD_OFFSET UNITYSDK_OFFSET(0x179B63A0)
#define IDEJGLMNJAC_DLCJDMAKOIK_OFFSET UNITYSDK_OFFSET(0x179B63B0)
#define IDEJGLMNJAC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x179B63C0)

namespace offsets {
struct IDEJGLMNJAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55988u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAMDFJMHDCM = 0x10u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B6490u;
    static constexpr ::std::uintptr_t kRva_HMAONENFGHD = 0x179B63A0u;
    static constexpr int kSlot_HMAONENFGHD = 4;
    static constexpr ::std::uintptr_t kRva_DLCJDMAKOIK = 0x179B63B0u;
    static constexpr int kSlot_DLCJDMAKOIK = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x179B63C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEJGLMNJAC_TypeDefinitionIndex = 55988u;
#pragma pack(push, 1)
class IDEJGLMNJAC : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixVec2 DAMDFJMHDCM; // 0x10
    ::RPG::GameCore::FixPoint IDKONBFPBLH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEJGLMNJAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEJGLMNJAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMAONENFGHD = ::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_HMAONENFGHD { static constexpr ::std::uintptr_t rva = 0x179B63A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HMAONENFGHD"; using Fn = Fn_HMAONENFGHD; };
    ::RPG::GameCore::Collision2DShapeType HMAONENFGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEJGLMNJAC_HMAONENFGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEJGLMNJAC_HMAONENFGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::Collision2DShapeType CallVirtual_HMAONENFGHD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::Collision2DShapeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLCJDMAKOIK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_DLCJDMAKOIK { static constexpr ::std::uintptr_t rva = 0x179B63B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DLCJDMAKOIK"; using Fn = Fn_DLCJDMAKOIK; };
    ::RPG::GameCore::FixPoint DLCJDMAKOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEJGLMNJAC_DLCJDMAKOIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEJGLMNJAC_DLCJDMAKOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_DLCJDMAKOIK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::IDEJGLMNJAC* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x179B63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::IDEJGLMNJAC* KPJGDHLENIP(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEJGLMNJAC_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDEJGLMNJAC* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEJGLMNJAC_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEJGLMNJAC) == 0x28, "IDEJGLMNJAC size mismatch");
static_assert(offsetof(IDEJGLMNJAC, DAMDFJMHDCM) == 0x10, "IDEJGLMNJAC.DAMDFJMHDCM offset mismatch");
static_assert(offsetof(IDEJGLMNJAC, IDKONBFPBLH) == 0x20, "IDEJGLMNJAC.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP

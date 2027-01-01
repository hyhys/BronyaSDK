#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AMLPJLCCMPP_CTOR_OFFSET UNITYSDK_OFFSET(0x170A02F0)
#define AMLPJLCCMPP_HMAONENFGHD_OFFSET UNITYSDK_OFFSET(0x170A0280)
#define AMLPJLCCMPP_DLCJDMAKOIK_OFFSET UNITYSDK_OFFSET(0x170A0290)
#define AMLPJLCCMPP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x170A02A0)

namespace offsets {
struct AMLPJLCCMPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55987u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A02F0u;
    static constexpr ::std::uintptr_t kRva_HMAONENFGHD = 0x170A0280u;
    static constexpr int kSlot_HMAONENFGHD = 4;
    static constexpr ::std::uintptr_t kRva_DLCJDMAKOIK = 0x170A0290u;
    static constexpr int kSlot_DLCJDMAKOIK = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x170A02A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMLPJLCCMPP_TypeDefinitionIndex = 55987u;
#pragma pack(push, 1)
class AMLPJLCCMPP : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint IDKONBFPBLH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLPJLCCMPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLPJLCCMPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMAONENFGHD = ::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_HMAONENFGHD { static constexpr ::std::uintptr_t rva = 0x170A0280u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HMAONENFGHD"; using Fn = Fn_HMAONENFGHD; };
    ::RPG::GameCore::Collision2DShapeType HMAONENFGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLPJLCCMPP_HMAONENFGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLPJLCCMPP_HMAONENFGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::Collision2DShapeType CallVirtual_HMAONENFGHD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::Collision2DShapeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLCJDMAKOIK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_DLCJDMAKOIK { static constexpr ::std::uintptr_t rva = 0x170A0290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DLCJDMAKOIK"; using Fn = Fn_DLCJDMAKOIK; };
    ::RPG::GameCore::FixPoint DLCJDMAKOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLPJLCCMPP_DLCJDMAKOIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLPJLCCMPP_DLCJDMAKOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_DLCJDMAKOIK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::AMLPJLCCMPP* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x170A02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::AMLPJLCCMPP* KPJGDHLENIP(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMLPJLCCMPP_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMLPJLCCMPP* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMLPJLCCMPP_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMLPJLCCMPP) == 0x18, "AMLPJLCCMPP size mismatch");
static_assert(offsetof(AMLPJLCCMPP, IDKONBFPBLH) == 0x10, "AMLPJLCCMPP.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define ABFALGOPMPL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9F2D0)
#define ABFALGOPMPL_HMAONENFGHD_OFFSET UNITYSDK_OFFSET(0xBA9F240)
#define ABFALGOPMPL_DLCJDMAKOIK_OFFSET UNITYSDK_OFFSET(0xBA9F250)
#define ABFALGOPMPL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA9F260)

namespace offsets {
struct ABFALGOPMPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55989u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFIFPLOBFGH = 0x10u;
    static constexpr ::std::size_t kField_LLAFEKEGEPO = 0x18u;
    static constexpr ::std::size_t kField_JPJICLEPNOO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA9F2D0u;
    static constexpr ::std::uintptr_t kRva_HMAONENFGHD = 0xBA9F240u;
    static constexpr int kSlot_HMAONENFGHD = 4;
    static constexpr ::std::uintptr_t kRva_DLCJDMAKOIK = 0xBA9F250u;
    static constexpr int kSlot_DLCJDMAKOIK = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBA9F260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABFALGOPMPL_TypeDefinitionIndex = 55989u;
#pragma pack(push, 1)
class ABFALGOPMPL : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint JFIFPLOBFGH; // 0x10
    ::RPG::GameCore::FixPoint LLAFEKEGEPO; // 0x18
    ::RPG::GameCore::FixPoint JPJICLEPNOO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA9F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFALGOPMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFALGOPMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMAONENFGHD = ::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_HMAONENFGHD { static constexpr ::std::uintptr_t rva = 0xBA9F240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HMAONENFGHD"; using Fn = Fn_HMAONENFGHD; };
    ::RPG::GameCore::Collision2DShapeType HMAONENFGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFALGOPMPL_HMAONENFGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFALGOPMPL_HMAONENFGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::Collision2DShapeType CallVirtual_HMAONENFGHD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::Collision2DShapeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLCJDMAKOIK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_DLCJDMAKOIK { static constexpr ::std::uintptr_t rva = 0xBA9F250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DLCJDMAKOIK"; using Fn = Fn_DLCJDMAKOIK; };
    ::RPG::GameCore::FixPoint DLCJDMAKOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFALGOPMPL_DLCJDMAKOIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFALGOPMPL_DLCJDMAKOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_DLCJDMAKOIK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::ABFALGOPMPL* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBA9F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::ABFALGOPMPL* KPJGDHLENIP(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABFALGOPMPL_KPJGDHLENIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABFALGOPMPL* (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABFALGOPMPL_KPJGDHLENIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABFALGOPMPL) == 0x28, "ABFALGOPMPL size mismatch");
static_assert(offsetof(ABFALGOPMPL, JFIFPLOBFGH) == 0x10, "ABFALGOPMPL.JFIFPLOBFGH offset mismatch");
static_assert(offsetof(ABFALGOPMPL, LLAFEKEGEPO) == 0x18, "ABFALGOPMPL.LLAFEKEGEPO offset mismatch");
static_assert(offsetof(ABFALGOPMPL, JPJICLEPNOO) == 0x20, "ABFALGOPMPL.JPJICLEPNOO offset mismatch");
UNITYSDK_DIAG_POP

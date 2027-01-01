#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CAMCBEODKFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD53DBF0)
#define CAMCBEODKFO_HMAONENFGHD_OFFSET UNITYSDK_OFFSET(0xD53DBA0)
#define CAMCBEODKFO_DLCJDMAKOIK_OFFSET UNITYSDK_OFFSET(0xD53DBB0)

namespace offsets {
struct CAMCBEODKFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD53DBF0u;
    static constexpr ::std::uintptr_t kRva_HMAONENFGHD = 0xD53DBA0u;
    static constexpr int kSlot_HMAONENFGHD = 4;
    static constexpr ::std::uintptr_t kRva_DLCJDMAKOIK = 0xD53DBB0u;
    static constexpr int kSlot_DLCJDMAKOIK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAMCBEODKFO_TypeDefinitionIndex = 55986u;
#pragma pack(push, 1)
class CAMCBEODKFO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD53DBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMCBEODKFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMCBEODKFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMAONENFGHD = ::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_HMAONENFGHD { static constexpr ::std::uintptr_t rva = 0xD53DBA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HMAONENFGHD"; using Fn = Fn_HMAONENFGHD; };
    ::RPG::GameCore::Collision2DShapeType HMAONENFGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMCBEODKFO_HMAONENFGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::Collision2DShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMCBEODKFO_HMAONENFGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::Collision2DShapeType CallVirtual_HMAONENFGHD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::Collision2DShapeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLCJDMAKOIK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_DLCJDMAKOIK { static constexpr ::std::uintptr_t rva = 0xD53DBB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DLCJDMAKOIK"; using Fn = Fn_DLCJDMAKOIK; };
    ::RPG::GameCore::FixPoint DLCJDMAKOIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAMCBEODKFO_DLCJDMAKOIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAMCBEODKFO_DLCJDMAKOIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_DLCJDMAKOIK() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAMCBEODKFO) == 0x10, "CAMCBEODKFO size mismatch");
UNITYSDK_DIAG_POP

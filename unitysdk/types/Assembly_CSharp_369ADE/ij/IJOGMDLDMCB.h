#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJOGMDLDMCB_CTOR_OFFSET UNITYSDK_OFFSET(0xBE13B10)
#define IJOGMDLDMCB_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE13AC0)

namespace offsets {
struct IJOGMDLDMCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57837u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEDIIFJOOGF = 0x10u;
    static constexpr ::std::size_t kField_NMCLEENBEAL = 0x18u;
    static constexpr ::std::size_t kField_GBOEIMOIMJG = 0x1Cu;
    static constexpr ::std::size_t kField_BIFBJDKMKDL = 0x20u;
    static constexpr ::std::size_t kField_GFDBIGKJAGK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE13B10u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE13AC0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJOGMDLDMCB_TypeDefinitionIndex = 57837u;
#pragma pack(push, 1)
class IJOGMDLDMCB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* IEDIIFJOOGF; // 0x10
    ::System::Single NMCLEENBEAL; // 0x18
    ::System::Single GBOEIMOIMJG; // 0x1C
    ::System::Single BIFBJDKMKDL; // 0x20
    ::System::Boolean GFDBIGKJAGK; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE13B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJOGMDLDMCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJOGMDLDMCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE13AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJOGMDLDMCB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJOGMDLDMCB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJOGMDLDMCB) == 0x28, "IJOGMDLDMCB size mismatch");
static_assert(offsetof(IJOGMDLDMCB, IEDIIFJOOGF) == 0x10, "IJOGMDLDMCB.IEDIIFJOOGF offset mismatch");
static_assert(offsetof(IJOGMDLDMCB, NMCLEENBEAL) == 0x18, "IJOGMDLDMCB.NMCLEENBEAL offset mismatch");
static_assert(offsetof(IJOGMDLDMCB, GBOEIMOIMJG) == 0x1C, "IJOGMDLDMCB.GBOEIMOIMJG offset mismatch");
static_assert(offsetof(IJOGMDLDMCB, BIFBJDKMKDL) == 0x20, "IJOGMDLDMCB.BIFBJDKMKDL offset mismatch");
static_assert(offsetof(IJOGMDLDMCB, GFDBIGKJAGK) == 0x24, "IJOGMDLDMCB.GFDBIGKJAGK offset mismatch");
UNITYSDK_DIAG_POP

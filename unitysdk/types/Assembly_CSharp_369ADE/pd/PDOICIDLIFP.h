#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDOICIDLIFP_CTOR_OFFSET UNITYSDK_OFFSET(0xD1764C0)
#define PDOICIDLIFP_GET_ADVENTUREPLAYERID_OFFSET UNITYSDK_OFFSET(0xD1764A0)
#define PDOICIDLIFP_SET_ADVENTUREPLAYERID_OFFSET UNITYSDK_OFFSET(0xD1764B0)

namespace offsets {
struct PDOICIDLIFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65186u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdventurePlayerID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1764C0u;
    static constexpr ::std::uintptr_t kRva_get_AdventurePlayerID = 0xD1764A0u;
    static constexpr ::std::uintptr_t kRva_set_AdventurePlayerID = 0xD1764B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDOICIDLIFP_TypeDefinitionIndex = 65186u;
#pragma pack(push, 1)
class PDOICIDLIFP : public ::Il2CppObject {
public:
    ::System::UInt32 m_AdventurePlayerID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1764C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOICIDLIFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOICIDLIFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdventurePlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventurePlayerID { static constexpr ::std::uintptr_t rva = 0xD1764A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdventurePlayerID"; using Fn = Fn_get_AdventurePlayerID; };
    ::System::UInt32 get_AdventurePlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOICIDLIFP_GET_ADVENTUREPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOICIDLIFP_GET_ADVENTUREPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdventurePlayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AdventurePlayerID { static constexpr ::std::uintptr_t rva = 0xD1764B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdventurePlayerID"; using Fn = Fn_set_AdventurePlayerID; };
    ::System::Void set_AdventurePlayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDOICIDLIFP_SET_ADVENTUREPLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDOICIDLIFP_SET_ADVENTUREPLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDOICIDLIFP) == 0x18, "PDOICIDLIFP size mismatch");
static_assert(offsetof(PDOICIDLIFP, m_AdventurePlayerID_k_u_BackingField) == 0x10, "PDOICIDLIFP.m_AdventurePlayerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

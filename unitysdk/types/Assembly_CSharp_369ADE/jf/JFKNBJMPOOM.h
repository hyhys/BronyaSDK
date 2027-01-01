#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFKNBJMPOOM_CTOR_OFFSET UNITYSDK_OFFSET(0xC07DAE0)
#define JFKNBJMPOOM_GET_ADVENTUREPLAYERID_OFFSET UNITYSDK_OFFSET(0xC07DAC0)
#define JFKNBJMPOOM_SET_ADVENTUREPLAYERID_OFFSET UNITYSDK_OFFSET(0xC07DAD0)

namespace offsets {
struct JFKNBJMPOOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54119u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AdventurePlayerID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC07DAE0u;
    static constexpr ::std::uintptr_t kRva_get_AdventurePlayerID = 0xC07DAC0u;
    static constexpr int kSlot_get_AdventurePlayerID = 4;
    static constexpr ::std::uintptr_t kRva_set_AdventurePlayerID = 0xC07DAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFKNBJMPOOM_TypeDefinitionIndex = 54119u;
#pragma pack(push, 1)
class JFKNBJMPOOM : public ::Il2CppObject {
public:
    ::System::UInt32 m_AdventurePlayerID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC07DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKNBJMPOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKNBJMPOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AdventurePlayerID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdventurePlayerID { static constexpr ::std::uintptr_t rva = 0xC07DAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AdventurePlayerID"; using Fn = Fn_get_AdventurePlayerID; };
    ::System::UInt32 get_AdventurePlayerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKNBJMPOOM_GET_ADVENTUREPLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKNBJMPOOM_GET_ADVENTUREPLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AdventurePlayerID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AdventurePlayerID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AdventurePlayerID { static constexpr ::std::uintptr_t rva = 0xC07DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdventurePlayerID"; using Fn = Fn_set_AdventurePlayerID; };
    ::System::Void set_AdventurePlayerID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFKNBJMPOOM_SET_ADVENTUREPLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFKNBJMPOOM_SET_ADVENTUREPLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFKNBJMPOOM) == 0x18, "JFKNBJMPOOM size mismatch");
static_assert(offsetof(JFKNBJMPOOM, m_AdventurePlayerID_k_u_BackingField) == 0x10, "JFKNBJMPOOM.m_AdventurePlayerID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

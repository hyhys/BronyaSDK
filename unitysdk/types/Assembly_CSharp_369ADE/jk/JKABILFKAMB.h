#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKABILFKAMB_CTOR_OFFSET UNITYSDK_OFFSET(0xC120970)
#define JKABILFKAMB_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC1208D0)
#define JKABILFKAMB_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC120920)

namespace offsets {
struct JKABILFKAMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59026u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDHFPPIGIAH = 0x10u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x18u;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC120970u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC1208D0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC120920u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKABILFKAMB_TypeDefinitionIndex = 59026u;
#pragma pack(push, 1)
class JKABILFKAMB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* BDHFPPIGIAH; // 0x10
    ::System::String* DHMDAEKJENF; // 0x18
    ::System::UInt32 GDBJDAOOCOH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC120970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKABILFKAMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKABILFKAMB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC1208D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKABILFKAMB_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKABILFKAMB_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC120920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKABILFKAMB_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKABILFKAMB_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKABILFKAMB) == 0x28, "JKABILFKAMB size mismatch");
static_assert(offsetof(JKABILFKAMB, BDHFPPIGIAH) == 0x10, "JKABILFKAMB.BDHFPPIGIAH offset mismatch");
static_assert(offsetof(JKABILFKAMB, DHMDAEKJENF) == 0x18, "JKABILFKAMB.DHMDAEKJENF offset mismatch");
static_assert(offsetof(JKABILFKAMB, GDBJDAOOCOH) == 0x20, "JKABILFKAMB.GDBJDAOOCOH offset mismatch");
UNITYSDK_DIAG_POP

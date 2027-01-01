#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAMNIHGHAFI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FFD30)
#define KAMNIHGHAFI_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC1FFC90)
#define KAMNIHGHAFI_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC1FFCE0)

namespace offsets {
struct KAMNIHGHAFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59027u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBJJPCCEHLF = 0x10u;
    static constexpr ::std::size_t kField_DHMDAEKJENF = 0x18u;
    static constexpr ::std::size_t kField_BDHFPPIGIAH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FFD30u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC1FFC90u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC1FFCE0u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAMNIHGHAFI_TypeDefinitionIndex = 59027u;
#pragma pack(push, 1)
class KAMNIHGHAFI : public ::Il2CppObject {
public:
    ::Il2CppObject* LBJJPCCEHLF; // 0x10
    ::System::String* DHMDAEKJENF; // 0x18
    ::RPG::GameCore::GameEntity* BDHFPPIGIAH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAMNIHGHAFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAMNIHGHAFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC1FFC90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAMNIHGHAFI_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAMNIHGHAFI_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC1FFCE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAMNIHGHAFI_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAMNIHGHAFI_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAMNIHGHAFI) == 0x28, "KAMNIHGHAFI size mismatch");
static_assert(offsetof(KAMNIHGHAFI, LBJJPCCEHLF) == 0x10, "KAMNIHGHAFI.LBJJPCCEHLF offset mismatch");
static_assert(offsetof(KAMNIHGHAFI, DHMDAEKJENF) == 0x18, "KAMNIHGHAFI.DHMDAEKJENF offset mismatch");
static_assert(offsetof(KAMNIHGHAFI, BDHFPPIGIAH) == 0x20, "KAMNIHGHAFI.BDHFPPIGIAH offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCPPPHEAGKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F8FC0)
#define LCPPPHEAGKJ_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC5F8FD0)
#define LCPPPHEAGKJ_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xC5F9020)

namespace offsets {
struct LCPPPHEAGKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJFEBLGPMAN = 0x10u;
    static constexpr ::std::size_t kField_BHEPDKPEPNO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5F8FC0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0xC5F8FD0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xC5F9020u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCPPPHEAGKJ_TypeDefinitionIndex = 59025u;
#pragma pack(push, 1)
class LCPPPHEAGKJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* KJFEBLGPMAN; // 0x10
    ::System::Boolean BHEPDKPEPNO; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5F8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPPPHEAGKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPPPHEAGKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0xC5F8FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPPPHEAGKJ_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPPPHEAGKJ_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xC5F9020u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCPPPHEAGKJ_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCPPPHEAGKJ_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCPPPHEAGKJ) == 0x20, "LCPPPHEAGKJ size mismatch");
static_assert(offsetof(LCPPPHEAGKJ, KJFEBLGPMAN) == 0x10, "LCPPPHEAGKJ.KJFEBLGPMAN offset mismatch");
static_assert(offsetof(LCPPPHEAGKJ, BHEPDKPEPNO) == 0x18, "LCPPPHEAGKJ.BHEPDKPEPNO offset mismatch");
UNITYSDK_DIAG_POP

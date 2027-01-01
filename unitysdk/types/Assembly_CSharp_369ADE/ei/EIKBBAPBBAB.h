#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIKBBAPBBAB_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC7AB0)
#define EIKBBAPBBAB_GETSOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16EC7AC0)
#define EIKBBAPBBAB_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0x16EC7B10)

namespace offsets {
struct EIKBBAPBBAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59191u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_EAAAEJLJDDE = 0x18u;
    static constexpr ::std::size_t kField_CDOHKOFPDCG = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EC7AB0u;
    static constexpr ::std::uintptr_t kRva_GetSourceRuntimeID = 0x16EC7AC0u;
    static constexpr int kSlot_GetSourceRuntimeID = 4;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0x16EC7B10u;
    static constexpr int kSlot_GetEventType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIKBBAPBBAB_TypeDefinitionIndex = 59191u;
#pragma pack(push, 1)
class EIKBBAPBBAB : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::System::UInt32 EAAAEJLJDDE; // 0x18
    ::System::UInt32 CDOHKOFPDCG; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EC7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKBBAPBBAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKBBAPBBAB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSourceRuntimeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSourceRuntimeID { static constexpr ::std::uintptr_t rva = 0x16EC7AC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetSourceRuntimeID"; using Fn = Fn_GetSourceRuntimeID; };
    ::System::UInt32 GetSourceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKBBAPBBAB_GETSOURCERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKBBAPBBAB_GETSOURCERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSourceRuntimeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0x16EC7B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIKBBAPBBAB_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIKBBAPBBAB_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIKBBAPBBAB) == 0x20, "EIKBBAPBBAB size mismatch");
static_assert(offsetof(EIKBBAPBBAB, MCLLALGABAB) == 0x10, "EIKBBAPBBAB.MCLLALGABAB offset mismatch");
static_assert(offsetof(EIKBBAPBBAB, EAAAEJLJDDE) == 0x18, "EIKBBAPBBAB.EAAAEJLJDDE offset mismatch");
static_assert(offsetof(EIKBBAPBBAB, CDOHKOFPDCG) == 0x1C, "EIKBBAPBBAB.CDOHKOFPDCG offset mismatch");
UNITYSDK_DIAG_POP

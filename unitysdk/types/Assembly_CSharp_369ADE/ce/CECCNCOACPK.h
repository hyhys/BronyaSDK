#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMFOPIJNNDI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PuzzleCustomEvent.h"

#define CECCNCOACPK_CTOR_OFFSET UNITYSDK_OFFSET(0xDB065C0)
#define CECCNCOACPK_GETEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xDB065D0)
#define CECCNCOACPK_GET_PUZZLEEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xDB06620)
#define CECCNCOACPK_SET_PUZZLEEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xDB06630)

namespace offsets {
struct CECCNCOACPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58994u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PuzzleEventType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB065C0u;
    static constexpr ::std::uintptr_t kRva_GetEventType = 0xDB065D0u;
    static constexpr int kSlot_GetEventType = 6;
    static constexpr ::std::uintptr_t kRva_get_PuzzleEventType = 0xDB06620u;
    static constexpr ::std::uintptr_t kRva_set_PuzzleEventType = 0xDB06630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CECCNCOACPK_TypeDefinitionIndex = 58994u;
#pragma pack(push, 1)
class CECCNCOACPK : public ::HMFOPIJNNDI {
public:
    ::RPG::GameCore::PuzzleCustomEvent m_PuzzleEventType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB065C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::PuzzleCustomEvent a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECCNCOACPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECCNCOACPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEventType = ::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventType { static constexpr ::std::uintptr_t rva = 0xDB065D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetEventType"; using Fn = Fn_GetEventType; };
    ::RPG::GameCore::EventType GetEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECCNCOACPK_GETEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECCNCOACPK_GETEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EventType CallVirtual_GetEventType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EventType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PuzzleEventType = ::RPG::GameCore::PuzzleCustomEvent (*)(void*, const ::MethodInfo*);
    struct Hook_get_PuzzleEventType { static constexpr ::std::uintptr_t rva = 0xDB06620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PuzzleEventType"; using Fn = Fn_get_PuzzleEventType; };
    ::RPG::GameCore::PuzzleCustomEvent get_PuzzleEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECCNCOACPK_GET_PUZZLEEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PuzzleCustomEvent (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECCNCOACPK_GET_PUZZLEEVENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PuzzleEventType = ::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*);
    struct Hook_set_PuzzleEventType { static constexpr ::std::uintptr_t rva = 0xDB06630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PuzzleEventType"; using Fn = Fn_set_PuzzleEventType; };
    ::System::Void set_PuzzleEventType(::RPG::GameCore::PuzzleCustomEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CECCNCOACPK_SET_PUZZLEEVENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PuzzleCustomEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CECCNCOACPK_SET_PUZZLEEVENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CECCNCOACPK) == 0x20, "CECCNCOACPK size mismatch");
static_assert(offsetof(CECCNCOACPK, m_PuzzleEventType_k_u_BackingField) == 0x18, "CECCNCOACPK.m_PuzzleEventType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

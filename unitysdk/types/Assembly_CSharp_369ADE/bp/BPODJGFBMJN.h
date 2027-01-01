#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPODJGFBMJN_CTOR_OFFSET UNITYSDK_OFFSET(0xD50E6A0)
#define BPODJGFBMJN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD50E870)
#define BPODJGFBMJN_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xD50E920)
#define BPODJGFBMJN_NLJFGDDFJMH_OFFSET UNITYSDK_OFFSET(0xD50E740)
#define BPODJGFBMJN_BDGELOGOIKA_OFFSET UNITYSDK_OFFSET(0xD50E9E0)
#define BPODJGFBMJN_PBBODGEKGDH_OFFSET UNITYSDK_OFFSET(0xD50EA20)

namespace offsets {
struct BPODJGFBMJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FICEEDILADP = 0x10u;
    static constexpr ::std::size_t kField_OLDOJJDKBOO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD50E6A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD50E870u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xD50E920u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_NLJFGDDFJMH = 0xD50E740u;
    static constexpr ::std::uintptr_t kRva_BDGELOGOIKA = 0xD50E9E0u;
    static constexpr int kSlot_BDGELOGOIKA = 4;
    static constexpr ::std::uintptr_t kRva_PBBODGEKGDH = 0xD50EA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPODJGFBMJN_TypeDefinitionIndex = 70201u;
#pragma pack(push, 1)
class BPODJGFBMJN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* FICEEDILADP; // 0x10
    ::Il2CppList<::RPG::Client::IRogueTournPersonaRoomCardInGame*>* OLDOJJDKBOO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD50E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPODJGFBMJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPODJGFBMJN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD50E870u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPODJGFBMJN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPODJGFBMJN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xD50E920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPODJGFBMJN_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPODJGFBMJN_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NLJFGDDFJMH = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NLJFGDDFJMH { static constexpr ::std::uintptr_t rva = 0xD50E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJFGDDFJMH"; using Fn = Fn_NLJFGDDFJMH; };
    ::System::Void NLJFGDDFJMH(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPODJGFBMJN_NLJFGDDFJMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPODJGFBMJN_NLJFGDDFJMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDGELOGOIKA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BDGELOGOIKA { static constexpr ::std::uintptr_t rva = 0xD50E9E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BDGELOGOIKA"; using Fn = Fn_BDGELOGOIKA; };
    ::Il2CppObject* BDGELOGOIKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPODJGFBMJN_BDGELOGOIKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPODJGFBMJN_BDGELOGOIKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BDGELOGOIKA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PBBODGEKGDH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PBBODGEKGDH { static constexpr ::std::uintptr_t rva = 0xD50EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBODGEKGDH"; using Fn = Fn_PBBODGEKGDH; };
    ::Il2CppObject* PBBODGEKGDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPODJGFBMJN_PBBODGEKGDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPODJGFBMJN_PBBODGEKGDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPODJGFBMJN) == 0x20, "BPODJGFBMJN size mismatch");
static_assert(offsetof(BPODJGFBMJN, FICEEDILADP) == 0x10, "BPODJGFBMJN.FICEEDILADP offset mismatch");
static_assert(offsetof(BPODJGFBMJN, OLDOJJDKBOO) == 0x18, "BPODJGFBMJN.OLDOJJDKBOO offset mismatch");
UNITYSDK_DIAG_POP

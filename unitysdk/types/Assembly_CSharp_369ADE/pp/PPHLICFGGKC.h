#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPHLICFGGKC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4E9AE0)
#define PPHLICFGGKC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4E9CF0)
#define PPHLICFGGKC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4E9D40)
#define PPHLICFGGKC_BFJBKDGAJMO_OFFSET UNITYSDK_OFFSET(0xD4EA050)
#define PPHLICFGGKC_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0xD4EA2A0)
#define PPHLICFGGKC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4EA2F0)
#define PPHLICFGGKC_JLKJIHLELND_OFFSET UNITYSDK_OFFSET(0xD4E9F80)

namespace offsets {
struct PPHLICFGGKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54427u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCDEEAAIFPK = 0x28u;
    static constexpr ::std::size_t kField_IKGBNADHLNA = 0x30u;
    static constexpr ::std::size_t kField_KBJNJLBILFH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4E9AE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4E9CF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4E9D40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BFJBKDGAJMO = 0xD4EA050u;
    static constexpr ::std::uintptr_t kRva_OOGCMLCLMJF = 0xD4EA2A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4EA2F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_JLKJIHLELND = 0xD4E9F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPHLICFGGKC_TypeDefinitionIndex = 54427u;
#pragma pack(push, 1)
class PPHLICFGGKC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::AdventureAbilityComponent* PCDEEAAIFPK; // 0x28
    ::OLMLKNCEDKN* IKGBNADHLNA; // 0x30
    ::FOOIINCDBFA* KBJNJLBILFH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_MoveAlongPath*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4E9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_MoveAlongPath* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHLICFGGKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_MoveAlongPath*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHLICFGGKC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4E9CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHLICFGGKC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHLICFGGKC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4E9D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHLICFGGKC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHLICFGGKC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BFJBKDGAJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJBKDGAJMO { static constexpr ::std::uintptr_t rva = 0xD4EA050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJBKDGAJMO"; using Fn = Fn_BFJBKDGAJMO; };
    ::System::Void BFJBKDGAJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHLICFGGKC_BFJBKDGAJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHLICFGGKC_BFJBKDGAJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGCMLCLMJF = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_OOGCMLCLMJF { static constexpr ::std::uintptr_t rva = 0xD4EA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCMLCLMJF"; using Fn = Fn_OOGCMLCLMJF; };
    ::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHLICFGGKC_OOGCMLCLMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHLICFGGKC_OOGCMLCLMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4EA2F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHLICFGGKC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHLICFGGKC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_JLKJIHLELND = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_JLKJIHLELND { static constexpr ::std::uintptr_t rva = 0xD4E9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKJIHLELND"; using Fn = Fn_JLKJIHLELND; };
    ::RPG::GameCore::CharacterMotionFlag JLKJIHLELND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPHLICFGGKC_JLKJIHLELND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPHLICFGGKC_JLKJIHLELND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPHLICFGGKC) == 0x40, "PPHLICFGGKC size mismatch");
static_assert(offsetof(PPHLICFGGKC, PCDEEAAIFPK) == 0x28, "PPHLICFGGKC.PCDEEAAIFPK offset mismatch");
static_assert(offsetof(PPHLICFGGKC, IKGBNADHLNA) == 0x30, "PPHLICFGGKC.IKGBNADHLNA offset mismatch");
static_assert(offsetof(PPHLICFGGKC, KBJNJLBILFH) == 0x38, "PPHLICFGGKC.KBJNJLBILFH offset mismatch");
UNITYSDK_DIAG_POP

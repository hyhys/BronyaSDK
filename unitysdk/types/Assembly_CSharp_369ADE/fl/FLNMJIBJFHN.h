#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FLNMJIBJFHN_CTOR_OFFSET UNITYSDK_OFFSET(0x172A48F0)
#define FLNMJIBJFHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172A4900)
#define FLNMJIBJFHN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172A4940)
#define FLNMJIBJFHN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x172A4B90)
#define FLNMJIBJFHN_TICK_OFFSET UNITYSDK_OFFSET(0x172A4BE0)
#define FLNMJIBJFHN_IKDIKFGFJAF_OFFSET UNITYSDK_OFFSET(0x172A4A00)
#define FLNMJIBJFHN_DEBAOKDPMPL_OFFSET UNITYSDK_OFFSET(0x172A4AF0)
#define FLNMJIBJFHN_BDCLHLCDIAP_OFFSET UNITYSDK_OFFSET(0x172A4D20)
#define FLNMJIBJFHN_JACMIHAPKAL_OFFSET UNITYSDK_OFFSET(0x172A4F60)
#define FLNMJIBJFHN_KMAPKMHBHKJ_OFFSET UNITYSDK_OFFSET(0x172A4C40)

namespace offsets {
struct FLNMJIBJFHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58792u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A48F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172A4900u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172A4940u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x172A4B90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x172A4BE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IKDIKFGFJAF = 0x172A4A00u;
    static constexpr ::std::uintptr_t kRva_DEBAOKDPMPL = 0x172A4AF0u;
    static constexpr ::std::uintptr_t kRva_BDCLHLCDIAP = 0x172A4D20u;
    static constexpr ::std::uintptr_t kRva_JACMIHAPKAL = 0x172A4F60u;
    static constexpr ::std::uintptr_t kRva_KMAPKMHBHKJ = 0x172A4C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLNMJIBJFHN_TypeDefinitionIndex = 58792u;
#pragma pack(push, 1)
class FLNMJIBJFHN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ShowBattleAlert* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleAlert*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowBattleAlert* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowBattleAlert*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172A4900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172A4940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x172A4B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x172A4BE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IKDIKFGFJAF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IKDIKFGFJAF { static constexpr ::std::uintptr_t rva = 0x172A4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKDIKFGFJAF"; using Fn = Fn_IKDIKFGFJAF; };
    ::System::Void IKDIKFGFJAF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_IKDIKFGFJAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_IKDIKFGFJAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEBAOKDPMPL = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DEBAOKDPMPL { static constexpr ::std::uintptr_t rva = 0x172A4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEBAOKDPMPL"; using Fn = Fn_DEBAOKDPMPL; };
    ::System::Void DEBAOKDPMPL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_DEBAOKDPMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_DEBAOKDPMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BDCLHLCDIAP = ::Il2CppList<::BNPCGCMCEOH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BDCLHLCDIAP { static constexpr ::std::uintptr_t rva = 0x172A4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCLHLCDIAP"; using Fn = Fn_BDCLHLCDIAP; };
    ::Il2CppList<::BNPCGCMCEOH*>* BDCLHLCDIAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_BDCLHLCDIAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BNPCGCMCEOH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_BDCLHLCDIAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JACMIHAPKAL = ::System::String* (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_JACMIHAPKAL { static constexpr ::std::uintptr_t rva = 0x172A4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACMIHAPKAL"; using Fn = Fn_JACMIHAPKAL; };
    ::System::String* JACMIHAPKAL(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_JACMIHAPKAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_JACMIHAPKAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMAPKMHBHKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KMAPKMHBHKJ { static constexpr ::std::uintptr_t rva = 0x172A4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMAPKMHBHKJ"; using Fn = Fn_KMAPKMHBHKJ; };
    ::System::String* KMAPKMHBHKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNMJIBJFHN_KMAPKMHBHKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNMJIBJFHN_KMAPKMHBHKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLNMJIBJFHN) == 0x28, "FLNMJIBJFHN size mismatch");
static_assert(offsetof(FLNMJIBJFHN, DDDNLILNMKA) == 0x18, "FLNMJIBJFHN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FLNMJIBJFHN, OFKGLJOAMLD) == 0x20, "FLNMJIBJFHN.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP

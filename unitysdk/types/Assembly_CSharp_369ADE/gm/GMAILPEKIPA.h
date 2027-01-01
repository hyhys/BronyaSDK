#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GMAILPEKIPA_CTOR_OFFSET UNITYSDK_OFFSET(0x17568F20)
#define GMAILPEKIPA_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x17568F30)
#define GMAILPEKIPA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17568F40)
#define GMAILPEKIPA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17569120)
#define GMAILPEKIPA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x175693C0)
#define GMAILPEKIPA_TICK_OFFSET UNITYSDK_OFFSET(0x175694C0)
#define GMAILPEKIPA_ONSKIP_OFFSET UNITYSDK_OFFSET(0x17569660)
#define GMAILPEKIPA_GETCONFIG_OFFSET UNITYSDK_OFFSET(0x175696C0)
#define GMAILPEKIPA_MFHFOBFIJKE_OFFSET UNITYSDK_OFFSET(0x17569560)
#define GMAILPEKIPA_HDNEDLNJHOK_OFFSET UNITYSDK_OFFSET(0x17569040)
#define GMAILPEKIPA_GLAALGJLJEF_OFFSET UNITYSDK_OFFSET(0x17569700)
#define GMAILPEKIPA_HDNEDLNJHOK_OFFSET_2 UNITYSDK_OFFSET(0x17569800)

namespace offsets {
struct GMAILPEKIPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57939u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x28u;
    static constexpr ::std::size_t kField_BOBKAKEJPEI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17568F20u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x17568F30u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17568F40u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17569120u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x175693C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x175694C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x17569660u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0x175696C0u;
    static constexpr int kSlot_GetConfig = 9;
    static constexpr ::std::uintptr_t kRva_MFHFOBFIJKE = 0x17569560u;
    static constexpr ::std::uintptr_t kRva_HDNEDLNJHOK = 0x17569040u;
    static constexpr ::std::uintptr_t kRva_GLAALGJLJEF = 0x17569700u;
    static constexpr ::std::uintptr_t kRva_HDNEDLNJHOK_2 = 0x17569800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAILPEKIPA_TypeDefinitionIndex = 57939u;
#pragma pack(push, 1)
class GMAILPEKIPA : public ::GELIALJDFBL {
public:
    ::MJAPKPPJNLF* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Single DKOFFPPGEFI; // 0x28
    ::System::Single BOBKAKEJPEI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MJAPKPPJNLF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17568F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MJAPKPPJNLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MJAPKPPJNLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x17568F30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17568F40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17569120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x175693C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x175694C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x17569660u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetConfig = ::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0x175696C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    ::RPG::GameCore::TaskConfig* GetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_GETCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskConfig* CallVirtual_GetConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskConfig*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MFHFOBFIJKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFHFOBFIJKE { static constexpr ::std::uintptr_t rva = 0x17569560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHFOBFIJKE"; using Fn = Fn_MFHFOBFIJKE; };
    ::System::Void MFHFOBFIJKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_MFHFOBFIJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_MFHFOBFIJKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDNEDLNJHOK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HDNEDLNJHOK { static constexpr ::std::uintptr_t rva = 0x17569040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNEDLNJHOK"; using Fn = Fn_HDNEDLNJHOK; };
    ::System::Void HDNEDLNJHOK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_HDNEDLNJHOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_HDNEDLNJHOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLAALGJLJEF = ::RPG::GameCore::ElationTimeTotalDamageToastType (*)(void*, const ::MethodInfo*);
    struct Hook_GLAALGJLJEF { static constexpr ::std::uintptr_t rva = 0x17569700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLAALGJLJEF"; using Fn = Fn_GLAALGJLJEF; };
    ::RPG::GameCore::ElationTimeTotalDamageToastType GLAALGJLJEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_GLAALGJLJEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElationTimeTotalDamageToastType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_GLAALGJLJEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDNEDLNJHOK_2 = ::System::Void (*)(void*, ::RPG::GameCore::ElationTimeTotalDamageToastType, const ::MethodInfo*);
    struct Hook_HDNEDLNJHOK_2 { static constexpr ::std::uintptr_t rva = 0x17569800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNEDLNJHOK"; using Fn = Fn_HDNEDLNJHOK_2; };
    ::System::Void HDNEDLNJHOK_2(::RPG::GameCore::ElationTimeTotalDamageToastType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAILPEKIPA_HDNEDLNJHOK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ElationTimeTotalDamageToastType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAILPEKIPA_HDNEDLNJHOK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAILPEKIPA) == 0x30, "GMAILPEKIPA size mismatch");
static_assert(offsetof(GMAILPEKIPA, OFKGLJOAMLD) == 0x18, "GMAILPEKIPA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GMAILPEKIPA, DDDNLILNMKA) == 0x20, "GMAILPEKIPA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GMAILPEKIPA, DKOFFPPGEFI) == 0x28, "GMAILPEKIPA.DKOFFPPGEFI offset mismatch");
static_assert(offsetof(GMAILPEKIPA, BOBKAKEJPEI) == 0x2C, "GMAILPEKIPA.BOBKAKEJPEI offset mismatch");
UNITYSDK_DIAG_POP

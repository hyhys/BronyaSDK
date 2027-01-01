#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDMPIBNPLGI_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D99B0)
#define KDMPIBNPLGI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC2DA5D0)
#define KDMPIBNPLGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2D9A70)
#define KDMPIBNPLGI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC2D9AC0)
#define KDMPIBNPLGI_BFJBKDGAJMO_OFFSET UNITYSDK_OFFSET(0xC2D9EE0)
#define KDMPIBNPLGI_LMCMJOIOEPM_OFFSET UNITYSDK_OFFSET(0xC2D9FF0)
#define KDMPIBNPLGI_OOGCMLCLMJF_OFFSET UNITYSDK_OFFSET(0xC2DA090)
#define KDMPIBNPLGI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC2DA0E0)
#define KDMPIBNPLGI_TICK_OFFSET UNITYSDK_OFFSET(0xC2DA190)
#define KDMPIBNPLGI_CGJDDLLDLMO_OFFSET UNITYSDK_OFFSET(0xC2D9CA0)
#define KDMPIBNPLGI_JLKJIHLELND_OFFSET UNITYSDK_OFFSET(0xC2DA500)
#define KDMPIBNPLGI_CFLCKOEEDEH_OFFSET UNITYSDK_OFFSET(0xC2DA490)

namespace offsets {
struct KDMPIBNPLGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54435u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBJNJLBILFH = 0x28u;
    static constexpr ::std::size_t kField_PCDEEAAIFPK = 0x30u;
    static constexpr ::std::size_t kField_IKGBNADHLNA = 0x38u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x40u;
    static constexpr ::std::uint32_t kStatic_HHAHBBOMIIL = 0x85E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D99B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC2DA5D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2D9A70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC2D9AC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BFJBKDGAJMO = 0xC2D9EE0u;
    static constexpr ::std::uintptr_t kRva_LMCMJOIOEPM = 0xC2D9FF0u;
    static constexpr ::std::uintptr_t kRva_OOGCMLCLMJF = 0xC2DA090u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC2DA0E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC2DA190u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CGJDDLLDLMO = 0xC2D9CA0u;
    static constexpr ::std::uintptr_t kRva_JLKJIHLELND = 0xC2DA500u;
    static constexpr ::std::uintptr_t kRva_CFLCKOEEDEH = 0xC2DA490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDMPIBNPLGI_TypeDefinitionIndex = 54435u;
#pragma pack(push, 1)
class KDMPIBNPLGI : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::FOOIINCDBFA* KBJNJLBILFH; // 0x28
    ::RPG::GameCore::AdventureAbilityComponent* PCDEEAAIFPK; // 0x30
    ::OLMLKNCEDKN* IKGBNADHLNA; // 0x38
    ::System::Single DKOFFPPGEFI; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_HHAHBBOMIIL() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(KDMPIBNPLGI_TypeDefinitionIndex, 0x85E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_Patrol*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_Patrol* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_Patrol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC2DA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2D9A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC2D9AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BFJBKDGAJMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJBKDGAJMO { static constexpr ::std::uintptr_t rva = 0xC2D9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJBKDGAJMO"; using Fn = Fn_BFJBKDGAJMO; };
    ::System::Void BFJBKDGAJMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_BFJBKDGAJMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_BFJBKDGAJMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCMJOIOEPM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LMCMJOIOEPM { static constexpr ::std::uintptr_t rva = 0xC2D9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCMJOIOEPM"; using Fn = Fn_LMCMJOIOEPM; };
    ::System::Single LMCMJOIOEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_LMCMJOIOEPM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_LMCMJOIOEPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGCMLCLMJF = ::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*);
    struct Hook_OOGCMLCLMJF { static constexpr ::std::uintptr_t rva = 0xC2DA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGCMLCLMJF"; using Fn = Fn_OOGCMLCLMJF; };
    ::System::Void OOGCMLCLMJF(::RPG::GameCore::AdvNavigationFailReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_OOGCMLCLMJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvNavigationFailReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_OOGCMLCLMJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC2DA0E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC2DA190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CGJDDLLDLMO = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CGJDDLLDLMO { static constexpr ::std::uintptr_t rva = 0xC2D9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJDDLLDLMO"; using Fn = Fn_CGJDDLLDLMO; };
    ::System::Boolean CGJDDLLDLMO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_CGJDDLLDLMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_CGJDDLLDLMO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLKJIHLELND = ::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*);
    struct Hook_JLKJIHLELND { static constexpr ::std::uintptr_t rva = 0xC2DA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLKJIHLELND"; using Fn = Fn_JLKJIHLELND; };
    ::RPG::GameCore::CharacterMotionFlag JLKJIHLELND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_JLKJIHLELND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterMotionFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_JLKJIHLELND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFLCKOEEDEH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CFLCKOEEDEH { static constexpr ::std::uintptr_t rva = 0xC2DA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFLCKOEEDEH"; using Fn = Fn_CFLCKOEEDEH; };
    ::System::Boolean CFLCKOEEDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDMPIBNPLGI_CFLCKOEEDEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDMPIBNPLGI_CFLCKOEEDEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDMPIBNPLGI) == 0x48, "KDMPIBNPLGI size mismatch");
static_assert(offsetof(KDMPIBNPLGI, KBJNJLBILFH) == 0x28, "KDMPIBNPLGI.KBJNJLBILFH offset mismatch");
static_assert(offsetof(KDMPIBNPLGI, PCDEEAAIFPK) == 0x30, "KDMPIBNPLGI.PCDEEAAIFPK offset mismatch");
static_assert(offsetof(KDMPIBNPLGI, IKGBNADHLNA) == 0x38, "KDMPIBNPLGI.IKGBNADHLNA offset mismatch");
static_assert(offsetof(KDMPIBNPLGI, DKOFFPPGEFI) == 0x40, "KDMPIBNPLGI.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP

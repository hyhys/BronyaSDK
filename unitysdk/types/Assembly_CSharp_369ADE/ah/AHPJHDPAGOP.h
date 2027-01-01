#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AHPJHDPAGOP_CTOR_OFFSET UNITYSDK_OFFSET(0xF595EB0)
#define AHPJHDPAGOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF596380)
#define AHPJHDPAGOP_TICK_OFFSET UNITYSDK_OFFSET(0xF596460)
#define AHPJHDPAGOP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF596540)
#define AHPJHDPAGOP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF5968E0)
#define AHPJHDPAGOP_MHHDKCPGOJI_OFFSET UNITYSDK_OFFSET(0xF596660)
#define AHPJHDPAGOP_EOIBMFKIIHL_OFFSET UNITYSDK_OFFSET(0xF596810)
#define AHPJHDPAGOP_BEPBDGBNNBC_OFFSET UNITYSDK_OFFSET(0xF5969C0)

namespace offsets {
struct AHPJHDPAGOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54640u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_HDJMDBIPKOE = 0x20u;
    static constexpr ::std::size_t kField_FLANFCPMIPC = 0x28u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF595EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF596380u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF596460u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF596540u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF5968E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_MHHDKCPGOJI = 0xF596660u;
    static constexpr ::std::uintptr_t kRva_EOIBMFKIIHL = 0xF596810u;
    static constexpr ::std::uintptr_t kRva_BEPBDGBNNBC = 0xF5969C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHPJHDPAGOP_TypeDefinitionIndex = 54640u;
#pragma pack(push, 1)
class AHPJHDPAGOP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::CameraBlendCurve* HDJMDBIPKOE; // 0x20
    ::LNHDPDCGLAG* FLANFCPMIPC; // 0x28
    ::RPG::GameCore::AdvNpcFollowPlayer* JKJPFJALGKO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcFollowPlayer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF595EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcFollowPlayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcFollowPlayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF596380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF596460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF596540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF5968E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MHHDKCPGOJI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MHHDKCPGOJI { static constexpr ::std::uintptr_t rva = 0xF596660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHDKCPGOJI"; using Fn = Fn_MHHDKCPGOJI; };
    ::System::Void MHHDKCPGOJI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_MHHDKCPGOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_MHHDKCPGOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOIBMFKIIHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOIBMFKIIHL { static constexpr ::std::uintptr_t rva = 0xF596810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIBMFKIIHL"; using Fn = Fn_EOIBMFKIIHL; };
    ::System::Void EOIBMFKIIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_EOIBMFKIIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_EOIBMFKIIHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEPBDGBNNBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPBDGBNNBC { static constexpr ::std::uintptr_t rva = 0xF5969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPBDGBNNBC"; using Fn = Fn_BEPBDGBNNBC; };
    ::System::Void BEPBDGBNNBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPJHDPAGOP_BEPBDGBNNBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPJHDPAGOP_BEPBDGBNNBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHPJHDPAGOP) == 0x38, "AHPJHDPAGOP size mismatch");
static_assert(offsetof(AHPJHDPAGOP, DDDNLILNMKA) == 0x18, "AHPJHDPAGOP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AHPJHDPAGOP, HDJMDBIPKOE) == 0x20, "AHPJHDPAGOP.HDJMDBIPKOE offset mismatch");
static_assert(offsetof(AHPJHDPAGOP, FLANFCPMIPC) == 0x28, "AHPJHDPAGOP.FLANFCPMIPC offset mismatch");
static_assert(offsetof(AHPJHDPAGOP, JKJPFJALGKO) == 0x30, "AHPJHDPAGOP.JKJPFJALGKO offset mismatch");
UNITYSDK_DIAG_POP

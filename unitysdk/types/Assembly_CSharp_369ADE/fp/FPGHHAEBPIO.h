#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPKACEPPPCA.h"

#define FPGHHAEBPIO_CTOR_OFFSET UNITYSDK_OFFSET(0x17348630)
#define FPGHHAEBPIO_CCTOR_OFFSET UNITYSDK_OFFSET(0x17349490)
#define FPGHHAEBPIO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17348640)
#define FPGHHAEBPIO_EMNJPFLFCEH_OFFSET UNITYSDK_OFFSET(0x17348770)
#define FPGHHAEBPIO_IGDIEBODAAH_OFFSET UNITYSDK_OFFSET(0x17348B10)
#define FPGHHAEBPIO_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0x17348BB0)
#define FPGHHAEBPIO_OGDLIONGCMP_OFFSET UNITYSDK_OFFSET(0x17348D60)
#define FPGHHAEBPIO_IOJDCKFILDB_OFFSET UNITYSDK_OFFSET(0x17348E60)
#define FPGHHAEBPIO_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0x17348FE0)
#define FPGHHAEBPIO_BFJJOJKKLGG_OFFSET UNITYSDK_OFFSET(0x17349200)
#define FPGHHAEBPIO_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0x17348AC0)
#define FPGHHAEBPIO_ENNAMLJFOLO_OFFSET UNITYSDK_OFFSET(0x173492B0)
#define FPGHHAEBPIO_HOJKDDMIMOK_OFFSET UNITYSDK_OFFSET(0x17349380)
#define FPGHHAEBPIO_PNGKPEOKOKM_OFFSET UNITYSDK_OFFSET(0x17348CE0)

namespace offsets {
struct FPGHHAEBPIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77143u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHGJDKBPBHC = 0x80u;
    static constexpr ::std::size_t kField_EHFENKGDGJD = 0x88u;
    static constexpr ::std::size_t kField_JGGEBBFNILI = 0x90u;
    static constexpr ::std::size_t kField_OJAIBDDGDME = 0x98u;
    static constexpr ::std::size_t kField_HKOPHLPDGBA = 0xA0u;
    static constexpr ::std::uint32_t kStatic_JNMHLKMAJEO = 0x4B1A0u;
    static constexpr ::std::uint32_t kStatic_CIMKHFGKHPA = 0x4B1A8u;
    static constexpr ::std::uint32_t kStatic_JHLONDOPLHJ = 0x4B1B0u;
    static constexpr ::std::uint32_t kStatic_LDPIEDCFCDN = 0x4B1B8u;
    static constexpr ::std::uint32_t kStatic_AHADPHDLBJK = 0x4B1C0u;
    static constexpr ::std::uint32_t kStatic_IEOLEAGHOHE = 0x4B1C8u;
    static constexpr ::std::uint32_t kStatic_NPMIAKEAPPP = 0x4B1D0u;
    static constexpr ::std::uint32_t kStatic_FGIMIFBCICH = 0x4B1D8u;
    static constexpr ::std::uint32_t kStatic_NOONLPEIKBC = 0x4B1E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17348630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17349490u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17348640u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_EMNJPFLFCEH = 0x17348770u;
    static constexpr ::std::uintptr_t kRva_IGDIEBODAAH = 0x17348B10u;
    static constexpr int kSlot_IGDIEBODAAH = 12;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0x17348BB0u;
    static constexpr int kSlot_EGKNKHEANAN = 13;
    static constexpr ::std::uintptr_t kRva_OGDLIONGCMP = 0x17348D60u;
    static constexpr int kSlot_OGDLIONGCMP = 16;
    static constexpr ::std::uintptr_t kRva_IOJDCKFILDB = 0x17348E60u;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0x17348FE0u;
    static constexpr int kSlot_KGJAMKFPOAB = 17;
    static constexpr ::std::uintptr_t kRva_BFJJOJKKLGG = 0x17349200u;
    static constexpr int kSlot_BFJJOJKKLGG = 20;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0x17348AC0u;
    static constexpr int kSlot_KJMDJMBNCPE = 21;
    static constexpr ::std::uintptr_t kRva_ENNAMLJFOLO = 0x173492B0u;
    static constexpr int kSlot_ENNAMLJFOLO = 10;
    static constexpr ::std::uintptr_t kRva_HOJKDDMIMOK = 0x17349380u;
    static constexpr int kSlot_HOJKDDMIMOK = 23;
    static constexpr ::std::uintptr_t kRva_PNGKPEOKOKM = 0x17348CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPGHHAEBPIO_TypeDefinitionIndex = 77143u;
#pragma pack(push, 1)
class FPGHHAEBPIO : public ::HPKACEPPPCA {
public:
    using u_u_ProcessAsyncJobs_d_u_13 = ::FPGHHAEBPIO__u_u_ProcessAsyncJobs_d_u_13;
    ::DIFMKJMFKOK* IHGJDKBPBHC; // 0x80
    ::RPG::GameCore::CharacterModelComponent* EHFENKGDGJD; // 0x88
    ::UnityEngine::Coroutine* JGGEBBFNILI; // 0x90
    ::RPG::GameCore::NPCComponent* OJAIBDDGDME; // 0x98
    ::System::Int32 HKOPHLPDGBA; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_JNMHLKMAJEO() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1A0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_CIMKHFGKHPA() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1A8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_JHLONDOPLHJ() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1B0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LDPIEDCFCDN() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1B8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_AHADPHDLBJK() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1C0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_IEOLEAGHOHE() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1C8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_NPMIAKEAPPP() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1D0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_FGIMIFBCICH() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1D8u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_NOONLPEIKBC() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(FPGHHAEBPIO_TypeDefinitionIndex, 0x4B1E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17348630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17349490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17348640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2, ::KLEFGGIHGMI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingItemData*, ::UnityEngine::GameObject*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingItemData* a1, ::UnityEngine::GameObject* a2, ::KLEFGGIHGMI* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_EMNJPFLFCEH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EMNJPFLFCEH { static constexpr ::std::uintptr_t rva = 0x17348770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMNJPFLFCEH"; using Fn = Fn_EMNJPFLFCEH; };
    ::System::Void EMNJPFLFCEH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_EMNJPFLFCEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_EMNJPFLFCEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGDIEBODAAH = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_IGDIEBODAAH { static constexpr ::std::uintptr_t rva = 0x17348B10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IGDIEBODAAH"; using Fn = Fn_IGDIEBODAAH; };
    ::System::Void IGDIEBODAAH(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_IGDIEBODAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_IGDIEBODAAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGDIEBODAAH(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EGKNKHEANAN = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0x17348BB0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::System::Void EGKNKHEANAN(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_EGKNKHEANAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_EGKNKHEANAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EGKNKHEANAN(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OGDLIONGCMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OGDLIONGCMP { static constexpr ::std::uintptr_t rva = 0x17348D60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OGDLIONGCMP"; using Fn = Fn_OGDLIONGCMP; };
    ::System::Void OGDLIONGCMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_OGDLIONGCMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_OGDLIONGCMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OGDLIONGCMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IOJDCKFILDB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IOJDCKFILDB { static constexpr ::std::uintptr_t rva = 0x17348E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJDCKFILDB"; using Fn = Fn_IOJDCKFILDB; };
    ::System::Void IOJDCKFILDB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_IOJDCKFILDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_IOJDCKFILDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0x17348FE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJAMKFPOAB(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_BFJJOJKKLGG = ::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BFJJOJKKLGG { static constexpr ::std::uintptr_t rva = 0x17349200u; static constexpr int slot = 20; static constexpr ::std::string_view name = "BFJJOJKKLGG"; using Fn = Fn_BFJJOJKKLGG; };
    ::System::Boolean BFJJOJKKLGG(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_BFJJOJKKLGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_BFJJOJKKLGG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BFJJOJKKLGG(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0x17348AC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_ENNAMLJFOLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENNAMLJFOLO { static constexpr ::std::uintptr_t rva = 0x173492B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ENNAMLJFOLO"; using Fn = Fn_ENNAMLJFOLO; };
    ::System::Void ENNAMLJFOLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_ENNAMLJFOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_ENNAMLJFOLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ENNAMLJFOLO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HOJKDDMIMOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOJKDDMIMOK { static constexpr ::std::uintptr_t rva = 0x17349380u; static constexpr int slot = 23; static constexpr ::std::string_view name = "HOJKDDMIMOK"; using Fn = Fn_HOJKDDMIMOK; };
    ::System::Void HOJKDDMIMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_HOJKDDMIMOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_HOJKDDMIMOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HOJKDDMIMOK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_PNGKPEOKOKM = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_PNGKPEOKOKM { static constexpr ::std::uintptr_t rva = 0x17348CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNGKPEOKOKM"; using Fn = Fn_PNGKPEOKOKM; };
    ::System::Collections::IEnumerator* PNGKPEOKOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGHHAEBPIO_PNGKPEOKOKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGHHAEBPIO_PNGKPEOKOKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPGHHAEBPIO) == 0xA8, "FPGHHAEBPIO size mismatch");
static_assert(offsetof(FPGHHAEBPIO, IHGJDKBPBHC) == 0x80, "FPGHHAEBPIO.IHGJDKBPBHC offset mismatch");
static_assert(offsetof(FPGHHAEBPIO, EHFENKGDGJD) == 0x88, "FPGHHAEBPIO.EHFENKGDGJD offset mismatch");
static_assert(offsetof(FPGHHAEBPIO, JGGEBBFNILI) == 0x90, "FPGHHAEBPIO.JGGEBBFNILI offset mismatch");
static_assert(offsetof(FPGHHAEBPIO, OJAIBDDGDME) == 0x98, "FPGHHAEBPIO.OJAIBDDGDME offset mismatch");
static_assert(offsetof(FPGHHAEBPIO, HKOPHLPDGBA) == 0xA0, "FPGHHAEBPIO.HKOPHLPDGBA offset mismatch");
UNITYSDK_DIAG_POP

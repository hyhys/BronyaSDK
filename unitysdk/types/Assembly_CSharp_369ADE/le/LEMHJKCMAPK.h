#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define LEMHJKCMAPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC641C20)
#define LEMHJKCMAPK_EMOIPDPFLEG_OFFSET UNITYSDK_OFFSET(0xC6419E0)
#define LEMHJKCMAPK_JIGGKFCHEEB_OFFSET UNITYSDK_OFFSET(0xC641A40)
#define LEMHJKCMAPK_OJCOENFILOM_OFFSET UNITYSDK_OFFSET(0xC641AB0)
#define LEMHJKCMAPK_AFDPHIEAGPC_OFFSET UNITYSDK_OFFSET(0xC641B20)
#define LEMHJKCMAPK_LOGCHOFEDMC_OFFSET UNITYSDK_OFFSET(0xC641B80)
#define LEMHJKCMAPK_DPAPDILDIHM_OFFSET UNITYSDK_OFFSET(0xC641BE0)
#define LEMHJKCMAPK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0xC641C00)
#define LEMHJKCMAPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC641CA0)
#define LEMHJKCMAPK_ONMODELARTLOADED_OFFSET UNITYSDK_OFFSET(0xC641D00)
#define LEMHJKCMAPK_ONMODELARTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC641D90)
#define LEMHJKCMAPK_TICK_OFFSET UNITYSDK_OFFSET(0xC641DE0)
#define LEMHJKCMAPK_JEOIIKOINHJ_OFFSET UNITYSDK_OFFSET(0xC641E80)
#define LEMHJKCMAPK_APGEIPBCJOK_OFFSET UNITYSDK_OFFSET(0xC641EE0)
#define LEMHJKCMAPK_HHGJLAAOCBI_OFFSET UNITYSDK_OFFSET(0xC641F50)
#define LEMHJKCMAPK_PJDNHKCNBOC_OFFSET UNITYSDK_OFFSET(0xC641FA0)

namespace offsets {
struct LEMHJKCMAPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59513u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMEPGKKCOMD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC641C20u;
    static constexpr ::std::uintptr_t kRva_EMOIPDPFLEG = 0xC6419E0u;
    static constexpr ::std::uintptr_t kRva_JIGGKFCHEEB = 0xC641A40u;
    static constexpr ::std::uintptr_t kRva_OJCOENFILOM = 0xC641AB0u;
    static constexpr ::std::uintptr_t kRva_AFDPHIEAGPC = 0xC641B20u;
    static constexpr int kSlot_AFDPHIEAGPC = 12;
    static constexpr ::std::uintptr_t kRva_LOGCHOFEDMC = 0xC641B80u;
    static constexpr int kSlot_LOGCHOFEDMC = 13;
    static constexpr ::std::uintptr_t kRva_DPAPDILDIHM = 0xC641BE0u;
    static constexpr int kSlot_DPAPDILDIHM = 14;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0xC641C00u;
    static constexpr int kSlot_MLMGEFIOION = 15;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC641CA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnModelArtLoaded = 0xC641D00u;
    static constexpr int kSlot_OnModelArtLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelArtUnloaded = 0xC641D90u;
    static constexpr int kSlot_OnModelArtUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC641DE0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_JEOIIKOINHJ = 0xC641E80u;
    static constexpr ::std::uintptr_t kRva_APGEIPBCJOK = 0xC641EE0u;
    static constexpr ::std::uintptr_t kRva_HHGJLAAOCBI = 0xC641F50u;
    static constexpr ::std::uintptr_t kRva_PJDNHKCNBOC = 0xC641FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEMHJKCMAPK_TypeDefinitionIndex = 59513u;
#pragma pack(push, 1)
class LEMHJKCMAPK : public ::RPG::GameCore::GameComponentBase {
public:
    ::EOOAMCPDPCE* IMEPGKKCOMD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC641C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMOIPDPFLEG = ::System::Void (*)(void*, ::RPG::Client::MonoAtlasMouthTalk*, const ::MethodInfo*);
    struct Hook_EMOIPDPFLEG { static constexpr ::std::uintptr_t rva = 0xC6419E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOIPDPFLEG"; using Fn = Fn_EMOIPDPFLEG; };
    ::System::Void EMOIPDPFLEG(::RPG::Client::MonoAtlasMouthTalk* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_EMOIPDPFLEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoAtlasMouthTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_EMOIPDPFLEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIGGKFCHEEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIGGKFCHEEB { static constexpr ::std::uintptr_t rva = 0xC641A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIGGKFCHEEB"; using Fn = Fn_JIGGKFCHEEB; };
    ::System::Void JIGGKFCHEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_JIGGKFCHEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_JIGGKFCHEEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJCOENFILOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJCOENFILOM { static constexpr ::std::uintptr_t rva = 0xC641AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJCOENFILOM"; using Fn = Fn_OJCOENFILOM; };
    ::System::Void OJCOENFILOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_OJCOENFILOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_OJCOENFILOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFDPHIEAGPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AFDPHIEAGPC { static constexpr ::std::uintptr_t rva = 0xC641B20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AFDPHIEAGPC"; using Fn = Fn_AFDPHIEAGPC; };
    ::System::Boolean AFDPHIEAGPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_AFDPHIEAGPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_AFDPHIEAGPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AFDPHIEAGPC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LOGCHOFEDMC = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LOGCHOFEDMC { static constexpr ::std::uintptr_t rva = 0xC641B80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LOGCHOFEDMC"; using Fn = Fn_LOGCHOFEDMC; };
    ::UnityEngine::GameObject* LOGCHOFEDMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_LOGCHOFEDMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_LOGCHOFEDMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_LOGCHOFEDMC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DPAPDILDIHM = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DPAPDILDIHM { static constexpr ::std::uintptr_t rva = 0xC641BE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "DPAPDILDIHM"; using Fn = Fn_DPAPDILDIHM; };
    ::UnityEngine::GameObject* DPAPDILDIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_DPAPDILDIHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_DPAPDILDIHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_DPAPDILDIHM() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0xC641C00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MLMGEFIOION() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC641CA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnModelArtLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtLoaded { static constexpr ::std::uintptr_t rva = 0xC641D00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelArtLoaded"; using Fn = Fn_OnModelArtLoaded; };
    ::System::Void OnModelArtLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_ONMODELARTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_ONMODELARTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelArtUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelArtUnloaded { static constexpr ::std::uintptr_t rva = 0xC641D90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelArtUnloaded"; using Fn = Fn_OnModelArtUnloaded; };
    ::System::Void OnModelArtUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_ONMODELARTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_ONMODELARTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelArtUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC641DE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JEOIIKOINHJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JEOIIKOINHJ { static constexpr ::std::uintptr_t rva = 0xC641E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEOIIKOINHJ"; using Fn = Fn_JEOIIKOINHJ; };
    ::System::Void JEOIIKOINHJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_JEOIIKOINHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_JEOIIKOINHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APGEIPBCJOK = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_APGEIPBCJOK { static constexpr ::std::uintptr_t rva = 0xC641EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGEIPBCJOK"; using Fn = Fn_APGEIPBCJOK; };
    ::System::Void APGEIPBCJOK(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_APGEIPBCJOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_APGEIPBCJOK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHGJLAAOCBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHGJLAAOCBI { static constexpr ::std::uintptr_t rva = 0xC641F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHGJLAAOCBI"; using Fn = Fn_HHGJLAAOCBI; };
    ::System::Void HHGJLAAOCBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_HHGJLAAOCBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_HHGJLAAOCBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJDNHKCNBOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJDNHKCNBOC { static constexpr ::std::uintptr_t rva = 0xC641FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJDNHKCNBOC"; using Fn = Fn_PJDNHKCNBOC; };
    ::System::Void PJDNHKCNBOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEMHJKCMAPK_PJDNHKCNBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEMHJKCMAPK_PJDNHKCNBOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEMHJKCMAPK) == 0x20, "LEMHJKCMAPK size mismatch");
static_assert(offsetof(LEMHJKCMAPK, IMEPGKKCOMD) == 0x18, "LEMHJKCMAPK.IMEPGKKCOMD offset mismatch");
UNITYSDK_DIAG_POP
